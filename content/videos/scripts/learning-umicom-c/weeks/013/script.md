<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/013/script.md

PURPOSE:
  Record the demonstration of Umicom C practice. Distinguish zero from an invalid input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom C 013 · Distinguish zero from an invalid input

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [checked-weeks.uc](checked-weeks.uc)

Complete [Umicom C setup](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md) first. In PowerShell, keep the window where `$Uc` points to your compiler. In Bash, use a terminal with `umicom-c` available. Work in a fresh practice directory. Save the example as `checked-weeks.uc`.

**Windows PowerShell**

```powershell
& $Uc interpret .\checked-weeks.uc --input 0
```

**Bash**

```bash
umicom-c interpret checked-weeks.uc --input 0
```

## 0:00–0:34 · The question

*At the Umicom office, Sara points to the example in the editor. Keep the result covered on @image1.*

**Sara.** Hey Sammy. Can I tell an empty period from a typing mistake?

**Sammy.** Our input represents elapsed days. It may be zero. A negative value falls outside this exercise. Reserve `-1` as the function’s answer for a rejected input. A count of complete weeks can never legitimately be negative.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Initial answer · −1. First input · 0 days. Second input · −1 day.](trace.svg)

**Sammy.** Put minus one beside the result variable. It will stay there unless the program can calculate a valid number of complete weeks.

**Sammy.** Check whether zero is greater than or equal to zero. It is. Enter the block and divide zero by seven. The result variable now holds zero.

**Sammy.** Start again with minus one as the initial answer. This time the input fails the comparison. Skip the calculation. Follow the variable straight to the return line.

**Sara.** Why can’t we use zero to signal a problem?

**Sammy.** Try asking me how many complete weeks fit into three days. I have to say zero. Now if I gave the same answer for an input we don’t accept, you couldn’t tell which situation you had. We need to reserve a separate answer.

## 1:40–2:36 · Check the result

*Zoom in on this line in `checked-weeks.uc`.*

```c
if (days >= 0) {
```

**Sara.** Why put the result variable outside the braces of the condition?

**Sammy.** We’re going to read it after the decision, whichever path we take. By declaring it in the function before the condition we can give it an initial value and then update it inside the block.

*Show @image1 full screen. Supply one value after `--input`. Read the returned number. Reveal the answer.*

![Editor and PowerShell mock-up for checked-weeks.uc.](screen.svg)

```text
0
```

**Sammy.** The value returned by the function describes the input. Read the number displayed by the interpreter. The shell’s process status is a different piece of information.

## 2:36–3:40 · Try the second example

**Sara.** What should I see if I supply minus one?

*Leave the function unchanged. Replace the input `0` with `-1` in the command. Use the second command for your terminal below. Pause before revealing the result.*

**Windows PowerShell**

```powershell
& $Uc interpret .\checked-weeks.uc --input -1
```

**Bash**

```bash
umicom-c interpret checked-weeks.uc --input -1
```

![Practice mock-up for checked-weeks.uc after the change.](practice.svg)

```text
-1
```

**Sammy.** We should keep the answer we prepared before the condition. To check that we haven’t simply returned the input, repeat the example with minus eight. Both inputs are outside the allowed range and both should give the same result.

**Sammy.** Compare `--input -8` with `--input 6`. Expect −1 for the first and 0 for the second.

## Reference for the recording

```c
int umicom_run(int days)
{
    int weeks = -1;
    if (days >= 0) {
        weeks = days / 7;
    }
    return weeks;
}
```

[Previous script](../012/script.md) · [Lesson index](../index.md) · [Next script](../014/script.md)
