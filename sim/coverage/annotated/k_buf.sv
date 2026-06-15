//      // verilator_coverage annotation
        // k_buf.sv — full K buffer (32x32 INT8 flop array), 8b write / 256b row read.
        // uArch: docs/phase-3-uarch/k_buf.md. REQ-F-002/003/004, REQ-U-001/005/007.
        // Width-asymmetric flop array (decision: flops, not SRAM). Combinational row read.
        module k_buf
          import attn_pkg::*;
        (
 032865   input  logic                 sys_clk,
%000005   input  logic                 sys_rst_n,
          // external k_stream (valid/ready)
 001312   input  logic signed [DATA_W-1:0] i_k_data,
%000005   input  logic                 i_k_valid,
%000005   output logic                 o_k_ready,
          // ctrl_fsm
%000005   input  logic                 i_wr_en,
~002560   input  logic [WIDX_W-1:0]    i_wr_idx,   // linear row-major write addr
%000005   input  logic                 i_clr,      // clear for next problem (i_start)
          // dot_engine B (parallel read, addr j)
 005120   input  logic [IDX_W-1:0]     i_rd_idx,
 021649   output logic signed [ROW_W-1:0]  o_k_row,
%000005   output logic                 o_buf_full
        );
        
          logic signed [DATA_W-1:0] k_mem [0:N-1][0:DK-1];
~002560   logic [WIDX_W-1:0]        wr_cnt;
%000005   logic                     full_q;
        
          assign o_k_ready  = ~full_q;
          assign o_buf_full = full_q;
        
          // combinational 256b row read of row i_rd_idx
%000005   always_comb begin
%000005     o_k_row = '0;
~000160     for (int c = 0; c < DK; c++) begin
 000160       o_k_row[c*DATA_W +: DATA_W] = k_mem[i_rd_idx][c];
            end
          end
        
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000015       wr_cnt <= '0;
 000015       full_q <= 1'b0;
%000005     end else if (i_clr) begin
%000005       wr_cnt <= '0;
%000005       full_q <= 1'b0;
 027725     end else if (i_wr_en && i_k_valid && o_k_ready) begin
              // decode linear addr -> [row][col]
 005120       k_mem[i_wr_idx[WIDX_W-1:IDX_W]][i_wr_idx[IDX_W-1:0]] <= i_k_data;
~005115       if (wr_cnt == WIDX_W'(N*DK-1)) begin
%000005         full_q <= 1'b1;
              end
 005120       wr_cnt <= wr_cnt + WIDX_W'(1);
            end
          end
        
        endmodule : k_buf
        
