<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/062/script.md

PURPOSE:
Record a practical demonstration of Functions in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 062 · Functions

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Functions](../../../../../lessons/learning-c/06-functions-with-a-contract.md)

**Before recording** · The short program here checks its answer through the exit status. It prints nothing. In PowerShell inspect `$LASTEXITCODE` after running it. Zero confirms that left was three.

## 0:00–0:22 · The question

*At the workstation, Sara pauses before the next step. Use the left pane of @image1.*

**Sara.** How does the five get from main into a function with a different name for it?

**Sammy.** Line up the call with the function definition. Five is the first argument, so the first parameter, total, receives five. The second parameter, completed, receives two.

## 0:22–0:58 · Arguments

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Functions — worked example and result](screen.svg)

```c
int RemainingLessons(int total, int completed)
{
    return total - completed;
}
int main(void)
{
    int left = RemainingLessons(5, 2);
    return left == 3 ? 0 : 1;
}
```

**Sammy.** Follow control into the function, subtract and follow the return back to the call. The returned integer becomes the starting value of left. The full course function also checks whether those counts make sense.

## 0:58–1:40 · Parameters

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Arguments — 5, 2. Parameters — total, completed. Return — 3](trace.svg)

**Sammy.** Who decides what happens to the three after the function returns?

**Sara.** The caller. This time it keeps the result in left.

*Sara turns back to the example.*

**Sara.** If I change two to five, does the function definition change?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Return

**Sammy.** The calculation stays the same. Only the second argument changes. A total of five with five completed gives zero. Try that call beside the first one.

*Hold on the result while Sara checks it against the example.*

```text
total = 5
completed = 2
left = 3
```

**Pause and practise** · Identify parameters, arguments and the returned value.

[Previous · 061](../061/script.md) · [C video guide](../index.md) · [Next · 063](../063/script.md)
