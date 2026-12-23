<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/806-queue-arguments.md

PURPOSE:
Demonstrate trace_sum.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 806 · How many elements did the caller pass?

[Step 2 · Inspect a running total in GDB](../../../start/visitor-debug-c/02-queue-arguments.md) · [Program and commands](../../../start/visitor-debug-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/trace_sum/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how many elements did the caller pass?”

**Sammy** “The parameter length is available when the function starts. It limits the loop.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/trace_sum/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

static int total(const int values[], size_t length)
{
~~~

**Adam** “Does the debugger work out the number by looking at the array?”

**Sammy** “Look at the call in main. It passes the number separately. Printing the length inside the function shows the value the caller supplied. The pointer alone wouldn’t supply it.”

## 1:00–1:40 · Work through the example

**Sammy** “At the first breakpoint enter print length.”

*On @image1, keep the debugger prompt and the current source line together. Enter one command at a time and distinguish the next instruction from the last completed one.*

## 1:40–2:10 · Check the answer

**Adam** “The value should be 3. GDB may give the result a numbered label.”

*Next question on @image1 · When is the initial value valid?*

*Keep the current debugger session for the next command. Leave the [written exercise](../../../start/visitor-debug-c/02-queue-arguments.md) on screen.*

[Work through the example](../../../start/visitor-debug-c/02-queue-arguments.md) · [Previous episode](805-queue-count.md) · [Next episode](807-queue-next.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What does a breakpoint do?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What does a breakpoint do?

**Episode 806** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a breakpoint to check which two quantities reach a function.

## 0:00–0:30 · Too quick to see

*At an Umicom office terminal Adam (@image4) tries to read the calculation with Sammy (@image2).*

**Adam.** Sammy, you said we could stop this program. By the time I get my hand to the keyboard it’s finished.

**Sammy.** Tell it where to stop before you start.

**Adam.** How am I going to do that?

**Sammy.** Which part would you like to have a look at?

## 0:30–1:07 · Choose a stopping place

*Show the highlighted call on @image1. Point to the function name and leave the two arguments visible.*

![The call passes printed first and requested second.](../../../assets/illustrations/visitor-debug/queue-arguments-start.png)

**Adam.** Here, where it says combine. I’d like to see what numbers actually got there.

**Sammy.** That’s a good place. At the GDB prompt type break, a space, then combine. That sets a breakpoint. Now type run.

**Adam.** It’s stopped. Will I have to start all over again?

**Sammy.** No, we’re just paused inside the function.

## 1:07–1:42 · Read both numbers

*Switch @image1 to the debugger. Hold after each print command.*

![GDB pauses inside combine. Ready is two and extra is three.](../../../assets/illustrations/visitor-debug/queue-arguments-result.png)

**Sammy.** Ask it to print ready.

**Adam.** Dollar one equals two. Which number am I looking at?

**Sammy.** The two. That dollar one is a label GDB uses for its first answer. Ask for extra now.

**Adam.** Three. So they both got here safely. What do I press to let it finish?

## 1:42–2:06 · Let it go

*Adam puts a finger on Enter.*

**Sammy.** Type continue. Now what have you got?

**Adam.** Six. Well, at least I know we didn’t send it the wrong numbers.

**Sammy.** Exactly. That’s one possibility we can put aside.

[Work through the example](../../../start/visitor-debug-c/02-queue-arguments.md) · [Previous episode](805-queue-count.md) · [Next episode](807-queue-next.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The successive sums are 72, 145 and 178.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-debug-c/02-queue-arguments.md) on screen.*

**Sammy** “Here’s a question for the next step. When is the initial value valid?”
-->
