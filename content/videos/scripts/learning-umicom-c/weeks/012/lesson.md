<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/012/lesson.md

PURPOSE:
  Guide the learner through Umicom C practice. Find the days left over.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 012 · Find the days left over

[Video script](script.md) · [remaining.uc](remaining.uc) · [Umicom C course](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md)

**I’ve got two complete weeks. How do I get the extra day back?**

A **remainder** counts what is left after taking out all the complete groups. Keep the original number of days. We need it once to count weeks and again to work out the difference.

## 1. Work it out first

1. **Start.** Write fifteen in the first column of a table. Divide it by seven. Put two in the next column under complete weeks. Keep the original fifteen where you can see it.
2. **Accounted for.** Multiply the number of complete weeks by seven. We’re converting weeks back into days. That gives us fourteen days already accounted for.
3. **Left over.** Take the fourteen days away from the original fifteen. Check the result by adding the remaining day back to the fourteen. You should get exactly the number you started with.

![Start · 15 days. Accounted for · 2 × 7 = 14. Left over · 15 − 14 = 1.](trace.svg)

**What’s wrong with subtracting two directly from fifteen?**

Two is a number of weeks and fifteen is a number of days. Let’s put the labels alongside them. Once I multiply two by seven, both numbers refer to days. Now I can subtract them and know what the answer means.

## 2. Prepare the Umicom C example

Complete [Umicom C setup](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md) first. In PowerShell, keep the window where `$Uc` points to your compiler. In Bash, use a terminal with `umicom-c` available. Work in a fresh practice directory. Save the example as `remaining.uc`.

```c
int umicom_run(int days)
{
    int weeks = days / 7;
    return days - weeks * 7;
}
```

**Which operation happens first on the return line?**

```c
return days - weeks * 7;
```

Multiplication takes priority over subtraction here. Read it as days minus the number of days already used up by the complete weeks. You can put parentheses around weeks times seven if that makes it easier to follow.

## 3. Run the example

Supply one value after `--input`. Read the returned number.

**Windows PowerShell**

```powershell
& $Uc interpret .\remaining.uc --input 15
```

**Bash**

```bash
umicom-c interpret remaining.uc --input 15
```

![Editor and PowerShell mock-up for remaining.uc.](screen.svg)

### Expected result

```text
1
```

This function returns the leftover days. It uses the same whole-week count as the first example. For a nonnegative input the remainder must be between zero and six.

## 4. Try it yourself

**If the result is zero, has the calculation failed?**

1. Leave the function unchanged. Replace the input `15` with `21` in the command.
2. Predict the result before you look at the next screen.
3. Use the second command for your terminal below.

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

Look at the twenty-one days. We can put all of them into three complete groups. That leaves nothing over. Zero is exactly the answer I want here. A result of seven would tell me I missed a complete week.

**Check your understanding.** Try 20 and then 22. Expect 6 and 1. Explain the change by locating the end of the third week.

## If you get a different result

If you see the number of weeks again, check the file in the command. The new file returns the difference after multiplying the week count by seven.

[Previous lesson](../011/lesson.md) · [Lesson index](../index.md) · [Next lesson](../013/lesson.md)
