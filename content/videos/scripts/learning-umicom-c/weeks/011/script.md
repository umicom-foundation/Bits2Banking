<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/011/script.md

PURPOSE:
  Record the demonstration of Umicom C practice. Count complete weeks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom C 011 · Count complete weeks

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [weeks.uc](weeks.uc)

Complete [Umicom C setup](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md) first. In PowerShell, keep the window where `$Uc` points to your compiler. In Bash, use a terminal with `umicom-c` available. Work in a fresh practice directory. Save the example as `weeks.uc`.

**Windows PowerShell**

```powershell
& $Uc interpret .\weeks.uc --input 15
```

**Bash**

```bash
umicom-c interpret weeks.uc --input 15
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Sammy, if fifteen days have passed, why does the program only give me two weeks?

**Sammy.** The Umicom C guide uses integer division to count whole weeks. We’ll give the program a number of days through `--input`. For the first two examples use nonnegative whole numbers. A full week takes seven days.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Days supplied · 15. Complete weeks · 2 × 7 = 14. Outside groups · 1 day.](trace.svg)

**Sammy.** Draw fifteen marks across a sheet of paper. Keep them together. This is the number that the command passes to the function when we run it.

**Sammy.** Underline the first seven marks. Underline the next seven separately. Count how many complete groups you managed to underline. There are two.

**Sammy.** Look at the one remaining mark. You can’t make a complete week from that day. Keep it in view, because we’ll work out how to report it in the next lesson.

**Islam.** Where did the fifteen come from? I can only see seven in the file.

**Sammy.** The seven belongs to the rule. We know how many days there are in a week. The fifteen belongs to this particular question. I’ll supply it when I run the program so that I can ask a different question without rewriting the function.

## 1:40–2:36 · Check the result

*Zoom in on this line in `weeks.uc`.*

```c
return days / 7;
```

**Islam.** Does the parameter name have to be days?

**Sammy.** The host looks for the entry named umicom run. The parameter name is the name we use inside the function. I’ve called it days so that when I read the division I can tell what I’m dividing by seven.

*Show @image1 full screen. Supply one value after `--input`. Read the returned number. Reveal the answer.*

![Editor and PowerShell mock-up for weeks.uc.](screen.svg)

```text
2
```

**Sammy.** For these nonnegative integers the quotient gives the number of complete groups. The program returns 2. It hasn’t rounded fifteen days to the nearest whole week.

## 2:36–3:40 · Try the second example

**Islam.** Can we get another week without changing the file?

*Leave the function unchanged. Replace the input `15` with `21` in the command. Use the second command for your terminal below. Pause before revealing the result.*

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

**Sammy.** Give it twenty-one days. I can now underline a third group. The calculation is exactly the same. All I’ve changed is the number after the input option. That’s the reason for giving this function a parameter.

**Sammy.** Try 6, then 7. The results should be 0 and 1. Which day completed the first group?

## Reference for the recording

```c
int umicom_run(int days)
{
    return days / 7;
}
```

[Previous topic](../../../../../lessons/03-native-code/developing-with-umicom-c/10-inspect-objects.md) · [Lesson index](../index.md) · [Next script](../012/script.md)
