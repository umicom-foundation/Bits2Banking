<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/579-ticket-edit.md

PURPOSE:
Demonstrate score_rows.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 579 · Can two rows now show the same score?

[Step 7 · Store scores in an array of structures](../../../start/visitor-rows-c/07-ticket-edit.md) · [Program and commands](../../../start/visitor-rows-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_rows/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, can two rows now show the same score?”

**Sammy** “Equal values do not require equal labels.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_rows/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 0; i < n; ++i)
        printf("%u %d\n", a[i].number, a[i].value);
    printf("Saved: %d\n", saved.value);
~~~

**Islam** “Did the program print the first row twice?”

**Sammy** “Look at the first number on each line. Those numbers still differ. The loop advanced to another record even though the two scores now happen to be equal.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare the first two printed lines.”

*On @image1, draw the number and value columns. Keep the saved row separate and mark the assignment before updating any displayed value.*

## 1:40–2:10 · Check the answer

**Islam** “Both show 72 but the labels are 1 and 2.”

*Next question on @image1 · Can we restore the previous score?*

*Leave the [written exercise](../../../start/visitor-rows-c/07-ticket-edit.md) on screen.*

[Work through the example](../../../start/visitor-rows-c/07-ticket-edit.md) · [Previous episode](578-matching-names.md) · [Next episode](580-broken-pair.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do we change ticket three without touching ticket one?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we change ticket three without touching ticket one?

**Episode 579** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a ticket number before using it as an array position and update just the chosen row.

## 0:00–0:39 · Put the tickets in order

*Sammy (@image2) lines up three tickets. Adam (@image4) has a note saying Alex King, four copies.*

**Adam.** Sammy, I found the right Alex. It's ticket three. Shall I put three in the square brackets?

**Sammy.** Show me where that takes you first. Count the places in the array with me.

**Adam.** Zero, one, two. Ah, I'd be one place past the end.

**Sammy.** That's an easy mistake to make. Let's leave the tickets as they are and work out which place each one belongs to.

## 0:39–1:19 · Point to the same person twice

*Show @image1. Adam points to ticket 3 on the left and the highlighted position on the right.*

![The third ticket selects desk at index two. Ticket one has the same name but stays unchanged.](../../../assets/illustrations/visitor-rows/ticket-edit-start.png)

**Sammy.** Where does ticket one take us?

**Adam.** Position zero. Ticket two is position one. Ticket three is position two.

**Sammy.** Good. The keyboard gives us a character. We first check we've received just one digit between one and three. Then we subtract the character one.

**Adam.** Why do you check it first?

**Sammy.** Suppose I typed zero. Which place would you use?

**Adam.** There isn't one before the first place.

## 1:19–1:43 · Check every name

*Zoom to @image1. Sammy reads the first row before pointing at Alex King.*

![Ticket 1 stays Alex with one copy. Ticket 3 changes to Alex King with four copies.](../../../assets/illustrations/visitor-rows/ticket-edit-result.png)

**Sammy.** There's our change. Alex King, four copies. Now do me a favour. Read the other two lines.

**Adam.** Alex is still on one copy and Alexandra has two.

**Sammy.** That's as important as getting the last one right.

## 1:43–2:04 · Try an extra digit

*Adam picks up ticket 3 and writes a small zero in front.*

**Adam.** What about zero three?

**Sammy.** Try it. We've only allowed room for one digit and the end marker. You should get a reminder before it even asks you for a name.

[Work through the example](../../../start/visitor-rows-c/07-ticket-edit.md) · [Previous episode](578-matching-names.md) · [Next episode](580-broken-pair.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Write three rows with the number on the left and the score on the right. Circle the middle score. Keep a separate copy of the middle row before making the change.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-rows-c/07-ticket-edit.md) on screen.*

**Sammy** “Here’s a question for the next step. Can we restore the previous score?”
-->
