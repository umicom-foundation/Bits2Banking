<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-verilog/09-review-the-design-before-a-board.md

PURPOSE:
Separate simulation evidence from what a physical implementation still needs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the design before a board

You have checked a decoder, a register and a device that holds a response. In a real computer, similar blocks sit between a processor and a device. This model uses two-bit local addresses and a single clock so you can study the transfer without a full system bus.

## Draw a boundary around the design

1. List the four interfaces. The decoder receives address and status. The register receives clock, reset and write signals. The response module accepts requests and returns data. The testbench drives and checks those inputs.
2. Mark the stored values. The response slot stores data, a mapped bit and a valid bit. The decoder has no storage. Draw a vertical line at each rising edge in your timing sketch.
3. Mark simulation-only behavior. The testbench delays, prints and dumps signals. A synthesis project would use the circuit modules as inputs and omit the testbenches.
4. List what a board project would still need. A board needs real clock and pin constraints, a reset plan and timing checks from the chosen tools. A signal crossing between unrelated clocks needs its own design and tests.

## Apply the same method to a change

Add a read-only capability byte at address 10 in a copy of the decoder. Write its expected byte in a table before touching the code. Extend the testbench with that row, keep address 11 unmapped and test an unknown address. The response module should still hold any returned byte until ready.

## What you can now read

You can tell the difference between a net and a stored value, identify clocked and combinational blocks, check an address map and diagnose a lost response. Use the keyword reference when you meet a new construct. The old short Verilog example is still available from the course guide. The VHDL course shows how a similar timing discipline applies to another hardware description language.

[Course guide](index.md) · [Previous lesson](08-read-a-waveform-and-find-a-fault.md) · [Next lesson](10-keywords-for-modules-and-values.md) · [Tool setup](01-set-up-verilog.md)
