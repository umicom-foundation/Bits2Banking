<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-verilog/05-decode-a-device-address.md

PURPOSE:
Read an eight-bit device value and distinguish unmapped addresses.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Decode a device address

A processor can read a device by presenting an address. This exercise models two addresses. Address 00 returns the current status byte. Address 01 returns a constant ID. The other two addresses are unmapped.

| Address | Data | Mapped |
| --- | --- | --- |
| 00 | Current status | 1 |
| 01 | A5 | 1 |
| 10 | 00 | 0 |
| 11 | 00 | 0 |

## Read the circuit

Save [device_read.v](../../../labs/hardware/verilog-device/device_read.v) and [device_read_tb.v](../../../labs/hardware/verilog-device/device_read_tb.v) to the same folder. Open the design and look for the two output assignments at the top of `always @*`. They set a value for every input before `case` chooses an exception.

~~~verilog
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
~~~

`8'hA5` is an eight-bit hexadecimal value. `2'b01` is a two-bit binary value. `localparam` gives a name to a constant within the module. This `reg` output is assigned inside a procedural block. Every case has a resulting value, so the decoder does not need to remember the previous output.

## Run and check

Use the PowerShell or Bash session where both tools work. Run these from the practice folder.

~~~text
iverilog -g2005 -Wall -s device_read_tb -o device_read.vvp device_read.v device_read_tb.v
vvp device_read.vvp
~~~

Read `PASS device read` in the output. The testbench changes status from `3C` to `96` while the address stays at 00. It also tries `x1` and expects an unmapped result. If either test fails, compare your `case` branches and default assignments with the table above.

## Try a change

Set a different device ID and update only the expected ID in the testbench. The status and unmapped checks should still pass. One case should change when you revise just one address’s contract.

[Course guide](index.md) · [Previous lesson](04-run-the-request-gate.md) · [Next lesson](06-store-a-value-at-a-clock-edge.md) · [Tool setup](01-set-up-verilog.md)
