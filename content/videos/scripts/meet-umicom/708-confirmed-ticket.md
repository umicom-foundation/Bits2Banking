<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/708-confirmed-ticket.md

PURPOSE:
Demonstrate copy_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 708 · How do I check that only two values changed?

[Step 8 · Change a copy without changing the array](../../../start/visitor-amend-c/08-confirmed-ticket.md) · [Program and commands](../../../start/visitor-amend-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how do I check that only two values changed?”

**Sammy** “Trace the loop once for each index. Compare the cells before moving on. Stop when the index reaches the number of cells.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_array/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    puts("Index Original Copy");
    for (size_t i = 0; i < 3; ++i) {
        printf("%zu     %d       %d\n",
~~~

**Adam** “What counts as one change in this loop?”

**Sammy** “Use the same index on both sides of the comparison. Add one to the counter only if that pair differs. Print the counter once after the loop so you see the final total.”

## 1:00–1:40 · Work through the example

**Sammy** “Introduce a counter initialised to zero before the loop. Increase it when original.value[i] differs from copy.value[i]. Print it after the loop.”

*On @image1, keep the original and the copy side by side. Draw the pointer only to the selected member and pause after each write.*

## 1:40–2:10 · Check the answer

**Adam** “The counter should finish at two. If it stays at one, check that you have not reset it inside the loop.”

**Sammy** “If the two leading values become identical, check which row supplies the second assignment.”

*Leave the [written exercise](../../../start/visitor-amend-c/08-confirmed-ticket.md) on screen.*

[Work through the example](../../../start/visitor-amend-c/08-confirmed-ticket.md) · [Previous episode](707-authorise-change.md) · [Next episode](709-slip-window.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What did we actually save?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What did we actually save?

**Episode 708** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reload a new file and check every field against the selected change.

## 0:00–0:35 · Two files in the practice folder

*Sara (@image5) pulls up a chair next to Sammy (@image2) in the Umicom office.*

**Sara.** Sammy, can I just compare the new file with the draft? If they match, we’re all right, aren’t we?

**Sammy.** Suppose I made a mistake in the draft and gave the extra badge to the wrong Sam Lee. Then I saved it perfectly. Would those two copies agree?

**Sara.** They would. Oh, we’d be checking the same mistake twice.

## 0:35–1:11 · Get the answer from somewhere else

*Zoom to @image1. Sara places the original paper list beside the instruction.*

![Read twins.txt as the original. Apply the instruction for ticket five in the comparison. Read the new file independently.](../../../assets/illustrations/visitor-amend/confirmed-ticket-start.png)

**Sammy.** What did we have before we touched anything?

**Sara.** Six requests and a message asking for four badges on ticket five.

**Sammy.** Good. Let’s use those two things to work out what we expect. Once we’ve saved the file, open it again and read it into a fresh list.

**Sara.** Then compare every name and number with what we expected.

## 1:11–1:43 · Read the final message

*Switch @image1 to the last lines of the terminal.*

![The last lines of the conversation show four, the preview, the confirmation and the result of comparing six requests.](../../../assets/illustrations/visitor-amend/confirmed-ticket-result.png)

**Sara.** Checked six requests. Only ticket five changed. That’s a much better answer than just telling me the file’s there.

**Sammy.** Yes. If it couldn’t open the new file again, what would you expect to hear?

**Sara.** That it saved something but couldn’t check it. I’d want to look at the file myself.

## 1:43–2:08 · Another order with the same total

*Sammy points to the second ticket.*

**Sammy.** Try a fresh filename and change ticket two to two copies instead. How many in total?

**Sara.** Still fifteen. But this time I want that message to say ticket two.

[Work through the example](../../../start/visitor-amend-c/08-confirmed-ticket.md) · [Previous episode](707-authorise-change.md) · [Opening series](index.md)

[Next episode · Which line would you click?](709-slip-window.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The copy changes from 72, 73, 33 to 73, 72, 33. The original stays in order.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-amend-c/08-confirmed-ticket.md) on screen.*
-->
