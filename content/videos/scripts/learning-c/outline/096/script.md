<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/096/script.md

PURPOSE:
Record a practical demonstration of typedef in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 096 · typedef

**Cast** · Sammy (@image2) and Adam (@image4) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [typedef](../../../../../lessons/learning-c/give-a-type-a-name-with-typedef.md)

## 0:00–0:22 · The question

*At the office monitor, Adam points to the example. Use the left pane of @image1.*

**Adam.** What exactly did we create on the typedef line?

**Sammy.** Start at the last word. Check count is the name we want to use when reading the rest of the program. Read back to unsigned long. That’s the type the new name describes.

## 0:22–0:58 · Original type

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![typedef — worked example and result](screen.svg)

```c
typedef unsigned long check_count;
check_count planned = 8UL;
check_count completed = 5UL;
check_count pending = planned - completed;
printf("%lu\n", pending);
```

**Sammy.** The typedef introduces another name for the same type. Storage for our counts comes from the following declarations. The conversion in printf still has to match unsigned long. Check that completed does not exceed planned before generalising this subtraction.

## 0:58–1:40 · Alias

*Switch @image1 to the illustration. Reveal each value as Adam follows the steps. Leave the last one covered for five seconds.*

![Original type — unsigned long. Alias — check_count. Object — pending = 3](trace.svg)

**Sammy.** Which line would you inspect before deciding how to print a check_count?

**Adam.** The typedef. That’s where I can see that it’s an unsigned long.

*Adam turns back to the example.*

**Adam.** Would sizeof give me a different number if I used the longer spelling?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Object

**Sammy.** Compare sizeof applied to check_count and unsigned long. They’re the same type. Which spelling makes the purpose of pending easier to recognise?

*Hold on the result while Adam checks it against the example.*

```text
3
```

**Pause and practise** · Read an alias alongside the type it names.

[Previous · 095](../095/script.md) · [C video guide](../index.md) · [Next · 097](../097/script.md)
