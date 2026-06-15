//      // verilator_coverage annotation
        // v_buf.sv — full V buffer (32x32 INT8 flop array), 8b write / 256b row read.
        // uArch: docs/phase-3-uarch/v_buf.md. REQ-F-002/003/009, REQ-U-001/005/007.
        // Lazy-V ingest (may overlap pass-1). Combinational row read for score*V.
        module v_buf
          import attn_pkg::*;
        (
 032865   input  logic                 sys_clk,
%000005   input  logic                 sys_rst_n,
          // external v_stream (valid/ready)
 001316   input  logic signed [DATA_W-1:0] i_v_data,
%000005   input  logic                 i_v_valid,
%000005   output logic                 o_v_ready,
          // ctrl_fsm
%000005   input  logic                 i_wr_en,
~002560   input  logic [WIDX_W-1:0]    i_wr_idx,
%000005   input  logic                 i_clr,
          // dot_engine B (parallel read, addr j)
 005120   input  logic [IDX_W-1:0]     i_rd_idx,
 022488   output logic signed [ROW_W-1:0]  o_v_row,
%000005   output logic                 o_buf_full
        );
        
          logic signed [DATA_W-1:0] v_mem [0:N-1][0:DV-1];
~002560   logic [WIDX_W-1:0]        wr_cnt;
%000005   logic                     full_q;
        
          assign o_v_ready  = ~full_q;
          assign o_buf_full = full_q;
        
%000005   always_comb begin
%000005     o_v_row = '0;
~000160     for (int c = 0; c < DV; c++) begin
 000160       o_v_row[c*DATA_W +: DATA_W] = v_mem[i_rd_idx][c];
            end
          end
        
 032865   always_ff @(posedge sys_clk or negedge sys_rst_n) begin
 032850     if (!sys_rst_n) begin
 000015       wr_cnt <= '0;
 000015       full_q <= 1'b0;
%000005     end else if (i_clr) begin
%000005       wr_cnt <= '0;
%000005       full_q <= 1'b0;
 027725     end else if (i_wr_en && i_v_valid && o_v_ready) begin
 005120       v_mem[i_wr_idx[WIDX_W-1:IDX_W]][i_wr_idx[IDX_W-1:0]] <= i_v_data;
~005115       if (wr_cnt == WIDX_W'(N*DV-1)) begin
%000005         full_q <= 1'b1;
              end
 005120       wr_cnt <= wr_cnt + WIDX_W'(1);
            end
          end
        
        endmodule : v_buf
        
