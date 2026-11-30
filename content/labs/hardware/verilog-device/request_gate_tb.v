/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/hardware/verilog-device/request_gate_tb.v
 *
 * PURPOSE:
 *   Check the device gate against all known inputs and one unknown.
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

module request_gate_tb;
    reg selected;
    reg read_request;
    wire accepted;
    integer row;
    reg expected;
    localparam [3:0] TRUTH = 4'b1000;

    request_gate dut (.selected(selected), .read_request(read_request), .accepted(accepted));

    initial begin
        // Bit zero of TRUTH holds the output for input pair 00.
        for (row = 0; row < 4; row = row + 1) begin
            {selected, read_request} = row[1:0];
            expected = TRUTH[row];
            #1;
            if (accepted !== expected) begin
                $display("FAIL gate row %0d: expected %b got %b", row, expected, accepted);
                $finish_and_return(1);
            end
        end

        // An unknown enable must remain visible while the other input is high.
        selected = 1'bx;
        read_request = 1'b1;
        #1;
        if (accepted !== 1'bx) begin
            $display("FAIL gate: unknown input was hidden");
            $finish_and_return(1);
        end
        $display("PASS request gate");
        $finish_and_return(0);
    end
endmodule

`default_nettype wire
