<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/028/script.md

PURPOSE:
Record a practical demonstration of Character input and output in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 028 · Character input and output

**Cast** · Sammy (@image2) and Islam (@image3) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Character input and output](../../../../../lessons/learning-c/read-and-write-one-character.md)

## 0:00–0:22 · The question

*At the office monitor, Islam points to the example. Use the left pane of @image1.*

**Islam.** Why did you declare an int when we only want one character?

**Sammy.** We need to tell the difference between a byte we’ve read and the special result EOF. Keep the answer from getchar in an int until we have checked it.

## 0:22–0:58 · Read

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Character input and output — worked example and result](screen.svg)

```c
int status = getchar();
if (status == EOF)
    return 1;
putchar(status);
```

**Sammy.** Type a capital R and press Enter. This small excerpt echoes the first character. The longer program checks for R or H and checks the output too. Look for the extra newline left by pressing Enter.

## 0:58–1:40 · Check

*Switch @image1 to the illustration. Reveal each value as Islam follows the steps. Leave the last one covered for five seconds.*

![Read — getchar(). Check — EOF?. Write — putchar](trace.svg)

**Sammy.** Where would you check for a read error if the result was EOF?

**Islam.** I’d check the error indicator on standard input before deciding we’d simply reached the end.

*Islam turns back to the example.*

**Islam.** Would a second getchar wait for me to type again?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Write

**Sammy.** With that line of input, the newline is already waiting. Trace a second read on paper. Then see how the full example handles the rest of the line.

*Hold on the result while Islam checks it against the example.*

```text
Input: R
Echo: R
```

**Pause and practise** · Keep the read result in an int until you have checked for EOF.

[Previous · 027](../027/script.md) · [C video guide](../index.md) · [Next · 029](../029/script.md)
