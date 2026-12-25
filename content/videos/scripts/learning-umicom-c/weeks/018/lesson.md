<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/018/lesson.md

PURPOSE:
  Guide the learner through Check several arguments in one Umicom C run · Umicom C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom C 018 · Check several arguments in one Umicom C run

[Video script](script.md) · [minutes.c](minutes.c) · [Previous lesson](../017/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**How can we see which input stops a calculation without losing the results that follow it?**

The last lesson ran a compiled function one argument at a time. Here the Umicom C input checker works through a list. We can count the returned results and examine any refused calculation.

## 1. Before you run it

![Set the entry · minutes.c. Pass two inputs · 2 then 4. Read the summary · 2 returns](trace.svg)

1. **Set the entry.** Read the function below. It divides a fixed allowance of one hundred and twenty minutes among files.
2. **Pass two inputs.** Two files receive sixty minutes each. Four files receive thirty minutes each.
3. **Read the summary.** Look for checked, returned and refused in the report. Check the process exit code immediately after the command.

**Why include a value that cannot work?**

A boundary case tells us whether the tool can identify the offending calculation and continue to the next argument. This exercise uses Umicom C's checked input path.

## 2. Try it on your computer

Save `minutes.c` in your Umicom C practice folder. In PowerShell enter `& $Uc check-inputs minutes.c --c-entry 2 4` and then `$LASTEXITCODE`. In Bash use `umicom-c check-inputs minutes.c --c-entry 2 4` and then `echo $?`. The screens show the summary fields and status. Use the checker for the zero case.

```c
int minutes(int files)
{
    return 120 / files;
}
```

**Do these numbers represent a single call with three arguments?**

No. The function takes one integer. The checker makes a separate attempt for each number supplied.

### Check the terminal status separately

1. Read the first command as two attempts. Write `120 / 2 = 60` and `120 / 4 = 30` on separate lines.
2. Find the report totals. Checked counts attempts and returned counts successful results. Neither count is a number of minutes.
3. Use the shell status command immediately. In Bash, running another command first would replace the status you want to inspect.

![Umicom C example with the expected result](screen.svg)

### Expected result

```text
checked=2 returned=2 refused=0
Exit 0
```

## 3. Does the last four still get checked after a zero?

Repeat the check with `--c-entry 2 0 4`. Read the process status straight away. Look for the diagnostic at the division.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
checked=3 returned=2 refused=1
Exit 3
```

Division by zero has no integer result. The checker refuses that calculation and still handles four. Exit three reports a completed check with a refusal. Do not run integer division by zero as ordinary native C.

### If your result differs

If the tool rejects the source before checking any input, verify the entry flag and the single integer parameter. Use the executable path from the earlier setup lesson.

## 4. Check your understanding

Would a successful run with just two and four prove that zero is handled by the function?

**Worked answer.** No. It would show only that the two inputs tested returned results. A real caller needs to validate the divisor before dividing.

[Video script](script.md) · [Previous lesson](../017/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 019 · Compare a profile with input coverage](../019/lesson.md)
