<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/019/script.md

PURPOSE:
  Record the example for Compare a profile with input coverage · Umicom C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom C 019 · Compare a profile with input coverage

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 019](lesson.md) · [Previous script](../018/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Use [minutes.c from lesson 018](../018/minutes.c) unchanged in the practice folder. Its function returns `120 / files`. Use only the Umicom C checked input tools for the zero case. In Bash enter each command below. In PowerShell replace `umicom-c` with `& $Uc` on each line. Read `$LASTEXITCODE` or Bash `echo $?` immediately after each command. The screens summarise the reports.

```bash
umicom-c profile-input minutes.c --c-entry 2 0 4 4
umicom-c cover-input minutes.c --c-entry 2 0 4 4
```

**Demonstration notes**

1. Write the four input positions across the page. Under them put 60, refused, 30 and 30.
2. For the profile count every column, even the last repeated value.
3. For coverage circle only the first return and the first refusal. Compare those column numbers with the report.

## 0:00–0:28 · Profile

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** We tried four arguments. Why does the coverage report keep only two of them?

**Sammy.** Bring back the minutes function. Two files give sixty minutes each and four files give thirty. Those are different answers, but both calls reach the same return point. We will compare two reports for exactly the same inputs.

## 0:28–1:13 · Cover

![Profile · 2, 0, 4, 4. Cover · positions 1 and 2. Compare · 60 and 30](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Count every attempt, including the repeated four. Three calls finish and one stops at division.

**Sammy.** Keep the first normal return and the first refusal at that division. The remaining calls reach an outcome already seen.

**Sammy.** Check the actual answers separately. A shorter coverage list does not describe every value calculated.

**Sara.** If the tool keeps two, should we discard the other inputs?

**Sammy.** Keep the original examples when their numerical results matter. The coverage report helps us choose paths to inspect. It cannot verify all expected answers by itself.

*Show the diagram on @image1. Mark the first occurrence of each outcome. Read the position numbers rather than the argument values.*

![The profile counts all four attempts. Coverage keeps position one for the first return and position two for the first refusal at division.](diagram.svg)

## 1:13–2:02 · Compare

![Umicom C example with the expected result](screen.svg)

*Number the arguments above the commands and circle the first occurrence of each outcome.*

**Sara.** Is the zero in the list an answer or an input?

**Sammy.** It is an input. Dividing one hundred and twenty by zero has no integer result, so the checker records a refusal.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Profile   4 attempts
          3 returns, 1 refusal
Coverage  positions 1 and 2
```

**Sara.** Can the positions move even if the function stays the same?

**Sammy.** Run both commands again with the list `4 4 0 2`. Write down where the first refusal occurs.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Profile   4 attempts
          3 returns, 1 refusal
Coverage  positions 1 and 3
```

**Sammy.** The first four reaches the return. The next four repeats it. Zero now occurs in the third position. The final two returns a different answer through the same instruction.

**Sara.** Which argument would you keep to check that the answer was exactly sixty?

**Sammy.** Keep two and check its returned value. A representative for the return point might have used four instead.

**If the demonstration differs** · If you obtain a list of individual answers instead, check the first word after the executable. Use profile-input and cover-input here. A report can describe a refusal even when the reporting command succeeds.

[Lesson 019](lesson.md) · [Previous script](../018/script.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
