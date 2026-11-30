<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-verilog/08-read-a-waveform-and-find-a-fault.md

PURPOSE:
Use a waveform and a deliberately broken practice copy to locate a transfer failure.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a waveform and find a fault

A waveform records when a signal changes. This lab uses a VCD file, a text record of the signal changes. Use the compiled output from the previous lesson or compile it again using the same three files.

## Record one run

Run this from the practice folder in PowerShell or Bash.

~~~text
vvp device_response.vvp +trace
~~~

The testbench sees `+trace` and creates `device_response.vcd`. It should still report `PASS device response`. Open the file in a text editor. Find `$timescale` near the top to see the unit used for timestamps. The declarations map compact symbols to signal names. Lines that begin with `#` give a new time. Values remain unchanged until the next entry for that signal.

## Check a pause

Use the first accepted request and the next two clock edges. Find `clk`, `rsp_valid`, `rsp_ready` and `rsp_data` in the testbench scope. The data remains 3C while ready is 0 and valid is 1. Once the device receives the ready signal on a rising edge, valid drops. If you already have a waveform viewer, open the same VCD file and add those signals to compare the edges visually.

## Make a failing copy

1. Copy the three Verilog files into a separate folder. Leave the working version available.
2. Change `req_ready` in the copied response module to `!reset`. This makes the device appear ready even with a full slot.
3. Compile in that folder and run the new output. Expect a `FAIL response` line with the signal values. In PowerShell, check `$LASTEXITCODE` right after `vvp`. In Bash, check `echo $?`. The Icarus-specific `$finish_and_return` system task lets the test return status 1 on a mismatch.
4. Restore the ready condition, recompile and run again. The response must hold until the caller accepts it.

Keep both the expected values and the emitted trace when reporting a failure. It is easier to reproduce a bug with the inputs and the exact edge that failed.

[Course guide](index.md) · [Previous lesson](07-hold-a-device-response.md) · [Next lesson](09-review-the-design-before-a-board.md) · [Tool setup](01-set-up-verilog.md)
