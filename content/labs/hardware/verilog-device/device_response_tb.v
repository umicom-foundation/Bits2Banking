/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/hardware/verilog-device/device_response_tb.v
 *
 * PURPOSE:
 *   Check device request acceptance, response hold, retirement and reset.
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

module device_response_tb;
    reg clk;
    reg reset;
    reg req_valid;
    wire req_ready;
    reg [1:0] address;
    reg [7:0] status;
    wire rsp_valid;
    reg rsp_ready;
    wire [7:0] rsp_data;
    wire rsp_mapped;

    device_response dut (.clk(clk), .reset(reset), .req_valid(req_valid),
                         .req_ready(req_ready), .address(address), .status(status),
                         .rsp_valid(rsp_valid), .rsp_ready(rsp_ready),
                         .rsp_data(rsp_data), .rsp_mapped(rsp_mapped));

    task clock_step;
        begin
            #5 clk = 1'b1;
            #5 clk = 1'b0;
        end
    endtask

    task check_slot;
        input expected_ready;
        input expected_valid;
        input expected_mapped;
        input [7:0] expected_data;
        begin
            if (req_ready !== expected_ready || rsp_valid !== expected_valid ||
                (expected_valid && (rsp_mapped !== expected_mapped || rsp_data !== expected_data))) begin
                $display("FAIL response at %0t: ready %b valid %b mapped %b data %h",
                         $time, req_ready, rsp_valid, rsp_mapped, rsp_data);
                $finish_and_return(1);
            end
        end
    endtask

    initial begin
        if ($test$plusargs("trace")) begin
            $dumpfile("device_response.vcd");
            $dumpvars(0, device_response_tb);
        end

        clk = 1'b0;
        reset = 1'b1;
        req_valid = 1'b0;
        rsp_ready = 1'b0;
        address = 2'b00;
        status = 8'h3C;
        clock_step;
        check_slot(1'b0, 1'b0, 1'b0, 8'h00);

        reset = 1'b0;
        req_valid = 1'b1;
        clock_step;
        check_slot(1'b0, 1'b1, 1'b1, 8'h3C);

        address = 2'b01;
        status = 8'h96;
        clock_step;
        check_slot(1'b0, 1'b1, 1'b1, 8'h3C);

        rsp_ready = 1'b1;
        clock_step;
        check_slot(1'b1, 1'b0, 1'b0, 8'h00);

        rsp_ready = 1'b0;
        clock_step;
        check_slot(1'b0, 1'b1, 1'b1, 8'hA5);

        reset = 1'b1;
        clock_step;
        check_slot(1'b0, 1'b0, 1'b0, 8'h00);

        reset = 1'b0;
        address = 2'b11;
        clock_step;
        check_slot(1'b0, 1'b1, 1'b0, 8'h00);
        $display("PASS device response");
        $finish_and_return(0);
    end
endmodule

`default_nettype wire
