<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/807-queue-next.md

PURPOSE:
Demonstrate trace_sum.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 807 · When is the initial value valid?

[Step 3 · Inspect a running total in GDB](../../../start/visitor-debug-c/03-queue-next.md) · [Program and commands](../../../start/visitor-debug-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/trace_sum/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, when is the initial value valid?”

**Sammy** “A highlighted source line normally shows the next statement to execute. The initialiser must run before we rely on sum.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/trace_sum/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    int sum = 0;
    for (size_t i = 0; i < length; ++i) {
~~~

**Sara** “If I can see the initialisation line, can I read the sum already?”

**Sammy** “A debugger often shows the next statement to execute. Step past the initialisation before trusting the variable. Use the displayed source line to decide when to inspect it.”

## 1:00–1:40 · Work through the example

**Sammy** “Use next until the loop header appears, then print sum.”

*On @image1, keep the debugger prompt and the current source line together. Enter one command at a time and distinguish the next instruction from the last completed one.*

## 1:40–2:10 · Check the answer

**Sara** “The total is zero before the first addition.”

*Next question on @image1 · Which integer is about to be added?*

*Keep the current debugger session for the next command. Leave the [written exercise](../../../start/visitor-debug-c/03-queue-next.md) on screen.*

[Work through the example](../../../start/visitor-debug-c/03-queue-next.md) · [Previous episode](806-queue-arguments.md) · [Next episode](808-queue-step.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Has the highlighted line run yet?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Has the highlighted line run yet?

**Episode 807** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a running count before and after a single source line.

## 0:00–0:31 · One line ahead

*Sara (@image5) waves Sammy (@image2) over to a monitor at the Umicom office.*

**Sara.** Hey Sammy, I’m looking straight at the line that adds three. I’ve asked it to print the count and it’s still two. Is the debugger behind?

**Sammy.** Let’s see. If I ask you to add three, what’s the number you start with?

**Sara.** Two.

**Sammy.** Fine. Hold that thought.

## 0:31–1:08 · Keep the running total

*Zoom to the three stops on @image1. Sara writes two on a pad.*

![Start with two, add three to reach five, then add one to reach six.](../../../assets/illustrations/visitor-debug/queue-next-start.png)

**Sammy.** Our first group adds three. Our second adds one. What figures will you have on your pad?

**Sara.** Two to begin with. Then five. Then six.

**Sammy.** Now put your pencil on the first addition, but wait for me to say go. How much have you got?

**Sara.** Still two. Ah, it’s waiting for me.

## 1:08–1:41 · Take one step

*Switch @image1 to the count readings. Show next before revealing each new answer.*

![GDB reports counts of two, five and six with next between readings.](../../../assets/illustrations/visitor-debug/queue-next-result.png)

**Sammy.** That’s right. Type next and press Enter. Which addition is it showing you now?

**Sara.** The one that adds one. If I print the count now I ought to see five. There it is.

**Sammy.** Try next once more.

**Sara.** Six. And now it’s pointing at return.

## 1:41–2:06 · Make a prediction

*Sara points back to the paper.*

**Sammy.** If we added the single badge first, would you still finish with six?

**Sara.** Yes, but I’d see three in the middle. Now I know where to stop to check it.

[Work through the example](../../../start/visitor-debug-c/03-queue-next.md) · [Previous episode](806-queue-arguments.md) · [Next episode](808-queue-step.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the debugger says there is no such variable, check which function and source line are active.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-debug-c/03-queue-next.md) on screen.*

**Sammy** “Here’s a question for the next step. Which integer is about to be added?”
-->
