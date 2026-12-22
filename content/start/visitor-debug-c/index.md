<!--
Umicom Bits2Banking
File: content/start/visitor-debug-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Inspect a running total in GDB

Pause a C program before an addition and observe how one iteration changes the total.

Write three empty cells for the running total. Pause at each addition. Before you step over it, say what you expect the total to become.

[Prepare the program](00-practice.md) · [Download trace_sum.c](../../labs/native/c-workshop/trace_sum.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/trace_sum/output.svg)

## Work through the program

Follow the steps in the same debugger session.

1. [How do I pause inside a function?](01-queue-count.md) · [Episode 805](../../videos/scripts/meet-umicom/805-queue-count.md)
2. [How many elements did the caller pass?](02-queue-arguments.md) · [Episode 806](../../videos/scripts/meet-umicom/806-queue-arguments.md)
3. [When is the initial value valid?](03-queue-next.md) · [Episode 807](../../videos/scripts/meet-umicom/807-queue-next.md)
4. [Which integer is about to be added?](04-queue-step.md) · [Episode 808](../../videos/scripts/meet-umicom/808-queue-step.md)
5. [What changes after a single step?](05-queue-caller.md) · [Episode 809](../../videos/scripts/meet-umicom/809-queue-caller.md)
6. [How can I watch the index move?](06-queue-condition.md) · [Episode 810](../../videos/scripts/meet-umicom/810-queue-condition.md)
7. [How do I check the value before the function returns?](07-queue-watch.md) · [Episode 811](../../videos/scripts/meet-umicom/811-queue-watch.md)
8. [How do I finish the run?](08-queue-recheck.md) · [Episode 812](../../videos/scripts/meet-umicom/812-queue-recheck.md)

## Review

The successive sums are 72, 145 and 178. If the debugger says there is no such variable, check which function and source line are active.

<!-- The original description is retained with the earlier lesson below.

Pause the program and find out why two badges plus three more can appear as six.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Follow a C program in GDB

The desk already has two badges. A colleague asks for three more. The printer queue shows six. How do you find the extra badge without filling the whole program with print statements?

Use the GNU Debugger, usually called GDB. You can pause a program, read its variables and follow the work from one function to the next.

![Open the program, pause, examine a call, follow the caller, stop on a bad request and check the repair.](../../assets/illustrations/visitor-debug/debug-route.png)

[Prepare GCC and GDB](00-practice.md) · [Review the difference between expected and actual](../visitor-repair-c/01-five-refused.md)

## Pause a program and read its values

- [1. Open the failing program in GDB](01-queue-count.md) · [Episode 805](../../videos/scripts/meet-umicom/805-queue-count.md)
- [2. Stop at a function and read its inputs](02-queue-arguments.md) · [Episode 806](../../videos/scripts/meet-umicom/806-queue-arguments.md)
- [3. Run one line and check what changed](03-queue-next.md) · [Episode 807](../../videos/scripts/meet-umicom/807-queue-next.md)
- [4. Go inside a function call](04-queue-step.md) · [Episode 808](../../videos/scripts/meet-umicom/808-queue-step.md)

### Find the caller and follow a change

- [5. Who supplied the wrong quantity?](05-queue-caller.md) · [Episode 809](../../videos/scripts/meet-umicom/809-queue-caller.md)
- [6. Pause only on the request you need](06-queue-condition.md) · [Episode 810](../../videos/scripts/meet-umicom/810-queue-condition.md)
- [7. Find the line that changes the total](07-queue-watch.md) · [Episode 811](../../videos/scripts/meet-umicom/811-queue-watch.md)
- [8. Prove the correction with a second request](08-queue-recheck.md) · [Episode 812](../../videos/scripts/meet-umicom/812-queue-recheck.md)

## What did the visitor enter?

[Test the text in a C form field](../visitor-fields-c/index.md). Check the text before it becomes an integer.

-->
