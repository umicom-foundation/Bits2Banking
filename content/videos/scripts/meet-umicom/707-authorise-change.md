<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/707-authorise-change.md

PURPOSE:
Demonstrate copy_array.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 707 · Do equal totals prove the rows are equal?

[Step 7 · Change a copy without changing the array](../../../start/visitor-amend-c/07-authorise-change.md) · [Program and commands](../../../start/visitor-amend-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/copy_array/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, do equal totals prove the rows are equal?”

**Sammy** “Adding the scores ignores their order. Exchanging two values preserves their sum, so we need the printed positions to detect the change.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/copy_array/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < 3; ++i) {
        printf("%zu     %d       %d\n",
               i, original.value[i], copy.value[i]);
~~~

**Islam** “How can the sums agree if two entries changed?”

**Sammy** “An exchange moves numbers between positions and keeps the total. If the position matters, compare the two values on each printed line before looking at either sum.”

## 1:00–1:40 · Work through the example

**Sammy** “Add the original column and the copy column separately. Then compare corresponding rows.”

*On @image1, keep the original and the copy side by side. Draw the pointer only to the selected member and pause after each write.*

## 1:40–2:10 · Check the answer

**Islam** “Each total is 178. Rows zero and one differ. Row two agrees.”

*Next question on @image1 · How do I check that only two values changed?*

*Leave the [written exercise](../../../start/visitor-amend-c/07-authorise-change.md) on screen.*

[Work through the example](../../../start/visitor-amend-c/07-authorise-change.md) · [Previous episode](706-read-proposal.md) · [Next episode](708-confirmed-ticket.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I cancel while the caller checks?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I cancel while the caller checks?

**Episode 707** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Let the operator cancel or create a separate list for a selected ticket.

## 0:00–0:33 · A pause on the phone

*Islam (@image3) has the office phone to her ear. Sammy (@image2) waits beside the terminal.*

**Islam.** Hold on a minute, Sammy. Sam’s checking whether his colleague already has a badge. I’ve entered the four. What should I do?

**Sammy.** Have you told the program to save it?

**Islam.** No. It’s asking me now.

**Sammy.** Leave that line empty and press Enter. We can come back to it when he’s sure.

## 0:33–1:04 · Same question, different decisions

*Zoom to @image1. Islam points to the choice on the left.*

![A blank answer cancels the draft. The exact word save asks for a separate file named chosen.txt.](../../../assets/illustrations/visitor-amend/authorise-change-start.png)

**Islam.** It says Cancelled. Have I lost what we had before?

**Sammy.** Your original’s still there. You can read it again. The only thing we’re leaving behind is the proposal to go from three to four.

**Islam.** Lovely. He’s back on the phone now. Yes, he does need that extra one.

## 1:04–1:30 · Read before confirming

*Change @image1 to the second run. Let Islam pause before entering the last word.*

![The operator picks ticket five, enters four, then types save to create chosen.txt.](../../../assets/illustrations/visitor-amend/authorise-change-result.png)

**Islam.** Ticket five. Three at the moment. New quantity four. It’s offering to create a file called chosen.

**Sammy.** Check the arrow. Happy with that?

**Islam.** Yes. I’ll type save and press Enter. Now I can see the new filename.

## 1:30–2:04 · A second look

*Sammy opens the two text files side by side.*

**Sammy.** Let’s look at line four in both lists. Which request is that?

**Islam.** The first Sam Lee. He should still have one.

**Sammy.** And line ten?

**Islam.** Three on the original. Four on the copy. Can we get the program to do that comparison for us next time?

[Work through the example](../../../start/visitor-amend-c/07-authorise-change.md) · [Previous episode](706-read-proposal.md) · [Next episode](708-confirmed-ticket.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write the three scores twice in two rows. Draw an arrow to the first cell of the copy. Follow the two assignments in order.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-amend-c/07-authorise-change.md) on screen.*

**Sammy** “Here’s a question for the next step. How do I check that only two values changed?”
-->
