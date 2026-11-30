/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/hardware/verilog-device/device_response.v
 *
 * PURPOSE:
 *   Hold one device read result until the caller accepts it.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
`timescale 1ns/1ps
`default_nettype none

module device_response (
    input wire clk,
    input wire reset,
    input wire req_valid,
    output wire req_ready,
    input wire [1:0] address,
    input wire [7:0] status,
    output reg rsp_valid,
    input wire rsp_ready,
    output reg [7:0] rsp_data,
    output reg rsp_mapped
);
    wire [7:0] read_data;
    wire mapped;

    device_read decode (.address(address), .status(status),
                        .read_data(read_data), .mapped(mapped));

    // Keep the first design simple: a full slot cannot take a new request,
    // even on the edge that releases the current response.
    assign req_ready = !reset && !rsp_valid;

    always @(posedge clk) begin
        if (reset) begin
            rsp_valid <= 1'b0;
            rsp_data <= 8'h00;
            rsp_mapped <= 1'b0;
        end else if (req_valid && req_ready) begin
            rsp_valid <= 1'b1;
            rsp_data <= read_data;
            rsp_mapped <= mapped;
        end else if (rsp_valid && rsp_ready) begin
            rsp_valid <= 1'b0;
        end
    end
endmodule

`default_nettype wire
