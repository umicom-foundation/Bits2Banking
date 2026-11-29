<!--
Umicom Bits2Banking
File: content/simple-steps/boot-media/check-a-controlled-cvm-exit.md

PURPOSE:
Compare successful Umicom OS startup, requested recovery and recovery after a deliberate Umicom C arithmetic failure.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

# Check why Umicom OS entered recovery

Start on paper. Imagine Umicom OS starts three small programs in order. A program that starts with the system and does one job is a **service**. **CVM** is the Umicom C virtual machine. The last service asks it to do a short calculation.

~~~text
Check the guest  →  Check Framework  →  Run the Umicom C calculation
platform-check      framework-probe     cvm-probe
~~~

Each service waits for its prerequisite. If the last service fails, Umicom OS can still open recovery. Recovery means the system keeps its maintenance controls available after a problem or when an operator requests them.

## Read three outcomes

1. In a normal start, the probe calculates `7 × 6`. Its service log records `42`, and the final boot report shows three completed services.
2. In forced recovery, you ask Umicom OS to go straight to recovery. It starts zero services. Look for `reason=requested`.
3. In the controlled trial, the first two services complete. The probe deliberately asks Umicom C to divide `7` by `0`. Umicom C refuses that calculation. The supervisor records the child's failure and the boot report shows two completions and `reason=service-exit`.

A run can pass its qualification check while a service fails on purpose. In the controlled trial, you are checking that Umicom OS reports the right failure and reaches recovery.

## Try it with a prepared CVM bundle

You can complete the paper example without a computer. For the live exercise, use a Linux or WSL host with the current `umicom-os-image` tool, x86-64 QEMU and a verified bundle built with the optional CVM profile. The [Foundation bundle guide](os-foundation-bundle.md) explains what goes into a bundle. Ask the maintainer for a reviewed CVM bundle if you have only used the stock profile.

1. Open a terminal. Replace `/absolute/path/to/cvm-bundle` with the directory containing your verified bundle. Use a fresh result path if you have already run the exercise.

    ~~~bash
    BUNDLE=/absolute/path/to/cvm-bundle
    RESULTS="$HOME/umicom-cvm-lesson"
    mkdir "$RESULTS"
    umicom-os-image verify --bundle "$BUNDLE"
    ~~~

2. Run the three commands one at a time. Check the result of each command before continuing.

    ~~~bash
    umicom-os-image boot --bundle "$BUNDLE" --qemu /usr/bin/qemu-system-x86_64 \
        --mode normal --result "$RESULTS/normal"
    umicom-os-image boot --bundle "$BUNDLE" --qemu /usr/bin/qemu-system-x86_64 \
        --mode recovery --result "$RESULTS/recovery"
    umicom-os-image boot --bundle "$BUNDLE" --qemu /usr/bin/qemu-system-x86_64 \
        --mode controlled-probe-exit --result "$RESULTS/controlled-exit"
    ~~~

3. Open each `console.log` in a text editor. Look near the boot report at the end. The controlled run should show this line between the start and end of `cvm-probe`.

    ~~~text
    UMICOM_CVM_QUALIFICATION observed=division-by-zero
    ~~~

    The line is expected sample output. PID 1 writes it after it matches the child's log and exit code. Then the service end line records exit 1. Open `result.umi` for the same run and compare that child exit with the saved emulator exit. The emulator should exit zero after the guest powers off.

If the tool rejects the bundle before QEMU starts, check that it was built with the current CVM profile and includes the trial. If QEMU ran and the line is missing, keep the output and find the first service that did not finish. An ordinary failure message does not establish that the planned calculation ran.

## Compare the saved runs

A successful run also saves `cvm-evidence.umi`. Think of it as a label that records which bundle, request and result belong together. Use the same bundle and emulator file you used before. The review compares the saved files without starting the guest.

~~~bash
umicom-os-image cvm-boot-review --bundle "$BUNDLE" --qemu /usr/bin/qemu-system-x86_64 \
    --normal "$RESULTS/normal" --recovery "$RESULTS/recovery" \
    --controlled "$RESULTS/controlled-exit"
~~~

If the review reports a different bundle, check the path before running again. Two images built from the same source can still contain different bytes. If an older result folder lacks the evidence file, keep its console for reading and use a fresh folder for the full review exercise.

## Check your understanding

You open two reports. Both say `state=recovery`. One says `completed=0` and `reason=requested`. The other says `completed=2` and `reason=service-exit`. Which is the trial?

The second report is consistent with the trial. Read its probe activity next. The witnessed arithmetic line and the exit code tell you whether the two completed services were followed by the controlled failure.

[Boot an OS bundle directly](os-direct-boot.md) · [Tell normal startup from requested recovery](review-foundation-rv64.md) · [Boot media guides](index.md)
