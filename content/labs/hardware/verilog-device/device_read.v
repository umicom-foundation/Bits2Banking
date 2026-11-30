/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/hardware/verilog-device/device_read.v
 *
 * PURPOSE:
 *   Select a status byte or a device identifier by address.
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

module device_read (
    input wire [1:0] address,
    input wire [7:0] status,
    output reg [7:0] read_data,
    output reg mapped
);
    localparam [7:0] DEVICE_ID = 8'hA5;

    // Default outputs ensure every address assigns both signals.
    always @* begin
        read_data = 8'h00;
        mapped = 1'b0;
        case (address)
            2'b00: begin
                read_data = status;
                mapped = 1'b1;
            end
            2'b01: begin
                read_data = DEVICE_ID;
                mapped = 1'b1;
            end
            default: begin
                // Unmapped and unknown addresses retain the default outputs.
            end
        endcase
    end
endmodule

`default_nettype wire
