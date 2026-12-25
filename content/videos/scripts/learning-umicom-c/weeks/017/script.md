<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/017/script.md

PURPOSE:
  Record the example for Compile once and supply two inputs · Umicom C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom C 017 · Compile once and supply two inputs

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 017](lesson.md) · [weeks.c](weeks.c) · [Previous script](../016/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

## Before recording

Use the terminal from the Umicom C setup. Save `weeks.c`. In PowerShell run `& $Uc compile-input weeks.c weeks.umcb --c-entry`. On success enter `& $Uc exec-input weeks.umcb 20`. In Bash use `umicom-c compile-input weeks.c weeks.umcb --c-entry` and then `umicom-c exec-input weeks.umcb 20`. Stop on any error.

```c
int weeks(int days)
{
    // Return the number of complete groups for this call.
    return days / 7;
}
```

## 0:00–0:28 · Read the function

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Which file should I run after I compile the weeks function?

**Sammy.** In the earlier lesson the interpreter read the C source. Now we’ll ask Umicom C to save its instructions in a bytecode file and supply the number of days when we execute that file.

## 0:28–1:13 · Save the instructions

![Read the function · weeks.c. Save the instructions · weeks.umcb. Run the saved file · 20 ÷ 7 → 2](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Save the function in a fresh folder. The parameter receives the day count. The source contains no fixed test value.

**Sammy.** The compile command names the input first and the output second. The C entry option comes after the output filename.

**Sammy.** Give the bytecode file twenty days. Integer division counts complete groups. Six days remain outside the two whole weeks.

**Adam.** Where did the twenty come from?

**Sammy.** It follows the saved filename in the execution command. We can supply a different number to the same instructions without compiling the function again.

## 1:13–1:53 · Run the saved file

![Umicom C example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Underline the common filename in the compile and execution commands.*

**Adam.** How do we know which instructions we are running?

**Sammy.** Read the output filename of the compiler and the input filename on the execution line. They should point to the same saved file in this folder.

```text
2
```

**Adam.** Which argument must change to reach three weeks?

**Sammy.** Run only the execution command again. Use `& $Uc exec-input weeks.umcb 21` in PowerShell or `umicom-c exec-input weeks.umcb 21` in Bash.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
3
```

**Sammy.** The extra day completes the third group. Both answers came from one bytecode file. Changing an argument and changing a function are different operations.

**Adam.** Will an edit to weeks.c change an existing bytecode file?

**Sammy.** No. The saved instructions represent the source as it was when you compiled it.

**If the demonstration differs** · If execution cannot find the file, check the working folder and the compile result. After editing the function compile to a fresh output name before running it.

[Lesson 017](lesson.md) · [Previous script](../016/script.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next script · 018 · Check several arguments in one Umicom C run](../018/script.md)
