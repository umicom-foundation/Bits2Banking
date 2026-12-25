<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/006/script.md

PURPOSE:
Record a practical demonstration of Reserved words and syntax in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 006 · Reserved words and syntax

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:22

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Reserved words and syntax](../../../../../lessons/learning-c/workshops/read-a-statement.md)

## 0:00–0:22 · The question

*At the workstation, Sara pauses before the next step. Use the left pane of @image1.*

**Sara.** Which words am I allowed to choose myself?

**Sammy.** Put your finger on int. That keyword tells C to expect an integer declaration here. Move one word to the right. I chose count because that’s what the value represents.

## 0:22–0:58 · Type

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Reserved words and syntax — worked example and result](screen.svg)

```c
int count = 3;
printf("Measurements: %d\n", count);
return 0;
```

**Sammy.** Read the line from the type to the semicolon. Now look for the same name outside the quotes in the next line. The compiler connects that use to the declaration. The word inside the quotes is part of the message.

## 0:58–1:40 · Name

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Type — int. Name — count. Initial value — 3](trace.svg)

**Sammy.** Can you find something here that looks a bit like a keyword but comes from a library?

**Sara.** The name printf. The standard I/O header tells the compiler how we can call that function.

*Sara turns back to the example.*

**Sara.** Could we call the variable return?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:22 · Initial value

**Sammy.** C already uses return as a keyword. Try measurements instead. Change both occurrences of count and check that the printed number is still three.

*Hold on the result while Sara checks it against the example.*

```text
Measurements: 3
```

**Pause and practise** · Tell a keyword from a name chosen by the programmer.

[Previous · 005](../005/script.md) · [C video guide](../index.md) · [Next · 007](../007/script.md)
