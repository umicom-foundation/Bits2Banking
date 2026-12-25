<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-umicom-c/weeks/017/lesson.md

PURPOSE:
  Guide the learner through Compile once and supply two inputs · Umicom C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Umicom C 017 · Compile once and supply two inputs

[Video script](script.md) · [weeks.c](weeks.c) · [Previous lesson](../016/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

**Which file should I run after I compile the weeks function?**

In the earlier lesson the interpreter read the C source. Now we’ll ask Umicom C to save its instructions in a bytecode file and supply the number of days when we execute that file.

## 1. Before you run it

![Read the function · weeks.c. Save the instructions · weeks.umcb. Run the saved file · 20 ÷ 7 → 2](trace.svg)

1. **Read the function.** Save the function in a fresh folder. The parameter receives the day count. The source contains no fixed test value.
2. **Save the instructions.** The compile command names the input first and the output second. The C entry option comes after the output filename.
3. **Run the saved file.** Give the bytecode file twenty days. Integer division counts complete groups. Six days remain outside the two whole weeks.

**Where did the twenty come from?**

It follows the saved filename in the execution command. We can supply a different number to the same instructions without compiling the function again.

## 2. Try it on your computer

Use the terminal from the Umicom C setup. Save `weeks.c`. In PowerShell run `& $Uc compile-input weeks.c weeks.umcb --c-entry`. On success enter `& $Uc exec-input weeks.umcb 20`. In Bash use `umicom-c compile-input weeks.c weeks.umcb --c-entry` and then `umicom-c exec-input weeks.umcb 20`. Stop on any error.

```c
int weeks(int days)
{
    // Return the number of complete groups for this call.
    return days / 7;
}
```

![Umicom C example with the expected result](screen.svg)

**How do we know which instructions we are running?**

Read the output filename of the compiler and the input filename on the execution line. They should point to the same saved file in this folder.

### Expected result

```text
2
```

## 3. Which argument must change to reach three weeks?

Run only the execution command again. Use `& $Uc exec-input weeks.umcb 21` in PowerShell or `umicom-c exec-input weeks.umcb 21` in Bash.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
3
```

The extra day completes the third group. Both answers came from one bytecode file. Changing an argument and changing a function are different operations.

### If your result differs

If execution cannot find the file, check the working folder and the compile result. After editing the function compile to a fresh output name before running it.

## 4. Check your understanding

Will an edit to weeks.c change an existing bytecode file?

**Worked answer.** No. The saved instructions represent the source as it was when you compiled it.

[Video script](script.md) · [Previous lesson](../016/lesson.md) · [All lessons](../index.md) · [Practical courses](../../../../../lessons/practical-courses/index.md)

[Next lesson · 018 · Check several arguments in one Umicom C run](../018/lesson.md)
