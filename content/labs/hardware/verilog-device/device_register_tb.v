/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/hardware/verilog-device/device_register_tb.v
 *
 * PURPOSE:
 *   Check reset priority, writes, and hold behavior at clock boundaries.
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

module device_register_tb;
    reg clk;
    reg reset;
    reg write_enable;
    reg [7:0] write_data;
    wire [7:0] stored;

    device_register dut (.clk(clk), .reset(reset), .write_enable(write_enable),
                         .write_data(write_data), .stored(stored));

    task check_stored;
        input [7:0] expected;
        begin
            if (stored !== expected) begin
                $display("FAIL register at %0t: expected %h got %h", $time, expected, stored);
                $finish_and_return(1);
            end
        end
    endtask

    task clock_step;
        begin
            #5 clk = 1'b1;
            #5 clk = 1'b0;
        end
    endtask

    initial begin
        clk = 1'b0;
        reset = 1'b1;
        write_enable = 1'b1;
        write_data = 8'hD3;
        clock_step;
        check_stored(8'h00);

        reset = 1'b0;
        write_data = 8'h3C;
        #1;
        check_stored(8'h00);
        clock_step;
        check_stored(8'h3C);

        write_enable = 1'b0;
        write_data = 8'hFF;
        clock_step;
        check_stored(8'h3C);

        reset = 1'b1;
        write_enable = 1'b1;
        clock_step;
        check_stored(8'h00);
        $display("PASS device register");
        $finish_and_return(0);
    end
endmodule

`default_nettype wire
