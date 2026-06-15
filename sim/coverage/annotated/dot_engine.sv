//      // verilator_coverage annotation
        // dot_engine.sv — shared 32-wide dot engine, 3-stage pipeline, 2:1 phase mux (REQ-U-002).
        // uArch: docs/phase-3-uarch/dot_engine.md. REQ-F-004/009, REQ-A-005, REQ-U-002/003.
        // QK^T (phase_sel=0): A=Q row, B=K row -> 5-level INT32 adder-tree -> o_result (INT32).
        // score*V (phase_sel=1): A=exp_j scalar broadcast x32, B=V row j -> 32 per-column products o_wv.
        // Pipeline: D0 mux+mul | D1 tree lvl1-2 | D2 tree lvl3-5/result. Throughput 1 dot/cyc.
        // Bit-exact ref: raw += Q*K (QK^T); oacc[c]+=e_j*V[j][c] (score*V, accumulated downstream).
        module dot_engine
          import attn_pkg::*;
        (
 032865   input  logic                 sys_clk,
%000005   input  logic                 sys_rst_n,
 000160   input  logic                 i_phase_sel,    // 0=QK^T, 1=score*V
 000351   input  logic signed [ROW_W-1:0]  i_op_a_q,   // Q row (QK^T A source)
~000162   input  logic [EXP_W-1:0]     i_op_a_exp,     // exp_j scalar (score*V A source, broadcast)
 022640   input  logic signed [ROW_W-1:0]  i_op_b,     // K row (QK^T) or V row j (score*V)
 000320   input  logic                 i_dot_en,       // launch a dot (pipeline valid-in)
 002646   output logic signed [ACC_W-1:0]  o_result,   // QK^T INT32 raw score
          output logic signed [N*WV_W-1:0] o_wv,       // score*V: 32 per-column 24b products
 000320   output logic                 o_result_valid
        );
        
          // ===== D0: operand mux + 32 signed multiplies =====
          // QK^T: mul_a[c] = sign_ext(Q[c]) (16b), mul_b[c] = K[c]. product INT16-ish (fits 24b).
          // score*V: mul_a[c] = exp_j (Q1.15, all lanes), mul_b[c] = V[j][c]. product 24b.
          logic signed [WV_W-1:0] s0_prod [0:N-1];
 000320   logic                   s0_valid;
        
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000480       for (int c = 0; c < N; c++) s0_prod[c] <= '0;
 000015       s0_valid <= 1'b0;
 032850     end else begin
 032850       s0_valid <= i_dot_en;
 1051200       for (int c = 0; c < N; c++) begin
 1051200         automatic logic signed [DATA_W-1:0] b_lane = i_op_b[c*DATA_W +: DATA_W];
 687680         if (i_phase_sel) begin
                  // score*V: exp_j (Q1.15, unsigned -> positive signed 16b) * V[c] (signed INT8)
 363520           s0_prod[c] <= WV_W'($signed({1'b0, i_op_a_exp}) * $signed(b_lane));
 687680         end else begin
                  // QK^T: Q[c] (signed INT8) * K[c] (signed INT8)
 687680           automatic logic signed [DATA_W-1:0] a_lane = i_op_a_q[c*DATA_W +: DATA_W];
 687680           s0_prod[c] <= WV_W'($signed(a_lane) * $signed(b_lane));
                end
              end
            end
          end
        
          // ===== D1: adder-tree levels 1-2 (32->16->8), QK^T reduction only =====
          // Sum is exact (INT32 headroom). score*V passes products through (tree result unused).
          localparam int S1_W = WV_W + 2;   // +2 bits for 4:1 reduction headroom
 001590   logic signed [S1_W-1:0] s1_sum [0:7];
          logic signed [WV_W-1:0] s1_prod [0:N-1];   // forward products for score*V
 000320   logic                   s1_valid;
        
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000120       for (int k = 0; k < 8; k++) s1_sum[k] <= '0;
 000480       for (int c = 0; c < N; c++) s1_prod[c] <= '0;
 000015       s1_valid <= 1'b0;
 032850     end else begin
 032850       s1_valid <= s0_valid;
              // level1+2: each s1_sum[k] = sum of 4 consecutive products (widen addends to S1_W)
 262800       for (int k = 0; k < 8; k++) begin
 262800         s1_sum[k] <= S1_W'($signed(s0_prod[k*4+0])) + S1_W'($signed(s0_prod[k*4+1]))
 262800                    + S1_W'($signed(s0_prod[k*4+2])) + S1_W'($signed(s0_prod[k*4+3]));
              end
 1051200       for (int c = 0; c < N; c++) s1_prod[c] <= s0_prod[c];
            end
          end
        
          // ===== D2: adder-tree levels 3-5 (8->4->2->1) -> o_result; score*V emits products =====
 002646   logic signed [ACC_W-1:0] tree_sum_c;
%000005   always_comb begin
%000005     tree_sum_c = '0;
~000040     for (int k = 0; k < 8; k++) begin
 000040       tree_sum_c = tree_sum_c + ACC_W'($signed(s1_sum[k]));
            end
          end
        
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000015       o_result       <= '0;
 000015       o_wv           <= '0;
 000015       o_result_valid <= 1'b0;
 032850     end else begin
 032850       o_result_valid <= s1_valid;
 032850       o_result <= tree_sum_c;                    // QK^T result (valid when !s1_phase)
 1051200       for (int c = 0; c < N; c++) begin
 1051200         o_wv[c*WV_W +: WV_W] <= s1_prod[c];      // score*V per-column products
              end
            end
          end
        
        endmodule : dot_engine
        
