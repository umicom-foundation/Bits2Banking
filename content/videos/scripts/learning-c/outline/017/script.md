<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/017/script.md

PURPOSE:
Record a practical demonstration of Preprocess, compile, assemble and link in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 017 · Preprocess, compile, assemble and link

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Preprocess, compile, assemble and link](../../../../../lessons/learning-c/workshops/inside-the-compiler.md) · [Follow one C file through the compiler](../../../../../lessons/learning-c/follow-one-file-through-the-compiler.md)

**Before recording** · Use a fresh folder containing `remaining.c`. After each command, check the output filename before using it as input for the next one.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Adam reads it aloud. Use the left pane of @image1.*

**Adam.** Can we stop the build and look at what each tool produced?

**Sammy.** Open remaining.c. We’re going to keep the intermediate files. Run the first command and find the call to remaining near the end of the preprocessed text. Look for the number six in place of PLANNED.

## 0:22–0:58 · Preprocess

*Bring the terminal forward. Type one command at a time and hold on the prompt after each. Allow about 15 seconds for the close-up.*

![Preprocess, compile, assemble and link — worked example and result](screen.svg)

```powershell
gcc -E remaining.c -o remaining.i
gcc -S remaining.i -o remaining.s
gcc -c remaining.s -o remaining.o
gcc remaining.o -o remaining.exe
```

**Sammy.** The second command produces assembly you can read. The third makes an object containing machine instructions and information for the linker. The last command links the object with the required startup and library code.

## 0:58–1:40 · Compile

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Preprocess — .c → .i. Compile — .i → .s. Assemble — .s → .o](trace.svg)

**Sammy.** If the linker reports an error, which file tells you assembly has already finished?

**Adam.** The new object file from the third command. I’d check its name against the final command.

*Adam turns back to the example.*

**Adam.** Which file would I open to study the subtraction instruction?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Assemble

**Sammy.** Start with remaining.s. Search for the function name and compare the listing with the C expression. The exact instructions depend on your processor.

*Hold on the result while Adam checks it against the example.*

```text
remaining.i   text
remaining.s   assembly
remaining.o   object
remaining.exe program
```

**Pause and practise** · Identify the output of each stage in the GCC or Clang toolchain.

[Previous · 016](../016/script.md) · [C video guide](../index.md) · [Next · 018](../018/script.md)
