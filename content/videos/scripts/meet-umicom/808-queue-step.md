<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/808-queue-step.md

PURPOSE:
Demonstrate trace_sum.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 808 · Which integer is about to be added?

[Step 4 · Inspect a running total in GDB](../../../start/visitor-debug-c/04-queue-step.md) · [Program and commands](../../../start/visitor-debug-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/trace_sum/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which integer is about to be added?”

**Sammy** “The subscript selects one element. At the addition line i has already been initialised.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/trace_sum/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < length; ++i) {
        sum += values[i];
    }
~~~

**Islam** “How do I separate the position from the number at that position?”

**Sammy** “Print the loop variable first. Then print the array element selected by it. Keep the two answers side by side so you can see which number will be added to the total.”

## 1:00–1:40 · Work through the example

**Sammy** “Pause at the first addition. Enter print i and print values[i] separately.”

*On @image1, keep the debugger prompt and the current source line together. Enter one command at a time and distinguish the next instruction from the last completed one.*

## 1:40–2:10 · Check the answer

**Islam** “The index is zero. Its element is 72.”

*Next question on @image1 · What changes after a single step?*

*Keep the current debugger session for the next command. Leave the [written exercise](../../../start/visitor-debug-c/04-queue-step.md) on screen.*

[Work through the example](../../../start/visitor-debug-c/04-queue-step.md) · [Previous episode](807-queue-next.md) · [Next episode](809-queue-caller.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I get inside that function?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I get inside that function?

**Episode 808** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use step to see how a caller’s value becomes a parameter.

## 0:00–0:28 · A missing step

*Islam (@image3) calls Sammy (@image2) to her desk in the Umicom office.*

**Islam.** Hey Sammy, I’ve tried what you showed Sara. I typed next, and the number went straight from two to six. I wanted to see the addition.

**Sammy.** Where were you when you typed next?

**Islam.** Right here on the line with the brackets.

## 0:28–1:10 · Look inside the brackets

*Zoom to the line calling add_request on @image1.*

![The highlighted call sends current and three into add_request.](../../../assets/illustrations/visitor-debug/queue-step-start.png)

**Sammy.** This line asks another function to do the addition. With next you’re usually asking to see the result when that function comes back. Let’s start again and stop here.

**Islam.** Two badges ready. Three more requested. What do I type instead?

**Sammy.** Step. Now read me the name of the function you’re in.

**Islam.** Add request. Oh, there’s more going on in here than I thought.

## 1:10–1:46 · Watch the last addition

*Change @image1 to the selected stops. Hold on five before revealing the next reading.*

![After stepping into add_request, GDB shows a total of five before adding one and six afterwards.](../../../assets/illustrations/visitor-debug/queue-step-result.png)

**Sammy.** Go past the line that copies the two. Now go past the one that adds three. Print total for me.

**Islam.** Five. We could finish here.

**Sammy.** We could. What’s the next line asking us to do?

**Islam.** Add one. There’s that extra badge. If I type next now, I bet I’ll get six.

## 1:46–2:08 · See it change

*Islam checks the reading and turns to Sammy.*

**Islam.** Six. So next was fine. I was just outside the room where all the work was happening.

**Sammy.** Exactly. Now you know how to get in.

[Work through the example](../../../start/visitor-debug-c/04-queue-step.md) · [Previous episode](807-queue-next.md) · [Next episode](809-queue-caller.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write three empty cells for the running total. Pause at each addition. Before you step over it, say what you expect the total to become.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-debug-c/04-queue-step.md) on screen.*

**Sammy** “Here’s a question for the next step. What changes after a single step?”
-->
