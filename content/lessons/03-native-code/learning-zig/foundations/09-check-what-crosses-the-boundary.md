<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-zig/foundations/09-check-what-crosses-the-boundary.md

PURPOSE:
Recap the local workflow and prepare learners to read a shared C interface.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check what crosses the boundary

You have checked a count, reported an error, borrowed a list, owned allocated memory and run a native command. Look at where each decision belongs.

| Part | Responsibility |
| --- | --- |
| Command | Read arguments, report a refusal, print the result |
| Review function | Decide whether the two counts agree and calculate progress |
| Batch sum | Count batches without overflowing the total |
| Label | Keep the copied text alive until its owner is finished |

## Check a refusal from the terminal

Run the command with `0 1`. The input contains two valid decimal numbers, but 1 exceeds the target. Compare that result with `0 abc`. The first pair reaches the review function and returns its error. The second pair fails before that function runs.

An error message goes to standard error so another tool can read standard output as data. A test can compare both the status and the available output. For a successful run, the displayed count and status must agree.

## Continue to the existing shared model

The next lessons use a different, existing activity example. Its calculation lives in C. When Zig calls C, both sides need the same parameter types, calling convention and ownership rules. Compare the declaration in Zig with the C header before changing either side.

You can now read a Zig signature, identify an unsafe count, work with a slice and find who frees an allocation. Use the keyword index when you encounter an unfamiliar word in the next lessons.

[Course contents](../index.md) · [Previous lesson](08-build-the-import-review-command.md) · [Next lesson](../01-types-and-a-small-check.md) · [Tool setup](01-set-up-zig.md)
