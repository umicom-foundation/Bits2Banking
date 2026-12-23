<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/809-queue-caller.md

PURPOSE:
Demonstrate trace_sum.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 809 · What changes after a single step?

[Step 5 · Inspect a running total in GDB](../../../start/visitor-debug-c/05-queue-caller.md) · [Program and commands](../../../start/visitor-debug-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/trace_sum/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what changes after a single step?”

**Sammy** “The addition reads both operands and stores their sum. The loop then returns to its control expression.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/trace_sum/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < length; ++i) {
        sum += values[i];
    }
~~~

**Adam** “Why inspect the total twice around the same line?”

**Sammy** “The first reading is the amount already accumulated. One step executes the addition. Compare the second reading with your prediction before you advance to another element.”

## 1:00–1:40 · Work through the example

**Sammy** “Enter next once from the first addition and then print sum.”

*On @image1, keep the debugger prompt and the current source line together. Enter one command at a time and distinguish the next instruction from the last completed one.*

## 1:40–2:10 · Check the answer

**Adam** “The first partial sum is 72.”

*Next question on @image1 · How can I watch the index move?*

*Keep the current debugger session for the next command. Leave the [written exercise](../../../start/visitor-debug-c/05-queue-caller.md) on screen.*

[Work through the example](../../../start/visitor-debug-c/05-queue-caller.md) · [Previous episode](808-queue-step.md) · [Next episode](810-queue-condition.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Who sent the same number twice?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Who sent the same number twice?

**Episode 809** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a backtrace and inspect the caller without running another instruction.

## 0:00–0:36 · Two threes

*At the Umicom office, Sammy (@image2) finds Adam (@image4) looking at two slips.*

**Adam.** Sammy, I’ve stopped right at the addition. It’s got three on the left and three on the right. No wonder we’re getting six.

**Sammy.** What should it have received?

**Adam.** Two and three. I can see what went in at the desk and what came out at the end. How do I find out who passed it those two threes?

## 0:36–1:11 · Follow the calls

*Zoom to @image1. Adam follows the arrows with his finger.*

![Main passes two and three into arrange. Arrange passes three twice to join_counts.](../../../assets/illustrations/visitor-debug/queue-caller-start.png)

**Sammy.** We started in main. That called arrange. Arrange asked join counts to add the two numbers. Let’s see whether those three functions are still there.

**Adam.** Aren’t the first two finished?

**Sammy.** They’re waiting for their answers. Type the letters B and T together in lower case. That gives us a backtrace.

## 1:11–1:44 · Read from zero

*Change @image1 to the numbered frames. Start with the top line.*

![Frame zero shows join_counts with two threes. Frame one shows arrange with two and three.](../../../assets/illustrations/visitor-debug/queue-caller-result.png)

**Adam.** Number zero is where we stopped. There are the two threes. Number one still has two and three.

**Sammy.** Type up. Now you can look at the request in arrange. Read the line where it hands over the numbers.

**Adam.** Order, comma, order. We’ve passed the order twice.

## 1:44–2:08 · Point back to the slip

*Sammy leaves the program paused.*

**Sammy.** Did the program go back in time when you typed up?

**Adam.** No. We’re still paused at the addition. I’m just looking at the person who asked for it.

[Work through the example](../../../start/visitor-debug-c/05-queue-caller.md) · [Previous episode](808-queue-step.md) · [Next episode](810-queue-condition.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The successive sums are 72, 145 and 178.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-debug-c/05-queue-caller.md) on screen.*

**Sammy** “Here’s a question for the next step. How can I watch the index move?”
-->
