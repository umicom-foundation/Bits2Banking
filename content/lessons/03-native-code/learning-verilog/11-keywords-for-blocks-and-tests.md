<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-verilog/11-keywords-for-blocks-and-tests.md

PURPOSE:
Index the Verilog-2005 keywords used to describe logic and test activity.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Verilog keywords for blocks and tests

Use this reference after the device labs. The examples are fragments for the declared language context. Configuration, strengths, and timing constructs may require tools beyond the RTL simulation used in the labs.

## `always`, `initial`

Start a recurring procedural block or a block that starts once at time zero.

~~~verilog
always @(posedge clk) stored <= data; initial $display("simulation starts");
~~~

## `begin`, `end`

Group several statements into one sequential block.

~~~verilog
begin data = 8'hA5; request = 1'b1; end
~~~

## `if`, `else`

Choose an action according to a condition.

~~~verilog
if (reset) stored <= 8'h00; else if (write_enable) stored <= data;
~~~

## `case`, `default`, `endcase`

Match a value and use default when no item matches.

~~~verilog
case (address) 2'b00: data = status; default: data = 8'h00; endcase
~~~

## `casez`

Use Z or question mark bits as wildcards. Check unknowns separately if they should fail the test.

~~~verilog
casez (address) 4'b10??: mapped = 1'b1; default: mapped = 1'b0; endcase
~~~

## `casex`

Use X and Z as wildcards. This can hide unknown values in the address under test.

~~~verilog
casex (address) 4'b1xxx: mapped = 1'b1; default: mapped = 1'b0; endcase
~~~

## `for`, `while`

Repeat procedural work with a counter or until a condition changes. The while body below waits for the next edge.

~~~verilog
for (row = 0; row < 4; row = row + 1) check_row(row); while (!done) @(posedge clk);
~~~

## `repeat`, `forever`

Repeat a fixed number of times or keep repeating. A testbench clock must advance simulation time.

~~~verilog
repeat (4) @(posedge clk); forever #5 clk = ~clk;
~~~

## `wait`

Resume when an expression is true.

~~~verilog
wait (rsp_valid === 1'b1);
~~~

## `posedge`, `negedge`

Trigger a block at a rising or falling transition. For 0/1 signals these are the 0-to-1 and 1-to-0 changes.

~~~verilog
always @(posedge clk) stored <= input_byte; always @(negedge clk) $display("stored=%h", stored);
~~~

## `or`

In an event control, respond to either event. It is also the name of a primitive gate.

~~~verilog
always @(posedge clk or posedge reset) if (reset) stored <= 8'h00; else stored <= data;
~~~

## `event`

Name a simulation event that another process can trigger or wait for.

~~~verilog
event request_sent; initial begin #1 -> request_sent; end initial @(request_sent) $display("request issued");
~~~

## `fork`, `join`

Run branches concurrently and continue after all of them finish.

~~~verilog
fork #1 req_valid = 1'b1; #2 rsp_ready = 1'b1; join
~~~

## `disable`

End a named block early. A simulation monitor can use it to stop listening.

~~~verilog
begin : monitor @(posedge clk); if (reset) disable monitor; $display("active"); end
~~~

## `function`, `endfunction`

Define a calculation that returns a value. A Verilog-2005 function cannot wait for simulation time.

~~~verilog
function [7:0] identity; input [7:0] sample; begin identity = sample; end endfunction
~~~

## `task`, `endtask`, `automatic`

Define a reusable procedure. Automatic storage gives each invocation its own local variables.

~~~verilog
task automatic check_byte; input [7:0] expected; begin if (data !== expected) $display("mismatch"); end endtask
~~~

## `force`, `release`

Temporarily override a signal in simulation and remove the override later.

~~~verilog
force dut.rsp_valid = 1'b1; #10; release dut.rsp_valid;
~~~

## `deassign`

End the legacy procedural continuous assignment created by assign inside a procedural block. Ordinary RTL uses plain procedural or continuous assignments instead.

~~~verilog
initial begin assign test_reg = observed; #5; deassign test_reg; end
~~~

## `primitive`, `table`, `endtable`, `endprimitive`

Define a user primitive with a truth table. The following primitive copies its one input.

~~~verilog
primitive copy_bit(y, a); output y; input a; table 0 : 0; 1 : 1; x : x; endtable endprimitive
~~~

[Course guide](index.md) · [Previous lesson](10-keywords-for-modules-and-values.md) · [Next lesson](12-keywords-for-gates-and-timing.md)
