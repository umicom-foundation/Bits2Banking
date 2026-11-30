/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/hardware/verilog-device/device_read_tb.v
 *
 * PURPOSE:
 *   Check mapped addresses, unknown input, and live status changes.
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

module device_read_tb;
    reg [1:0] address;
    reg [7:0] status;
    wire [7:0] read_data;
    wire mapped;

    device_read dut (.address(address), .status(status), .read_data(read_data), .mapped(mapped));

    task check_read;
        input [1:0] test_address;
        input expected_mapping;
        input [7:0] expected_data;
        begin
            address = test_address;
            #1;
            if (mapped !== expected_mapping || read_data !== expected_data) begin
                $display("FAIL read %b: expected %b/%h got %b/%h",
                         address, expected_mapping, expected_data, mapped, read_data);
                $finish_and_return(1);
            end
        end
    endtask

    initial begin
        status = 8'h3C;
        check_read(2'b00, 1'b1, 8'h3C);
        status = 8'h96;
        check_read(2'b00, 1'b1, 8'h96);
        check_read(2'b01, 1'b1, 8'hA5);
        check_read(2'b10, 1'b0, 8'h00);
        check_read(2'b11, 1'b0, 8'h00);
        check_read(2'bx1, 1'b0, 8'h00);
        $display("PASS device read");
        $finish_and_return(0);
    end
endmodule

`default_nettype wire
