<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/015/script.md

PURPOSE:
  Record the demonstration of Umicom C practice. Preview an ordinary C function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom C 015 · Preview an ordinary C function

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated duration** 3:40 including pauses

**@image1** · [Illustration](trace.svg) · [First screen](screen.svg) · [Practice screen](practice.svg)

**Before filming** · [Lesson](lesson.md) · [whole.c](whole.c)

Complete [Umicom C setup](../../../../../lessons/03-native-code/developing-with-umicom-c/index.md) first. In PowerShell, keep the window where `$Uc` points to your compiler. In Bash, use a terminal with `umicom-c` available. Work in a fresh practice directory. Save the example as `whole.c`.

**Windows PowerShell**

```powershell
& $Uc interpret .\whole.c --c-entry 15
```

**Bash**

```bash
umicom-c interpret whole.c --c-entry 15
```

## 0:00–0:34 · The question

*At the Umicom office, Islam points to the example in the editor. Keep the result covered on @image1.*

**Islam.** Sammy, can I try a calculation without adding a main function?

**Sammy.** The Umicom C interpreter has an entry option for a supported C function. Save this small calculation in a `.c` file. Give it one nonnegative whole number. The interpreter will supply that argument for us.

## 0:34–1:40 · Follow the three steps

*Show the illustration on @image1. Reveal one column at a time. Pause at each number before moving on.*

![Source · weeks. Argument · 15 days. Return · 2 weeks.](trace.svg)

**Sammy.** Read the declaration from left to right. The function takes a number of days and gives us an integer. There is no input statement in this file.

**Sammy.** Find the number following the C entry option in the command. That’s where fifteen comes from. Set aside two groups of seven days on paper.

**Sammy.** One day is still outside the groups. The function returns the number of complete groups. Read the result printed by the tool.

**Islam.** Is this the same entry as the last exercise?

**Sammy.** In the previous exercise the function was called `umicom_run`. Here the function is called `weeks`. The `--c-entry` option lets the interpreter call it by its ordinary C name.

## 1:40–2:36 · Check the result

*Zoom in on this line in `whole.c`.*

```c
return days / 7;
```

**Islam.** Would a normal C compiler run this file on its own?

**Sammy.** A conventional hosted C executable needs an entry point. Here the interpreter supplies the calling environment for this particular function. We can inspect the result without building a standalone program.

*Show @image1 full screen. Read the arguments after `--c-entry`. Read the returned number. Reveal the answer.*

![Editor and PowerShell mock-up for whole.c.](screen.svg)

```text
2
```

**Sammy.** The answer is 2. The extra day does not count as another full week.

## 2:36–3:40 · Try the second example

**Islam.** Do we have to change the file to try three weeks?

*Change the argument after `--c-entry` from 15 to 21. Use the new command for your terminal below. Pause before revealing the result.*

**Windows PowerShell**

```powershell
& $Uc interpret .\whole.c --c-entry 21
```

**Bash**

```bash
umicom-c interpret whole.c --c-entry 21
```

![Practice mock-up for whole.c after the change.](practice.svg)

```text
3
```

**Sammy.** No. Give it twenty-one in the next command. The same line divides the new argument by seven. Now all three groups are complete.

**Sammy.** Try 7 and 6. Expect 1 and 0 in that order.

## Reference for the recording

```c
int weeks(int days)
{
    return days / 7;
}
```

[Previous script](../014/script.md) · [Lesson index](../index.md) · [Next script](../016/script.md)
