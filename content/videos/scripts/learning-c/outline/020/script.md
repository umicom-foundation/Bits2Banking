<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/020/script.md

PURPOSE:
Record a practical demonstration of Summary of C rules in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 020 · Summary of C rules

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Summary of C rules](../../../../../lessons/learning-c/workshops/read-a-statement.md)

## 0:00–0:22 · The question

*At the office monitor, Sara points to the example. Use the left pane of @image1.*

**Sara.** The compiler points at printf. Is that definitely where I made the mistake?

**Sammy.** Read the first diagnostic, then look one line above it. Here’s a correct copy. Cover the semicolon after the three. Where can the compiler first tell that something is missing?

## 0:22–0:58 · Declaration

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Summary of C rules — worked example and result](screen.svg)

```c
int count = 3;
printf("Measurements: %d\n", count);
return 0;
```

**Sammy.** The next name can be where the compiler notices that the declaration never ended. Restore the semicolon. Match the parentheses, check both braces around main and compare the spelling of count with its declaration.

## 0:58–1:40 · Call

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Declaration — count. Call — printf(...). Status — return 0](trace.svg)

**Sammy.** How could we check this without changing five different things at once?

**Sara.** Restore the missing semicolon, save and build again. I’d read the first remaining message before editing anything else.

*Sara turns back to the example.*

**Sara.** What if I capitalise just the name inside the call?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Status

**Sammy.** Count and count are different identifiers. The compiler needs a declaration for the exact name it sees. Restore the original spelling and rebuild.

*Hold on the result while Sara checks it against the example.*

```text
Check the line above
Restore ;
Measurements: 3
```

**Pause and practise** · Check punctuation, case, braces, declarations and the return statement.

[Previous · 019](../019/script.md) · [C video guide](../index.md) · [Next · 021](../021/script.md)
