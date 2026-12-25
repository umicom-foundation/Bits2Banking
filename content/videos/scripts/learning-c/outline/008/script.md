<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/008/script.md

PURPOSE:
Record a practical demonstration of The main function in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 008 · The main function

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [The main function](../../../../../lessons/learning-c/01-read-your-first-program.md)

**Before recording** · Use the greeting program from 005. Include `stdio.h` above main so the declaration of puts is available.

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** I see a zero in the program. Why didn’t it appear under the greeting?

**Sammy.** There are two different destinations. Find main. In this program, void tells us it takes no arguments. The int on the left tells us it sends an integer back when it finishes.

## 0:22–0:58 · Start

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![The main function — worked example and result](screen.svg)

```c
int main(void)
{
    puts("Hello from Bits2Banking.");
    return 0;
}
```

**Sammy.** Watch the terminal after we run the executable. Only the greeting appears. Before running another program, type the PowerShell command on the right to inspect the last native program’s exit status. Zero indicates success here.

## 0:58–1:40 · Standard output

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Start — main. Standard output — greeting. Exit status — 0](trace.svg)

**Sammy.** If someone sees the greeting but misses the status, where should they look?

**Islam.** Back at the prompt. I’d ask the shell straight away, before running anything else.

*Islam turns back to the example.*

**Islam.** How would I check that in Bash?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Exit status

**Sammy.** Type echo $? immediately after running the executable. Compare the number you see with the return line, then change the greeting and check the number again.

*Hold on the result while Islam checks it against the example.*

```text
Hello from Bits2Banking.
PS> $LASTEXITCODE
0
```

**Pause and practise** · Find where execution begins and what the return value means.

[Previous · 007](../007/script.md) · [C video guide](../index.md) · [Next · 009](../009/script.md)
