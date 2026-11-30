/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/hardware/verilog-device/device_register.v
 *
 * PURPOSE:
 *   Keep an eight-bit device control value across clock edges.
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

module device_register (
    input wire clk,
    input wire reset,
    input wire write_enable,
    input wire [7:0] write_data,
    output reg [7:0] stored
);
    // Reset has priority, and a disabled write leaves the current value alone.
    always @(posedge clk) begin
        if (reset)
            stored <= 8'h00;
        else if (write_enable)
            stored <= write_data;
    end
endmodule

`default_nettype wire
