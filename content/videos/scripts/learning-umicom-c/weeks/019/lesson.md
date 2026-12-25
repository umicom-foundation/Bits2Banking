<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/019/lesson.md

PURPOSE:
  Explain the worked example in Compare a profile with input coverage · Umicom C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom C 019 · Compare a profile with input coverage

[Video script](script.md) · [Previous lesson](../018/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**We tried four arguments. Why does the coverage report keep only two of them?**

Bring back the minutes function. Two files give sixty minutes each and four files give thirty. Those are different answers, but both calls reach the same return point. We will compare two reports for exactly the same inputs.

## 1. Before you run it

![Profile · 2, 0, 4, 4. Cover · positions 1 and 2. Compare · 60 and 30](trace.svg)

1. **Profile.** Count every attempt, including the repeated four. Three calls finish and one stops at division.
2. **Cover.** Keep the first normal return and the first refusal at that division. The remaining calls reach an outcome already seen.
3. **Compare.** Check the actual answers separately. A shorter coverage list does not describe every value calculated.

**If the tool keeps two, should we discard the other inputs?**

Keep the original examples when their numerical results matter. The coverage report helps us choose paths to inspect. It cannot verify all expected answers by itself.

### Compare attempts and retained positions

![The profile counts all four attempts. Coverage keeps position one for the first return and position two for the first refusal at division.](diagram.svg)

## 2. Try it on your computer

Use [minutes.c from lesson 018](../018/minutes.c) unchanged in the practice folder. Its function returns `120 / files`. Use only the Umicom C checked input tools for the zero case. In Bash enter each command below. In PowerShell replace `umicom-c` with `& $Uc` on each line. Read `$LASTEXITCODE` or Bash `echo $?` immediately after each command. The screens summarise the reports.

```bash
umicom-c profile-input minutes.c --c-entry 2 0 4 4
umicom-c cover-input minutes.c --c-entry 2 0 4 4
```

### Follow the example

1. Write the four input positions across the page. Under them put 60, refused, 30 and 30.
2. For the profile count every column, even the last repeated value.
3. For coverage circle only the first return and the first refusal. Compare those column numbers with the report.

**Is the zero in the list an answer or an input?**

It is an input. Dividing one hundred and twenty by zero has no integer result, so the checker records a refusal.

![Umicom C example with the expected result](screen.svg)

### Expected result

```text
Profile   4 attempts
          3 returns, 1 refusal
Coverage  positions 1 and 2
```

## 3. Can the positions move even if the function stays the same?

Run both commands again with the list `4 4 0 2`. Write down where the first refusal occurs.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
Profile   4 attempts
          3 returns, 1 refusal
Coverage  positions 1 and 3
```

The first four reaches the return. The next four repeats it. Zero now occurs in the third position. The final two returns a different answer through the same instruction.

### If your result differs

If you obtain a list of individual answers instead, check the first word after the executable. Use profile-input and cover-input here. A report can describe a refusal even when the reporting command succeeds.

## 4. Check your understanding

Which argument would you keep to check that the answer was exactly sixty?

**Worked answer.** Keep two and check its returned value. A representative for the return point might have used four instead.

[Video script](script.md) · [Previous lesson](../018/lesson.md) · [Course index](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)
