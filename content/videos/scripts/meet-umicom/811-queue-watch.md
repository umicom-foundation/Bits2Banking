<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/811-queue-watch.md

PURPOSE:
Demonstrate trace_sum.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 811 · How do I check the value before the function returns?

[Step 7 · Inspect a running total in GDB](../../../start/visitor-debug-c/07-queue-watch.md) · [Program and commands](../../../start/visitor-debug-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/trace_sum/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how do I check the value before the function returns?”

**Sammy** “The return statement runs after the final iteration. The local sum still exists at that point.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/trace_sum/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    return sum;
}
~~~

**Islam** “Why stop at the return statement instead of just after it?”

**Sammy** “The local sum is still in scope while this function is active. Inspect it now. After the return you’ll be back in the caller, which receives the value but has different local variables.”

## 1:00–1:40 · Work through the example

**Sammy** “Use next until GDB shows return sum. Enter print sum.”

*On @image1, keep the debugger prompt and the current source line together. Enter one command at a time and distinguish the next instruction from the last completed one.*

## 1:40–2:10 · Check the answer

**Islam** “The final value is 178. The partial sums were 72, 145 and 178.”

*Next question on @image1 · How do I finish the run?*

*Keep the current debugger session for the next command. Leave the [written exercise](../../../start/visitor-debug-c/07-queue-watch.md) on screen.*

[Work through the example](../../../start/visitor-debug-c/07-queue-watch.md) · [Previous episode](810-queue-condition.md) · [Next episode](812-queue-recheck.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can GDB tell me when a number changes?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can GDB tell me when a number changes?

**Episode 811** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Follow a watched value across two separate writes.

## 0:00–0:41 · A difficult line to find

*Islam (@image3) pulls up a chair next to Sammy (@image2) at the Umicom office.*

**Islam.** Sammy, you showed me how to stop at a line. What happens when I don’t know which line I’m looking for?

**Sammy.** What do you know?

**Islam.** Our count is right when we start. Somewhere along the way we get an extra badge.

**Sammy.** Do you know the name of the variable holding that count?

**Islam.** Queued.

**Sammy.** Well, let’s ask GDB to keep an eye on it for us.

## 0:41–1:13 · Choose the variable

*Zoom to @image1. Pause at the start of post.*

![The function adds a request and then increments the queue again.](../../../assets/illustrations/visitor-debug/queue-watch-start.png)

**Sammy.** We’ve stopped here with two badges ready. If we add the order, what change should we see?

**Islam.** Two should become five. That’s the only change I’d expect.

**Sammy.** At the prompt type watch, a space, then queued. We’ve just set a watchpoint. Now continue.

## 1:13–1:47 · Two changes

*Switch @image1 to the old and new values. Wait between the two changes.*

![The first change takes queued from two to five. The second takes it from five to six.](../../../assets/illustrations/visitor-debug/queue-watch-result.png)

**Islam.** Old value two. New value five. So far so good. Shall I continue again?

**Sammy.** Please do.

**Islam.** It’s stopped again. Five has become six. But Sammy, it’s pointing at the end of the function.

**Sammy.** The change has already happened. Look at the line just above that brace.

## 1:47–2:08 · Go back one line

*Islam points to the small pair of plus signs on the listing.*

**Islam.** There it is. Those two plus signs add one more.

**Sammy.** And now you’ve found your line without having to guess where to stop.

[Work through the example](../../../start/visitor-debug-c/07-queue-watch.md) · [Previous episode](810-queue-condition.md) · [Next episode](812-queue-recheck.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write three empty cells for the running total. Pause at each addition. Before you step over it, say what you expect the total to become.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-debug-c/07-queue-watch.md) on screen.*

**Sammy** “Here’s a question for the next step. How do I finish the run?”
-->
