<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/developing-with-umicom-c/03-bind-one-input.md

PURPOSE:
Reuse one checked artifact with varying host arguments and a structural budget.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Bind one input and plan the budget

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }
<a href="../../../assets/branding/umicom.ico"><img src="../../../assets/branding/umicom-icon.svg" alt="Umicom icon" width="28"></a>

The recipe now receives the number of minutes from the tool that runs it. The tool supplies this number as a signed 32-bit integer. The practice recipe accepts minutes 1 through 60.

1. Open [brew-time-input.uc](../../../labs/native/umicom-c-brew-time/brew-time-input.uc). Read the input entry and identify the condition that keeps the initial minus-one result for a value outside the recipe.
2. Compile it once to a fresh input artifact. Ask the tool to report its path budget. The budget counts virtual machine instructions.

   ~~~powershell
   $InputArtifact = Join-Path $Practice 'brew-time-input.umcb'
   & $Uc compile-input (Join-Path $Lab 'brew-time-input.uc') $InputArtifact
   & $Uc budget-input $InputArtifact
   & $Uc check-input-fuel $InputArtifact 64
   ~~~

3. Use the same artifact with three inputs and check the change in the result.

   ~~~powershell
   & $Uc exec-input $InputArtifact 4 --max-steps 64
   & $Uc exec-input $InputArtifact 3 --max-steps 64
   & $Uc exec-input $InputArtifact 0 --max-steps 64
   $LASTEXITCODE
   ~~~

   Expect answers 255, 195 and minus one. The last value is the practice program's refusal to make that recipe. It still completes successfully, so the process exit is 0.

4. Try the value 2147483648. The command rejects an input outside the signed 32-bit range, and the program produces no result. Try a budget of one instruction with input 4. This time the tool can bind the value but stops during execution.

   ~~~powershell
   & $Uc exec-input $InputArtifact 2147483648
   $LASTEXITCODE
   & $Uc exec-input $InputArtifact 4 --max-steps 1
   $LASTEXITCODE
   ~~~

Use **exec-input** for this file. The ordinary **exec** command expects an artifact that can start without a host input. Using a different input with the right command leaves the saved artifact unchanged.

## Follow one amount through two functions

1. In the same PowerShell window, open the fee example supplied with your Umicom C checkout.

   ~~~powershell
   $FeeSource = Join-Path $UcSource 'examples/add_fee.c'
   Get-Content $FeeSource
   ~~~

   Find `return add_fee(input, 2);`. For an input of 40, this asks the helper to add 2 to 40. Inside the helper, `balance` holds 40 and `fee` holds 2.
2. Pass 40 to the program. Read the final result.

   ~~~powershell
   & $Uc interpret $FeeSource --input 40
   ~~~

   The expected result is **42**. Repeat the command with `--input 0`. This time the result should be **2**. The same source file handled both amounts.
3. Run the first amount with `--step`. At the prompt, type `next` and press Enter to advance. Follow the input binding, the call, the addition inside the helper and the value returned to the caller.

   ~~~powershell
   & $Uc interpret $FeeSource --input 40 --step
   ~~~

4. Try `--input 2147483647`. This is the largest amount this integer type can hold. Adding 2 should produce an arithmetic error at the addition. Use 40 again to return to the working example. If the CLI prints its usage when you supply `--input`, check that `$Uc` points to the edition containing `interpret --input`.

## Stop where the fee is added

1. Start the previous `--input 40 --step` command again. At the prompt, type `functions` and press Enter. The two names are `add_fee` and `umicom_run`.
2. Type `until-function add_fee`. The interpreter follows the call to the helper. Type `where` to read the function name and the line where the next statement begins.
3. Type `show` to see the calculation. Type `run` to finish. The expected total is still **42**. Reading the function name did not change the amount.
4. If the name is mistyped, the interpreter keeps the current pause. Type `functions` again and select the number next to `add_fee` with `until-function 1` in this example.

[Previous step — Save and compare bytecode](02-save-and-compare.md) · [Next step — Trace, pause and diagnose](04-trace-and-diagnose.md)
