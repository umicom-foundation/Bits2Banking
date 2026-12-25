<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/011/lesson.md

PURPOSE:
  Guide the learner through Umicom C practice. Count complete weeks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 011 · Count complete weeks

[Video script](script.md) · [weeks.uc](weeks.uc) · [Umicom C course](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md)

**If fifteen days have passed, why does the program only give me two weeks?**

The Umicom C guide uses integer division to count whole weeks. We’ll give the program a number of days through `--input`. For the first two examples use nonnegative whole numbers. A full week takes seven days.

## 1. Work it out first

1. **Days supplied.** Draw fifteen marks across a sheet of paper. Keep them together. This is the number that the command passes to the function when we run it.
2. **Complete weeks.** Underline the first seven marks. Underline the next seven separately. Count how many complete groups you managed to underline. There are two.
3. **Outside groups.** Look at the one remaining mark. You can’t make a complete week from that day. Keep it in view, because we’ll work out how to report it in the next lesson.

![Days supplied · 15. Complete weeks · 2 × 7 = 14. Outside groups · 1 day.](trace.svg)

**Where did the fifteen come from? I can only see seven in the file.**

The seven belongs to the rule. We know how many days there are in a week. The fifteen belongs to this particular question. I’ll supply it when I run the program so that I can ask a different question without rewriting the function.

## 2. Prepare the Umicom C example

Complete [Umicom C setup](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md) first. In PowerShell, keep the window where `$Uc` points to your compiler. In Bash, use a terminal with `umicom-c` available. Work in a fresh practice directory. Save the example as `weeks.uc`.

```c
int umicom_run(int days)
{
    return days / 7;
}
```

**Does the parameter name have to be days?**

```c
return days / 7;
```

The host looks for the entry named umicom run. The parameter name is the name we use inside the function. I’ve called it days so that when I read the division I can tell what I’m dividing by seven.

## 3. Run the example

Supply one value after `--input`. Read the returned number.

**Windows PowerShell**

```powershell
& $Uc interpret .\weeks.uc --input 15
```

**Bash**

```bash
umicom-c interpret weeks.uc --input 15
```

![Editor and PowerShell mock-up for weeks.uc.](screen.svg)

### Expected result

```text
2
```

For these nonnegative integers the quotient gives the number of complete groups. The program returns 2. It hasn’t rounded fifteen days to the nearest whole week.

## 4. Try it yourself

**Can we get another week without changing the file?**

1. Leave the function unchanged. Replace the input `15` with `21` in the command.
2. Predict the result before you look at the next screen.
3. Use the second command for your terminal below.

**Windows PowerShell**

```powershell
& $Uc interpret .\weeks.uc --input 21
```

**Bash**

```bash
umicom-c interpret weeks.uc --input 21
```

![Practice mock-up for weeks.uc after the change.](practice.svg)

```text
3
```

Give it twenty-one days. I can now underline a third group. The calculation is exactly the same. All I’ve changed is the number after the input option. That’s the reason for giving this function a parameter.

**Check your understanding.** Try 6, then 7. The results should be 0 and 1. Which day completed the first group?

## If you get a different result

If the tool cannot find an input entry, check that the function is called `umicom_run` and takes one `int`. For this file, include `--input` and a number.

[Previous topic](../../../../../lessons/03-native-code/developing-with-umicom-c/10-inspect-objects.md) · [Lesson index](../index.md) · [Next lesson](../012/lesson.md)
