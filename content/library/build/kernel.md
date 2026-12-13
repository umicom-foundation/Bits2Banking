<!--
Umicom Bits2Banking
File: content/library/build/kernel.md

PURPOSE:
Build a kernel.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Build a kernel

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A first kernel experiment needs an entry point and an observable signal that execution reached it. Pair the source with a named target and boot method.

## Start with a small working model

<!-- Preserve the earlier prompt for editorial review. The worked explanation below introduces the concept before the practical steps.
Choose one target in the linked course. Record the expected first marker before starting the exercise. Write down where the marker should appear.
-->
A boot marker is a line the running code prints when it reaches a known point. The Umicom Kernel guest that checks compiled programs prints `UMICOM_KERNEL_CVM_READY` after its checks. When reviewing a captured run, first confirm that it is the correct guest. Then check the expected records in order and inspect both output streams for errors. A failure reported after the marker still matters.

The recorded marker can be checked against the output for that target. A produced binary alone tells you only that the build produced a file.

## Replay a decision

The [compiler example](compiler.md#follow-one-decision) uses four values in this exercise. You can follow the output below without starting a virtual machine.

1. On Windows, open the folder containing the built `umicom-cvm-branch-review.exe` tool. Open PowerShell in that folder. If you have only the source files, start with the [kernel course](../../courses/umicom-kernel-from-scratch/index.html).
2. Run the following command. The name `lt-add-mul-div-mod` selects the example with a less-than comparison. The four numbers supply the inputs in order.

~~~powershell
.\umicom-cvm-branch-review.exe --witnesses lt-add-mul-div-mod 4 4 5 6
~~~

~~~text
inputs=2 observed=2
input=1 new-edges=1
input=3 new-edges=1
~~~

3. Read `input=3` as “the third number”. It is 5. Each line identifies an input that first followed a particular route through the decision. The second 4 and the final 6 repeat routes already seen.
4. Run the tool again with just the two values it identified.

~~~powershell
.\umicom-cvm-branch-review.exe --gaps lt-add-mul-div-mod 4 5
~~~

The result `missing=0 decisions=0` means this example has no remaining unseen decision outcomes. The program ran on the computer you are using. To investigate how far a separate system started, [compare two saved boot reports](os.md#compare-two-saved-boot-reports).

## Keep the inputs that matter

Use the same four values in the same folder. This time ask the reviewer which inputs it can leave out while keeping every decision outcome it observed.

~~~powershell
.\umicom-cvm-branch-review.exe --reduce lt-add-mul-div-mod 4 4 5 6
~~~

~~~text
inputs=2 observed=2
input=1 essential-edges=1
input=3 essential-edges=1
~~~

An **edge** is one route out of a decision. The first 4 takes the route below 5. The first 5 takes the other route. Removing either from the short list loses one route. The second 4 and the 6 can stay out of this particular replay.

Keep the original inputs when checking numeric results. The values 5 and 6 take the same route but can produce different answers. If the command reports a stopped input, look up its position in the original list and correct that failure before using a shorter list. An older tool that lacks `--reduce` can still run the two-value `--gaps` example above.

[Open the first lesson](../../lessons/06-umicom/umicom-kernel-from-scratch/understand-your-first-boot.md) · [Full project course](../../courses/umicom-kernel-from-scratch/index.html)

[Build from scratch](index.md) · [Library](../index.md)
