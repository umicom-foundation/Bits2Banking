<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-verilog/06-store-a-value-at-a-clock-edge.md

PURPOSE:
Use a rising clock edge, a reset and a write enable for one register.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Store a value at a clock edge

A register stores bits. In this example the processor supplies a byte and a write-enable signal. The device reads them at the rising clock edge. Between edges its stored output stays constant.

## Predict the register’s value

| Inputs at the rising edge | Stored value after the edge |
| --- | --- |
| reset is 1 | 00 |
| reset is 0 and write_enable is 1 | write_data |
| reset is 0 and write_enable is 0 | Previous value |

## Read the circuit

Save [device_register.v](../../../labs/hardware/verilog-device/device_register.v) and [device_register_tb.v](../../../labs/hardware/verilog-device/device_register_tb.v). The block begins with `always @(posedge clk)`. A positive edge is the transition from 0 to 1 for a clock with known values. Reset is synchronous here because the block looks at it only on that edge.

~~~verilog
always @(posedge clk) begin
    if (reset)
        stored <= 8'h00;
    else if (write_enable)
        stored <= write_data;
end
~~~

The nonblocking assignment `<=` schedules an update for later in the same simulation time step. The testbench drives inputs away from the edge and checks the result after the update. Both steps prevent a test from accidentally depending on which block the simulator runs first.

## Compile and run

Use the terminal set up for Icarus Verilog. From your practice folder run:

~~~text
iverilog -g2005 -Wall -s device_register_tb -o device_register.vvp device_register.v device_register_tb.v
vvp device_register.vvp
~~~

You should see `PASS device register`. The test checks that reset wins over a simultaneous write and that a disabled write leaves the value alone. Change `write_data` while the clock is low and ask when `stored` can change. It changes at the next rising edge only if the write is enabled and reset is clear.

[Course guide](index.md) · [Previous lesson](05-decode-a-device-address.md) · [Next lesson](07-hold-a-device-response.md) · [Tool setup](01-set-up-verilog.md)
