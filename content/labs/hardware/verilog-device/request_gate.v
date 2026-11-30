/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/hardware/verilog-device/request_gate.v
 *
 * PURPOSE:
 *   Qualify a device read with a select line.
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

module request_gate (
    input wire selected,
    input wire read_request,
    output wire accepted
);
    // Two independent conditions must hold at the same time.
    assign accepted = selected & read_request;
endmodule

`default_nettype wire
