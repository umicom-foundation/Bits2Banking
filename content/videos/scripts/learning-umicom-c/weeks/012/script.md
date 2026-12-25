<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/012/script.md

PURPOSE:
  Record the demonstration of Umicom C practice. Find the days left over.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom C 012 · Find the days left over

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [remaining.uc](remaining.uc)

Complete [Umicom C setup](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md) first. In PowerShell, keep the window where `$Uc` points to your compiler. In Bash, use a terminal with `umicom-c` available. Work in a fresh practice directory. Save the example as `remaining.uc`.

**Windows PowerShell**

```powershell
& $Uc interpret .\remaining.uc --input 15
```

**Bash**

```bash
umicom-c interpret remaining.uc --input 15
```

## 0:00–0:34 · The question

*At the Umicom office, Adam points to the example in the editor. Keep the result covered on @image1.*

**Adam.** I’ve got two complete weeks. How do I get the extra day back?

**Sammy.** A **remainder** counts what is left after taking out all the complete groups. Keep the original number of days. We need it once to count weeks and again to work out the difference.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Start · 15 days. Accounted for · 2 × 7 = 14. Left over · 15 − 14 = 1.](trace.svg)

**Sammy.** Write fifteen in the first column of a table. Divide it by seven. Put two in the next column under complete weeks. Keep the original fifteen where you can see it.

**Sammy.** Multiply the number of complete weeks by seven. We’re converting weeks back into days. That gives us fourteen days already accounted for.

**Sammy.** Take the fourteen days away from the original fifteen. Check the result by adding the remaining day back to the fourteen. You should get exactly the number you started with.

**Adam.** What’s wrong with subtracting two directly from fifteen?

**Sammy.** Two is a number of weeks and fifteen is a number of days. Let’s put the labels alongside them. Once I multiply two by seven, both numbers refer to days. Now I can subtract them and know what the answer means.

## 1:40–2:36 · Check the result

*Zoom in on this line in `remaining.uc`.*

```c
return days - weeks * 7;
```

**Adam.** Which operation happens first on the return line?

**Sammy.** Multiplication takes priority over subtraction here. Read it as days minus the number of days already used up by the complete weeks. You can put parentheses around weeks times seven if that makes it easier to follow.

*Show @image1 full screen. Supply one value after `--input`. Read the returned number. Reveal the answer.*

![Editor and PowerShell mock-up for remaining.uc.](screen.svg)

```text
1
```

**Sammy.** This function returns the leftover days. It uses the same whole-week count as the first example. For a nonnegative input the remainder must be between zero and six.

## 2:36–3:40 · Try the second example

**Adam.** If the result is zero, has the calculation failed?

*Leave the function unchanged. Replace the input `15` with `21` in the command. Use the second command for your terminal below. Pause before revealing the result.*

**Windows PowerShell**

```powershell
& $Uc interpret .\remaining.uc --input 21
```

**Bash**

```bash
umicom-c interpret remaining.uc --input 21
```

![Practice mock-up for remaining.uc after the change.](practice.svg)

```text
0
```

**Sammy.** Look at the twenty-one days. We can put all of them into three complete groups. That leaves nothing over. Zero is exactly the answer I want here. A result of seven would tell me I missed a complete week.

**Sammy.** Try 20 and then 22. Expect 6 and 1. Explain the change by locating the end of the third week.

## Reference for the recording

```c
int umicom_run(int days)
{
    int weeks = days / 7;
    return days - weeks * 7;
}
```

[Previous script](../011/script.md) · [Lesson index](../index.md) · [Next script](../013/script.md)
