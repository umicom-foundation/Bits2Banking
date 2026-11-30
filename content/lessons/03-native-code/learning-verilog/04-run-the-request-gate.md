<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-verilog/04-run-the-request-gate.md

PURPOSE:
Compile a device-select gate and check it against the four binary input pairs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Run the request gate

Devices can share a bus. A request should reach this device only when the address decoder selects it and the caller asks to read. The gate combines those conditions.

| Selected | Read request | Accepted |
| --- | --- | --- |
| 0 | 0 | 0 |
| 0 | 1 | 0 |
| 1 | 0 | 0 |
| 1 | 1 | 1 |

## Open the source files

Save [request_gate.v](../../../labs/hardware/verilog-device/request_gate.v) and [request_gate_tb.v](../../../labs/hardware/verilog-device/request_gate_tb.v) in your practice folder. Open both files in your editor. The first describes the circuit. The second contains the inputs and expected results.

~~~verilog
module request_gate (
    input wire selected,
    input wire read_request,
    output wire accepted
);
    // Two independent conditions must hold at the same time.
    assign accepted = selected & read_request;
endmodule
~~~

The continuous assignment `assign accepted = selected & read_request;` describes a signal that follows its inputs. It has no clock. In the testbench, a `for` loop visits the four known pairs. The test uses `!==` so an unexpected X cannot slip past the comparison.

## Compile and run

From your practice folder in PowerShell or Bash, check that `iverilog -V` and `vvp -V` work. Then enter the first command. Run the second only after compilation succeeds.

~~~text
iverilog -g2005 -Wall -s request_gate_tb -o request_gate.vvp request_gate.v request_gate_tb.v
vvp request_gate.vvp
~~~

![Terminal mock-up showing the two commands and the PASS request gate result](../../../labs/hardware/verilog-device/first-simulation.svg)

The `-g2005` option selects Verilog-2005. The `-s` option names the testbench as the top module. The file after `-o` is the simulation output. On success the simulator prints `PASS request gate`.

If you see a missing file error, list the practice folder and check for `.v.txt`. If the module name is missing, compare the name after `-s` with the testbench’s declaration. A failing check prints the row and returns a nonzero status.

## Make one deliberate mistake

In a practice copy, change the gate’s `&` to `|`. Compile again and run the new output. Row 1, with request 1 and selected 0, should fail. Restore the original operator and rerun both commands. The truth table gives you a way to tell whether the implementation matches the rule.

[Course guide](index.md) · [Previous lesson](03-read-a-module-before-writing-one.md) · [Next lesson](05-decode-a-device-address.md) · [Tool setup](01-set-up-verilog.md)
