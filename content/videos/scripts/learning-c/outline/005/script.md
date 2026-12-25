<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/005/script.md

PURPOSE:
Record a practical demonstration of The C language in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 005 · The C language

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The C language](../../../../../start/language-introductions/c.md)

**Before recording** · Save the six lines below as `hello.c`. Use `gcc -std=c17 -Wall -Wextra hello.c -o hello.exe` and then `.\hello.exe` in PowerShell. Topic 018 takes you through those commands.

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Adam reads it aloud. Use the left pane of @image1.*

**Adam.** I’ve opened hello.c. Is that what the computer runs?

**Sammy.** That’s the text we can read and change. C lets us organise instructions into functions. Find main, then look between the two braces. There’s a call to a library function called puts.

## 0:22–0:58 · Source

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The C language — worked example and result](screen.svg)

```c
#include <stdio.h>
int main(void)
{
    puts("Hello from Bits2Banking.");
    return 0;
}
```

**Sammy.** The quotation marks tell C where the message begins and ends. The library writes the characters and finishes the line. A compiler and linker turn the program into a file the operating system can start.

## 0:58–1:40 · Function

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Source — hello.c. Function — main. Screen — one line](trace.svg)

**Sammy.** What would you expect to see if I moved the closing quote one word to the left?

**Adam.** The last word would be outside the message. I’d check the quotes before trying to compile it.

*Adam turns back to the example.*

**Adam.** Can I change the message without changing how the program works?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Screen

**Sammy.** Change one word between the quotes. Leave the punctuation around it alone. Save, rebuild and run. Only the word you edited should be different.

*Hold on the result while Adam checks it against the example.*

```text
Hello from Bits2Banking.
```

**Pause and practise** · Identify source, a function and an executable.

[Previous · 004](../004/script.md) · [C video guide](../index.md) · [Next · 006](../006/script.md)
