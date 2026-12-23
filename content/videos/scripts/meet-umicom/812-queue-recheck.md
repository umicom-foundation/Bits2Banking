<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/812-queue-recheck.md

PURPOSE:
Demonstrate trace_sum.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 812 · How do I finish the run?

[Step 8 · Inspect a running total in GDB](../../../start/visitor-debug-c/08-queue-recheck.md) · [Program and commands](../../../start/visitor-debug-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/trace_sum/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how do I finish the run?”

**Sammy** “Continue resumes execution until another stop or normal termination. The caller prints the returned integer.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/trace_sum/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int scores[] = {72, 73, 33};
    printf("Total: %d\n", total(scores, 3));
    return 0;
~~~

**Adam** “What’s the difference between continuing and quitting?”

**Sammy** “Continuing lets the program finish its own work, including printing the total. Quitting leaves the debugger and may interrupt a program that’s still running. Wait for the message that the program exited.”

## 1:00–1:40 · Work through the example

**Sammy** “At the return line enter continue. Read the output before entering quit.”

*On @image1, keep the debugger prompt and the current source line together. Enter one command at a time and distinguish the next instruction from the last completed one.*

## 1:40–2:10 · Check the answer

**Adam** “The terminal shows Total followed by 178. The debugger reports that the process exited.”

**Sammy** “If the debugger says there is no such variable, check which function and source line are active.”

*Finish the debugger session as shown. Leave the [written exercise](../../../start/visitor-debug-c/08-queue-recheck.md) on screen.*

[Work through the example](../../../start/visitor-debug-c/08-queue-recheck.md) · [Previous episode](811-queue-watch.md) · [Next episode](813-field-answer.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did the old mistake pass a test?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did the old mistake pass a test?

**Episode 812** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Repeat a failing addition with equal and unequal quantities to expose a misleading pass.

## 0:00–0:37 · A convincing answer

*Adam (@image4) holds up four badges at Sammy’s (@image2) desk in the Umicom office.*

**Adam.** Sammy, I tried your old program. Two on the desk and two more requested. It gave me four. It worked.

**Sammy.** If I took the two on the desk away and counted the new two twice, what would you get?

**Adam.** Four. Oh, I wouldn’t know which way you’d done it.

**Sammy.** Exactly. What could you change to catch me out?

## 0:37–1:15 · Choose different groups

*Zoom to @image1. Cover the result columns until Adam answers.*

![For two plus two both versions give four. With two plus three they disagree.](../../../assets/illustrations/visitor-debug/queue-recheck-start.png)

**Adam.** I’ll keep two on the desk and ask for three. I want five. If you count the three twice I’ll get six.

**Sammy.** Now turn the slips round. Three on the desk and two more requested.

**Adam.** Still five. But your old program would give me four. That’s a clever way of finding out which number you used twice.

## 1:15–1:41 · Read the corrected report

*Switch @image1 to the three checks. Follow the second and third lines slowly.*

![The ordinary run reports four, five and five for the three test cases, with zero failures.](../../../assets/illustrations/visitor-debug/queue-recheck-result.png)

**Sammy.** We’ve put the addition right. What do the last two lines of figures tell you?

**Adam.** Two and three gives five. Three and two gives five as well. The first example still works too.

## 1:41–2:06 · Keep the evidence

*Adam staples the three requests together.*

**Sammy.** Which ones would you keep for next time?

**Adam.** All three. But if somebody sent me just the first one with a great big tick, I’d ask to see the other two.

[Work through the example](../../../start/visitor-debug-c/08-queue-recheck.md) · [Previous episode](811-queue-watch.md) · [Opening series](index.md)

[Next episode · Why did I ask for five and get one?](813-field-answer.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The successive sums are 72, 145 and 178.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-debug-c/08-queue-recheck.md) on screen.*
-->
