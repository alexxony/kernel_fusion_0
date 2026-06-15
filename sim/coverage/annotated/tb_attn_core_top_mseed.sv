//      // verilator_coverage annotation
        // tb_attn_core_top_mseed.sv — Phase 5 V5 multi-seed regression wrapper.
        // Identical to smoke TB but SEED is taken from +seed=<N> plusarg (default 0xABCDEF01),
        // so the same compiled binary runs across seeds {1,42,123,1337,65536}. Bit-exact vs refc DPI.
        module tb_attn_core_top_mseed
          import attn_pkg::*;
        ;
          import "DPI-C" function void dpi_golden_set_qkv(input int seed);
          import "DPI-C" function void dpi_golden_run();
          import "DPI-C" function int  dpi_qkv(input int mat, input int row, input int col);
          import "DPI-C" function int  dpi_golden_o(input int row, input int col);
        
          int SEED;
          localparam int TOTAL  = N * DK;
          localparam int OTOTAL = N * DV;
        
~032865   logic sys_clk = 1'b0;
%000005   logic sys_rst_n;
 065725   always #5 sys_clk = ~sys_clk;
        
%000005   logic                        i_start;
%000005   logic                        o_done;
 001316   logic signed [DATA_W-1:0]    i_q_data, i_k_data, i_v_data;
%000005   logic                        i_q_valid, i_k_valid, i_v_valid;
~000160   logic                        o_q_ready, o_k_ready, o_v_ready;
 001351   logic signed [OUT_W-1:0]     o_o_data;
 000160   logic                        o_o_valid;
%000005   logic                        i_o_ready;
        
          attn_core_top #(.OUT_FMT(0)) u_dut (
            .sys_clk(sys_clk), .sys_rst_n(sys_rst_n),
            .i_start(i_start), .o_done(o_done),
            .i_q_data(i_q_data), .i_q_valid(i_q_valid), .o_q_ready(o_q_ready),
            .i_k_data(i_k_data), .i_k_valid(i_k_valid), .o_k_ready(o_k_ready),
            .i_v_data(i_v_data), .i_v_valid(i_v_valid), .o_v_ready(o_v_ready),
            .o_o_data(o_o_data), .o_o_valid(o_o_valid), .i_o_ready(i_o_ready)
          );
        
          int q_ptr, k_ptr, v_ptr, o_cnt;
          int mismatches;
          // perf (V7): free-running cycle counter + per-row completion timestamps.
          int cyc;
          int row_done_cyc [N];
          int start_cyc;
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n)
 032850     if (!sys_rst_n) cyc <= 0; else cyc <= cyc + 1;
        
 032870   always_comb begin
 032870     i_q_data = DATA_W'(dpi_qkv(0, q_ptr / DK, q_ptr % DK));
 032870     i_k_data = DATA_W'(dpi_qkv(1, k_ptr / DK, k_ptr % DK));
 032870     i_v_data = DATA_W'(dpi_qkv(2, v_ptr / DV, v_ptr % DV));
          end
        
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000015       q_ptr <= 0; k_ptr <= 0; v_ptr <= 0;
 032850     end else begin
 027730       if (i_q_valid && o_q_ready && q_ptr < TOTAL) q_ptr <= q_ptr + 1;
 027730       if (i_k_valid && o_k_ready && k_ptr < TOTAL) k_ptr <= k_ptr + 1;
 027730       if (i_v_valid && o_v_ready && v_ptr < TOTAL) v_ptr <= v_ptr + 1;
            end
          end
          assign i_q_valid = (q_ptr < TOTAL);
          assign i_k_valid = (k_ptr < TOTAL);
          assign i_v_valid = (v_ptr < TOTAL);
        
          assign i_o_ready = 1'b1;
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000015       o_cnt <= 0; mismatches <= 0;
~027730     end else if (o_o_valid && i_o_ready && o_cnt < OTOTAL) begin
 005120       automatic int r = o_cnt / DV;
 005120       automatic int c = o_cnt % DV;
~005120       if (32'(signed'(o_o_data)) !== dpi_golden_o(r, c)) mismatches <= mismatches + 1;
 004960       if (c == DV-1) row_done_cyc[r] <= cyc;   // last beat of row r
 005120       o_cnt <= o_cnt + 1;
            end
          end
        
%000005   initial begin
%000005     if (!$value$plusargs("seed=%d", SEED)) SEED = 32'hABCDEF01;
%000005     dpi_golden_set_qkv(SEED);
%000005     dpi_golden_run();
%000005     sys_rst_n = 1'b0; i_start = 1'b0;
~000020     repeat (4) @(posedge sys_clk);
%000005     sys_rst_n = 1'b1; @(posedge sys_clk);
%000005     i_start = 1'b1; @(posedge sys_clk); i_start = 1'b0;
%000005     begin
%000005       automatic int guard = 0;
~032795       while (o_cnt < OTOTAL && guard < 2_000_000) begin @(posedge sys_clk); guard++; end
%000005       if (o_cnt < OTOTAL) begin
%000000         $display("FAIL mseed[%0d]: TIMEOUT %0d/%0d beats", SEED, o_cnt, OTOTAL); $finish;
              end
            end
~000040     repeat (8) @(posedge sys_clk);
%000005     if (mismatches == 0)
%000005       $display("PASS mseed seed=%0d: %0d checks, ref_mismatches=0", SEED, OTOTAL);
            else
%000000       $display("FAIL mseed seed=%0d: %0d mismatches / %0d", SEED, mismatches, OTOTAL);
            // ---- V7 perf: cycles/row from row-completion timestamps ----
%000005     begin
%000005       automatic int steady = row_done_cyc[N-1] - row_done_cyc[1]; // rows 2..32 (31 rows)
%000005       $display("PERF seed=%0d: row1_done=%0d rowN_done=%0d total_cyc_31rows=%0d cyc_per_row=%0d",
%000005                SEED, row_done_cyc[1], row_done_cyc[N-1], steady, steady/(N-1));
              // per-row deltas to expose load-bound vs compute-bound cadence
~000150       for (int rr = 2; rr < N; rr++)
~000110         if (rr < 8 || rr > N-3)
 000040           $display("PERF row[%0d] delta=%0d", rr, row_done_cyc[rr]-row_done_cyc[rr-1]);
            end
%000005     $finish;
          end
        endmodule : tb_attn_core_top_mseed
        
