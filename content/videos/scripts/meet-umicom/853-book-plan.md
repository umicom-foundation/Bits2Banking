<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/853-book-plan.md

PURPOSE:
Demonstrate save_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 853 · What does the verifier expect?

[Step 1 · Read back an array of scores](../../../start/visitor-book-c/01-book-plan.md) · [Program and commands](../../../start/visitor-book-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what does the verifier expect?”

**Sammy** “Number the file lines from one. Number the array positions from zero. Draw an arrow from each line to the array position that the reader checks.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_array/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    const int a[] = {72, 73, 33};
    size_t n = sizeof a / sizeof a[0];
~~~

**Islam** “Does it matter which order I write the scores in?”

**Sammy** “The reader compares each converted number with the element at the same position in the original array. Keep the order when you write down your prediction. The sum alone can’t establish that order.”

## 1:00–1:40 · Work through the example

**Sammy** “Write the expected sequence of three values before inspecting the file.”

*On @image1, line up the expected elements with the converted fields. Keep the final check for extra input visible after the loop.*

## 1:40–2:10 · Check the answer

**Islam** “72, 73 and 33 should appear in that order.”

*Next question on @image1 · Where is the number of fields stored?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-book-c/01-book-plan.md) on screen.*

[Work through the example](../../../start/visitor-book-c/01-book-plan.md) · [Previous episode](852-slip-ask.md) · [Next episode](854-book-save.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Two orders or five badges?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Two orders or five badges?

**Episode 853** · Target 2:02 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Preview a complete two-receipt layout before opening a file.

## 0:00–0:29 · The missing slip

*Islam (@image3) opens a folder at the Umicom reception desk. Sammy (@image2) has one of the slips tucked behind his notebook.*

**Islam.** Good morning, Sammy. Here’s the list you asked for.

**Sammy.** Thank you. That was quick. Is everybody on there?

**Islam.** Dana, two badges. That’s everything in the folder.

**Sammy.** Where’s Sam Lee?

**Islam.** Well, if you hadn’t asked me I wouldn’t have known there was another one.

## 0:29–1:15 · Three numbers

*Show @image1. Point to BOOK 1, then to the second box.*

![Layout one describes two receipts for five badges.](../../../assets/illustrations/visitor-book/book-plan-start.png)

**Sammy.** Let’s try putting something at the top. I’d like the reader to know which layout we’re using.

**Islam.** That’s the one after BOOK. So what’s the two underneath it?

**Sammy.** How many orders did you take?

**Islam.** Two. But the first person wanted two badges as well. That could get confusing.

**Sammy.** Which number stays the same if Dana changes her mind and asks for four?

**Islam.** The number of orders.

## 1:15–1:41 · Read from the top

*Switch @image1 to the terminal preview. Cover the second group with a hand.*

![The preview has nine lines, from BOOK 1 through END.](../../../assets/illustrations/visitor-book/book-plan-result.png)

**Sammy.** If we believe that heading, what should follow Dana’s quantity?

**Islam.** A second order number.

**Sammy.** And if you saw END instead?

**Islam.** I’d ask you where you put Sam’s slip.

## 1:41–2:02 · One last line

*Sammy pulls the slip out from behind his notebook.*

**Sammy.** As it happens, I’ve found it.

**Islam.** Good. I’ll put two at the top and count the slips as I go.

**Sammy.** And we’ll give the program exactly the same job.

[Work through the example](../../../start/visitor-book-c/01-book-plan.md) · [Previous episode](852-slip-ask.md) · [Next episode](854-book-save.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The original array is the reference. Each read must agree with the corresponding entry.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-book-c/01-book-plan.md) on screen.*

**Sammy** “Here’s a question for the next step. Where is the number of fields stored?”
-->
