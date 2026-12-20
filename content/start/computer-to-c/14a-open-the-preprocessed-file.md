<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14a-open-the-preprocessed-file.md

PURPOSE:
Find your own code after GCC has read a header.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find your code after preprocessing

Open `margin.c` from [the picture exercise](13f-name-the-margin.md). The last time you tried it you may have left the width at 1281. Set it to `901` and save the file. We’ll use that width for the next four steps.

## 1. Check the folder

Use the terminal from [C setup](../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) in your `picture-caption` folder. These instructions use GCC in PowerShell 7 on Windows or GCC 14 in Bash on Ubuntu. Follow one set of commands on the same machine. If you already have files called `margin.i`, `margin.s` or `margin.o` that you want to keep, start with a copy of `margin.c` in an empty folder.

![The editor highlights the stdio include above main, frame 1280 and width 901.](../../assets/illustrations/office-video/margin-include.png)

Look at `#include <stdio.h>`. The **preprocessor** follows that instruction to a file called a **header**. Among other things, this header describes the arguments that functions such as `printf` accept.

## 2. Stop after the header has been read

The capital `-E` tells GCC to stop after preprocessing. The small `-o` tells it where to put the result. Run the first line. If you see an error, check the folder and the spelling of `margin.c` before going on.

**PowerShell 7**

```powershell
gcc -std=c17 -E margin.c -o margin.i
Get-Content .\margin.i -Tail 24
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -E margin.c -o margin.i
tail -n 24 margin.i
```

## 3. Read from the bottom

![A Bash preprocessing command and a search for the same width in margin.i.](../../assets/illustrations/office-video/margin-preprocessed.png)

Find `int width = 901;`. The statement is still C. If you can’t see it in the last 24 lines, open `margin.i` as text and search for `int width`. Some lines beginning with `#` tell the compiler which source file and line the following text came from. A comment you wrote may have disappeared.

Scroll up. Most of the extra text comes from the header and the headers it uses. A declaration of `printf` lets the compiler check a call. The library will supply the working function when we build and run the program.

Keep editing `margin.c`. Repeating the first command replaces `margin.i`, so a correction you make only in that file would be lost. [Review all four stops](../../simple-steps/picture-frame-build.md) whenever you lose track of a file.

[Previous](14-c-to-machine-code.md) · [Next · How do I recognise my program in Assembly?](14b-find-main-in-assembly.md) · [Course contents](index.md)

[Read the office conversation for episode 57](../../videos/scripts/meet-umicom/57-before-the-compiler.md) · [Compare the width check in five languages](14m-compare-width-checks.md)
