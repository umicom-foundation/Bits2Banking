<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/810-queue-condition.md

PURPOSE:
Demonstrate trace_sum.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 810 · How can I watch the index move?

[Step 6 · Inspect a running total in GDB](../../../start/visitor-debug-c/06-queue-condition.md) · [Program and commands](../../../start/visitor-debug-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/trace_sum/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how can I watch the index move?”

**Sammy** “The increment belongs to the loop header. The next visit to the body uses a new index.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/trace_sum/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int sum = 0;
    for (size_t i = 0; i < length; ++i) {
        sum += values[i];
~~~

**Sara** “Is the second addition always exactly two debugger commands away?”

**Sammy** “The stops depend on how the source lines map to the compiled instructions. Follow the displayed line until you reach the addition again. Confirm the new index before reading the element.”

## 1:00–1:40 · Work through the example

**Sammy** “Step to the second addition. Inspect i and values[i] again.”

*On @image1, keep the debugger prompt and the current source line together. Enter one command at a time and distinguish the next instruction from the last completed one.*

## 1:40–2:10 · Check the answer

**Sara** “The index is 1 and the selected element is 73.”

*Next question on @image1 · How do I check the value before the function returns?*

*Keep the current debugger session for the next command. Leave the [written exercise](../../../start/visitor-debug-c/06-queue-condition.md) on screen.*

[Work through the example](../../../start/visitor-debug-c/06-queue-condition.md) · [Previous episode](809-queue-caller.md) · [Next episode](811-queue-watch.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I stop on one particular visitor?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I stop on one particular visitor?

**Episode 810** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Stop at one visitor number with a conditional breakpoint.

## 0:00–0:32 · The request in question

*Sara (@image5) brings a visitor number to Sammy (@image2) at the Umicom office.*

**Sara.** Hey Sammy, I need to check the third request. Yesterday I kept pressing continue and went straight past it. Can I tell the debugger which one I want?

**Sammy.** Yes. What do you know about it?

**Sara.** It was for three badges.

**Sammy.** Have a look at the list before you decide.

## 0:32–1:07 · Choose the right column

*Show @image1. Cover the visitor numbers and point at the two threes.*

![Two requests have quantity three. Only one has visitor number 43.](../../../assets/illustrations/visitor-debug/queue-condition-start.png)

**Sara.** Oh, two people asked for three. I’ve got the number here. Forty-three.

**Sammy.** Good. If we told it to stop whenever somebody asked for three, how many times would it stop?

**Sara.** Twice. If I use forty-three it should only stop once.

**Sammy.** Exactly. We can put a condition on our breakpoint.

## 1:07–1:44 · Let the first two pass

*Switch @image1 to GDB. Follow the first command with the pointer.*

![Orders for 41 and 42 appear before GDB stops inside show_order for visitor 43.](../../../assets/illustrations/visitor-debug/queue-condition-result.png)

**Sammy.** After the function name we type if, then visitor, two equals signs and forty-three. Now run it.

**Sara.** There go forty-one and forty-two. It’s stopped. I haven’t even seen forty-three printed yet.

**Sammy.** The pause is inside the function, before it prints. Ask GDB for the visitor number.

**Sara.** Forty-three. And the quantity is three.

## 1:44–2:07 · Resume the list

*Sara types continue.*

**Sara.** Now there’s forty-three and forty-four as well. I was worried I’d left somebody out.

**Sammy.** Everyone’s still on your list. All we changed was where we paused.

[Work through the example](../../../start/visitor-debug-c/06-queue-condition.md) · [Previous episode](809-queue-caller.md) · [Next episode](811-queue-watch.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the debugger says there is no such variable, check which function and source line are active.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-debug-c/06-queue-condition.md) on screen.*

**Sammy** “Here’s a question for the next step. How do I check the value before the function returns?”
-->
