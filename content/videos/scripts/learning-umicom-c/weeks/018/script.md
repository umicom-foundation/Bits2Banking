<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/018/script.md

PURPOSE:
  Record the example for Check several arguments in one Umicom C run · Umicom C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom C 018 · Check several arguments in one Umicom C run

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 018](lesson.md) · [minutes.c](minutes.c) · [Previous script](../017/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Save `minutes.c` in your Umicom C practice folder. In PowerShell enter `& $Uc check-inputs minutes.c --c-entry 2 4` and then `$LASTEXITCODE`. In Bash use `umicom-c check-inputs minutes.c --c-entry 2 4` and then `echo $?`. The screens show the summary fields and status. Use the checker for the zero case.

```c
int minutes(int files)
{
    return 120 / files;
}
```

## 0:00–0:28 · Set the entry

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** How can we see which input stops a calculation without losing the results that follow it?

**Sammy.** The last lesson ran a compiled function one argument at a time. Here the Umicom C input checker works through a list. We can count the returned results and examine any refused calculation.

## 0:28–1:13 · Pass two inputs

![Set the entry · minutes.c. Pass two inputs · 2 then 4. Read the summary · 2 returns](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Read the function below. It divides a fixed allowance of one hundred and twenty minutes among files.

**Sammy.** Two files receive sixty minutes each. Four files receive thirty minutes each.

**Sammy.** Look for checked, returned and refused in the report. Check the process exit code immediately after the command.

**Islam.** Why include a value that cannot work?

**Sammy.** A boundary case tells us whether the tool can identify the offending calculation and continue to the next argument. This exercise uses Umicom C's checked input path.

## 1:13–2:02 · Read the summary

![Umicom C example with the expected result](screen.svg)

*Mark the zero in the middle of the argument list and point to the final four.*

**Islam.** Do these numbers represent a single call with three arguments?

**Sammy.** No. The function takes one integer. The checker makes a separate attempt for each number supplied.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
checked=2 returned=2 refused=0
Exit 0
```

**Islam.** Does the last four still get checked after a zero?

**Sammy.** Repeat the check with `--c-entry 2 0 4`. Read the process status straight away. Look for the diagnostic at the division.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
checked=3 returned=2 refused=1
Exit 3
```

**Sammy.** Division by zero has no integer result. The checker refuses that calculation and still handles four. Exit three reports a completed check with a refusal. Do not run integer division by zero as ordinary native C.

**Islam.** Would a successful run with just two and four prove that zero is handled by the function?

**Sammy.** No. It would show only that the two inputs tested returned results. A real caller needs to validate the divisor before dividing.

**If the demonstration differs** · If the tool rejects the source before checking any input, verify the entry flag and the single integer parameter. Use the executable path from the earlier setup lesson.

[Lesson 018](lesson.md) · [Previous script](../017/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 019 · Compare a profile with input coverage](../019/script.md)
