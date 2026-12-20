# Separate a check from a release claim

Different checks answer different questions. A parser test checks accepted values and state ownership. An inert process fixture checks arguments, timeouts and result files. A guest run checks the image's behavior on a specified machine profile. Hardware and release checks add further requirements.

## Read evidence in this order

1. Record source revisions and any uncommitted source differences.
2. Read the configure result and selected compiler and toolchain.
3. Confirm that the required targets compiled and linked.
4. Inspect the test log, including failures, missing tests and skips.
5. For a guest run, inspect the request, console transcript and result together. Check source, firmware, exit code, cancellation and timeout.

The OS CI has separate user-space and independent foundation jobs. Download artifacts from failed runs too. The identity-transition test requires a private chroot and runs separately from unprivileged parser tests.

## Trace the failed step in a saved startup log

Use the three lines from the previous lesson. The example begins with the handoff, so the refusal is on line 2. A recording that also includes firmware messages will have different line numbers.

~~~text
entry=ready
entry-line=1
export=refused
export-line=2
reason=export stack
reason-line=3
~~~

1. Read entry and export separately. The first check passed. The optional debugger copy failed.
2. Use reason-line to go back to line 3 in the recording. Check the stack location in the loader and the Kernel before changing either one.
3. Keep the original file. Changing its line endings changes its checksum, even if the words on screen look identical.

This excerpt comes after the file checksum in the report. With `--require-export --explain`, the Umicom OS release tool returns 3 for this example. A missing explanation in an older log appears as unobserved with line zero.

## Find out why there is no breakpoint frame

A separate x64 startup probe sets up an interrupt descriptor table (IDT).
The table tells the processor which code to run when it reaches a breakpoint.
If setup fails, there will be no saved breakpoint frame.

1. Find the handoff line in the saved serial log. Here is a short example.

   ~~~text
   Umicom Kernel x64 handoff ready
   Umicom Kernel x64 early IDT refused
   Reason: IDT vector entry
   ~~~

2. Read the lines in order. The Kernel accepted its startup information on
   line 1. It stopped while checking the table on line 2. Line 3 points to
   the list of handler addresses. Check the order of those addresses and
   whether each one lies inside the Kernel code.
3. To inspect your own saved log, open PowerShell in the folder containing
   the OS release tool. Replace the sample path and `original-digest` with
   your file and the 64 hexadecimal digits recorded when it was saved.

   ~~~powershell
   .\umicom-os-release-boundary.exe --review-x64-idt 'C:\captures\serial.log' 'original-digest'
   $LASTEXITCODE
   ~~~

4. For this example, the command reports `idt=refused`, `reason-line=3`
   and exit code **3**. An older log may lack the reason. Keep that cause
   unknown. After a successful installation you should see `idt=ready`
   and exit code **0**. You can then check the frame separately.

## Compare normal and recovery boot evidence

The x86-64 direct-boot workflow saves a checksum list once it finishes verifying the bundle. It saves another list before and after each boot. Open `stages.txt` in the evidence artifact and find `bundle-pair`. The matching log explains whether the four observations agreed with the original list.

Suppose the normal boot succeeds. Then the kernel file changes, and recovery also succeeds. Both exit codes can be zero while the runs use different kernel bytes. The pair check catches that disagreement. Keep both transcripts so you can see which result belongs to which file.

## Inspect a captured report

The OS application accepts `--boot-report ABSOLUTE_FILE` and an optional `--source SHA256`. It uses Framework to read at most 512 bytes and parse the existing boot-report protocol. Supply the report record, not an entire serial transcript. A source mismatch or malformed file is rejected without presenting an accepted report.

Successful inspection means the file was readable and internally consistent. A valid report can still say `state=recovery` with a service failure reason. It is also possible for a once-valid report to be old. Explain those limits in your evidence table.

## Exercise

Create a small evidence table with columns: check, source identity, environment, outcome and limitation. Fill one row for the boot-plan lab. If you have not executed it, write **not run**. If a case is skipped, retain that as a separate outcome.

## Next work

A full OS course still needs qualified image construction, normal and recovery guest sessions, persistent storage, package/update policy, networking and desktop integration. The initial lessons establish the source-reading and admission checks needed before those steps. They do not claim a complete bootable course image.

<details>

<summary>Can a fixture emit a perfect-looking boot transcript?</summary>

Yes. A transcript alone is not authenticated execution evidence. Keep fixture results explicitly labeled and retain the identity of the program actually launched.

</details>

## Need an earlier explanation?

[Review the foundation concepts](../../00-getting-started/07-applications-os-and-kernel.md), then use the [connected learning map](../../../courses/learning-paths.html#os) for the longer written chapters. For C syntax or compiler commands, use the map's first-programming route before running this lab.

---

[Read this lesson in HTML](../../../courses/umicom-os-from-scratch/lessons/06-read-qualification-evidence.html) · [Learning sequence](../../../start/learning-sequence.md)

[Previous: Know which bytes you booted](05-image-and-firmware-identity.md)

[Next: Make recovery decisions testable](07-boot-admission.md)


<!-- Umicom course reading order follows the published outline, including lessons shared by earlier editions. -->
[Course outline · Umicom OS from Scratch](index.md)
