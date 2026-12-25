<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/010/script.md

PURPOSE:
Record a practical demonstration of C keyword table and examples in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 010 · C keyword table and examples

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [C keyword table and examples](../../../../../lessons/03-native-code/c23-keyword-reference/index.md)

## 0:00–0:22 · The question

*At the workstation, Adam pauses before the next step. Use the left pane of @image1.*

**Adam.** There’s a whole table of keywords. How would you use it while reading code?

**Sammy.** Let’s look up three words from a program you already know. Find int in the table. Read the example beside it, then find the name being declared in our own program.

## 0:22–0:58 · Declaration

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![C keyword table and examples — worked example and result](screen.svg)

```c
int count = 3;
if (count > 0) {
    return 0;
}
return 1;
```

**Sammy.** Now find if. The expression in parentheses decides whether to enter the braces. Look up return last. When the first return runs, the function ends immediately. The later return is still useful if the condition fails.

## 0:58–1:40 · Decision

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Declaration — int. Decision — if. Leave function — return](trace.svg)

**Sammy.** Which word takes us out of the function even though there’s another line below it?

**Adam.** Return. If the test succeeds here, we never reach the second return.

*Adam turns back to the example.*

**Adam.** Can we follow it with count set to zero?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Leave function

**Sammy.** Zero is not greater than zero. Skip the braces and take the last return. Check the language edition in the reference when you meet an unfamiliar keyword in older C.

*Hold on the result while Adam checks it against the example.*

```text
count is 3
condition true
exit status 0
```

**Pause and practise** · Find a keyword, read its example and identify the declaration or statement it affects.

[Previous · 009](../009/script.md) · [C video guide](../index.md) · [Next · 011](../011/script.md)
