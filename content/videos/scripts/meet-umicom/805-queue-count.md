<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/805-queue-count.md

PURPOSE:
Demonstrate trace_sum.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 805 · How do I pause inside a function?

[Step 1 · Inspect a running total in GDB](../../../start/visitor-debug-c/01-queue-count.md) · [Program and commands](../../../start/visitor-debug-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/trace_sum/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how do I pause inside a function?”

**Sammy** “Write three empty cells for the running total. Pause at each addition. Before you step over it, say what you expect the total to become.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/trace_sum/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

static int total(const int values[], size_t length)
{
~~~

**Islam** “Why type break before I type run?”

**Sammy** “The first command tells the debugger where you want it to pause. The second starts the program. Look for the source line in the function and wait for the debugger prompt before typing again.”

## 1:00–1:40 · Work through the example

**Sammy** “At the GDB prompt enter break total and then run, on separate lines.”

*On @image1, keep the debugger prompt and the current source line together. Enter one command at a time and distinguish the next instruction from the last completed one.*

## 1:40–2:10 · Check the answer

**Islam** “Execution stops inside total before the complete sum is available.”

*Next question on @image1 · How many elements did the caller pass?*

*Keep the current debugger session for the next command. Leave the [written exercise](../../../start/visitor-debug-c/01-queue-count.md) on screen.*

[Work through the example](../../../start/visitor-debug-c/01-queue-count.md) · [Previous episode](804-limits-sweep.md) · [Next episode](806-queue-arguments.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is the printer making one extra badge?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the printer making one extra badge?

**Episode 805** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate opening an executable in the debugger from starting it.

## 0:00–0:30 · A badge with no owner

*Islam (@image3) carries two bundles to Sammy (@image2) in the Umicom office.*

**Islam.** Sammy, would you mind telling me who this badge is for?

**Sammy.** Which badge?

**Islam.** Well, there were two already on the desk. I asked for three more. Look how many the computer says we’ve got.

**Sammy.** Six? We’d better find out where that last one came from.

## 0:30–1:10 · Work it out first

*Zoom to @image1. Islam puts the two bundles below the first two boxes.*

![Two ready badges and three extra badges should give five.](../../../assets/illustrations/visitor-debug/queue-count-start.png)

**Sammy.** Before we change anything, let’s count these together.

**Islam.** Two over here and three over there. Five altogether. Do I have to put another print statement into the program?

**Sammy.** You could. I’d like to show you another way. There’s a program called a debugger. We can use it to pause our own program and look at the numbers while it’s running.

## 1:10–1:37 · Wait at the prompt

*Change @image1 to PowerShell. Pause after opening GDB.*

![GDB reads queue-count.exe, waits for run and prints the unexpected six.](../../../assets/illustrations/visitor-debug/queue-count-result.png)

**Islam.** It just says GDB. Where’s my six gone?

**Sammy.** We’ve opened your program. We haven’t told it to start. Type run and press Enter.

**Islam.** There it is. Ready two, extra three. Expected five, got six.

## 1:37–2:02 · Return to the desk

*Sammy points to the small gap between the bundles.*

**Sammy.** Leave those there for me. Next time we’ll pause right where the two groups are meant to be added.

**Islam.** Good. I’d like to catch that extra badge on its way in.

[Work through the example](../../../start/visitor-debug-c/01-queue-count.md) · [Previous episode](804-limits-sweep.md) · [Next episode](806-queue-arguments.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A breakpoint tells GDB where to pause. Debug information associates machine instructions with source lines.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-debug-c/01-queue-count.md) on screen.*

**Sammy** “Here’s a question for the next step. How many elements did the caller pass?”
-->
