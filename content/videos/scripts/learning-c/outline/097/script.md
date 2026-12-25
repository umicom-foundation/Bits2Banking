<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/097/script.md

PURPOSE:
Record a practical demonstration of Enumerated types in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 097 · Enumerated types

**Cast** · Sammy (@image2) and Sara (@image5) · **Estimated time** 2:27

**@image1** · [Screen mock-up](screen.svg) · [Three-step illustration](trace.svg)

**Lesson and practice files** · [Enumerated types](../../../../../lessons/learning-c/name-states-with-an-enum.md)

## 0:00–0:22 · The question

*Sammy brings up the example on the office projector. Sara reads it aloud. Use the left pane of @image1.*

**Sara.** How do I know whether a one means passed or failed?

**Sammy.** Open the enum definition. We’ve given the first state a value of zero. The following two names receive the next two values in order. Find the name beside one.

## 0:22–0:58 · Waiting

*Zoom in on the example. Trace the relevant lines with the pointer and leave the result covered. Allow about 15 seconds for the close-up.*

![Enumerated types — worked example and result](screen.svg)

```c
enum RunState {
    run_waiting = 0, run_passed, run_failed
};
enum RunState current = run_waiting;
current = run_passed;
```

**Sammy.** Print the description before and after the assignment using the lesson’s state_name function. That function uses a switch to turn the state into text. C doesn’t automatically turn an enum value into its spelling.

## 0:58–1:40 · Passed

*Switch @image1 to the illustration. Reveal each value as Sara follows the steps. Leave the last one covered for five seconds.*

![Waiting — 0. Passed — 1. Failed — 2](trace.svg)

**Sammy.** Could we understand the assignment without remembering what number stands for passed?

**Sara.** Yes. The name run_passed says what it means. The switch gives us the wording for the report.

*Sara turns back to the example.*

**Sara.** Where would we change the message if the last check failed?

*Give viewers time to work it out. Return to the screen and uncover the right pane.*

## 1:40–2:27 · Failed

**Sammy.** Set current to run_failed and follow the matching case. You’ll get failed. Keep the decision about the state separate from the words used to display it.

*Hold on the result while Sara checks it against the example.*

```text
Before execution: waiting
After execution: passed
```

**Pause and practise** · Give each state a name and a printed description.

[Previous · 096](../096/script.md) · [C video guide](../index.md) · [Next · 098](../098/script.md)
