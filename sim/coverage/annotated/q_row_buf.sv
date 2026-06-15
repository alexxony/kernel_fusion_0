//      // verilator_coverage annotation
        // q_row_buf.sv — live Q row buffer (32xINT8 flop array, 32-parallel read).
        // uArch: docs/phase-3-uarch/q_row_buf.md. REQ-F-002/003/010, REQ-U-001/005/007.
        // Single sys_clk domain, no CDC. BANKS=1 baseline.
        module q_row_buf
          import attn_pkg::*;
        (
 032865   input  logic                 sys_clk,
%000005   input  logic                 sys_rst_n,
          // external q_stream (valid/ready)
 001302   input  logic signed [DATA_W-1:0] i_q_data,
%000005   input  logic                 i_q_valid,
 000165   output logic                 o_q_ready,
          // ctrl_fsm
 000160   input  logic                 i_wr_en,        // gates accepted beat
 000160   input  logic                 i_row_consumed, // frees buffer (row done in dot_engine)
          // dot_engine A (parallel read)
 000351   output logic signed [ROW_W-1:0]  o_q_row,
 000160   output logic                 o_row_full
        );
        
 000050   logic signed [DATA_W-1:0] q_row [0:N-1];
 002560   logic [IDX_W-1:0]         wr_ptr;
 000160   logic                     full_q;
        
          // ingest ready: accept until full (and not yet consumed)
          assign o_q_ready  = ~full_q;
          assign o_row_full = full_q;
        
          // 32-parallel combinational read (lane c -> bits [c*8 +: 8])
%000005   always_comb begin
%000005     o_q_row = '0;
~000160     for (int c = 0; c < N; c++) begin
 000160       o_q_row[c*DATA_W +: DATA_W] = q_row[c];
            end
          end
        
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000015       wr_ptr <= '0;
 000015       full_q <= 1'b0;
 032850     end else begin
 000160       if (i_row_consumed) begin
 000160         wr_ptr <= '0;
 000160         full_q <= 1'b0;
 027570       end else if (i_wr_en && i_q_valid && o_q_ready) begin
 005120         q_row[wr_ptr] <= i_q_data;
 004960         if (wr_ptr == IDX_W'(N-1)) begin
 000160           full_q <= 1'b1;
                end
 005120         wr_ptr <= wr_ptr + IDX_W'(1);
              end
            end
          end
        
        endmodule : q_row_buf
        
