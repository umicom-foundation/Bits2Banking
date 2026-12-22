<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14a-open-the-preprocessed-file.md

PURPOSE:
Follow variable.c through GCC and inspect the result of step 1 in the build.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find your code after preprocessing

GCC can save the text it prepares before translating a program. That first step is called **preprocessing**. We’ll use it to answer a question about the previous lesson. Where does the compiler learn how to check our call to `printf`?

## 1. Start with one saved file

Open [variable.c](../../labs/native/c-workshop/variable.c) from [the lesson on integer variables](13f-name-the-margin.md). If you tried the exercise with 73, set the value back to 72 and save. Use an empty practice folder so the commands won’t replace any files you need.

~~~c
#include <stdio.h>

int main(void)
{
    int score = 72;
    printf("%d\n", score);
    return 0;
}
~~~

![Start with variable.c. Trace the include line, then point to the score.](../../assets/illustrations/c-workshop/build/score.svg)

The first line names a **header**. A header can contain declarations that tell the compiler what arguments a function accepts and what kind of value it returns.

## 2. Ask GCC for the prepared text

Open the terminal in the folder containing `variable.c`. If you installed only the versioned command `gcc-14` on Ubuntu, use `gcc-14` wherever you see `gcc`. Choose one set of instructions and stay on that computer throughout the four steps. If GCC is missing, [check the compiler installation](../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) before continuing.

**PowerShell on Windows**

~~~powershell
Get-Item .\variable.c
gcc -std=c17 -E variable.c -o variable.i
Get-Content .\variable.i -Tail 12
~~~

**Bash on Linux**

~~~bash
ls -l variable.c
gcc -std=c17 -E variable.c -o variable.i
tail -n 12 variable.i
~~~

The capital `-E` stops after preprocessing. The lowercase `-o` names the output. If GCC says it cannot find `variable.c`, compare the filename in your editor with the file listed by the first command. Check for an extra `.txt` extension.

## 3. Locate your own code

![Find your code in variable.i. Find the assignment near the end and locate the declaration in the editor.](../../assets/illustrations/c-workshop/build/preprocess.svg)

1. Open `variable.i` in the same editor. Search for `int score`. If spacing differs, search for just `score` near the end.
2. Find the call that passes the value of `score` to `printf`.
3. Search backwards for `printf`. Find a declaration for the function. Look for its parameter types. Your system may include additional words in that declaration.

The header supplies information about the function. The implementation that handles the output comes from the C library. Keep `variable.i` for the next step. Edit only `variable.c`, because repeating the command replaces the prepared file.

[Previous](14-c-to-machine-code.md) · [Episode 57](../../videos/scripts/meet-umicom/57-before-the-compiler.md) · [All four commands](../../simple-steps/picture-frame-build.md) · [Next](14b-find-main-in-assembly.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Find your own code after GCC has read a header.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
