<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/620-open-result.md

PURPOSE:
Demonstrate text_positions.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 620 · Does a distance of zero mean failure?

[Step 8 · Use an index to read a search result](../../../start/visitor-results-c/08-open-result.md) · [Program and commands](../../../start/visitor-results-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_positions/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, does a distance of zero mean failure?”

**Sammy** “A single matching character is both the first and last occurrence. The two pointers can be equal after a successful search.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_positions/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Last index: %td\n", last - text);
    printf("Distance: %td\n", last - found);
    return 0;
~~~

**Adam** “Can both pointers refer to the very same byte?”

**Sammy** “Yes. Look for a character that occurs once. The first and last searches must agree on its position. Subtracting those two valid pointers gives zero.”

## 1:00–1:40 · Work through the example

**Sammy** “Use w in both searches. Compare the two printed indices and the distance.”

*On @image1, show a single row of characters with zero-based positions. Keep the first and last matches on that same row and leave absent matches unmarked.*

## 1:40–2:10 · Check the answer

**Adam** “Both indices are 7 and the distance is zero. Failure would have taken the No match branch.”

**Sammy** “If the first search fails, stop before subtracting pointers.”

*Leave the [written exercise](../../../start/visitor-results-c/08-open-result.md) on screen.*

[Work through the example](../../../start/visitor-results-c/08-open-result.md) · [Previous episode](619-check-rows.md) · [Next episode](621-visitor-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can you show me exactly which request I’ve opened?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can you show me exactly which request I’ve opened?

**Episode 620** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read a query, show the matching rows and use a checked choice to display the correct request.

## 0:00–0:36 · Back to the original question

*Sara (@image5) hands Sammy (@image2) the same two lists from the earlier exercise. Islam (@image3) sits at the keyboard.*

**Sara.** Do you remember when I asked for the second result and you read me my own name?

**Sammy.** I do. You were asking about Alina Noor. Let's see whether we've made it easier to get the right one this time.

**Islam.** Shall I type Ali?

**Sammy.** Please. And before you choose anything, read the question that comes up underneath the names.

## 0:36–1:10 · Look at both columns

*Show @image1. Islam points at the second name on the left. Sara follows the ticket on the right.*

![For Alina Noor the result number at the left is 2. Ticket 3 on the right refers to the original request.](../../../assets/illustrations/visitor-results/open-result-start.png)

**Islam.** It wants the row number on the left. That's two.

**Sara.** And on the other side it says ticket three.

**Sammy.** Right. This time we're going to have the computer do the work I should have done with those two sheets of paper. Follow the row to the ticket and use that ticket to read the actual request.

## 1:10–1:37 · Read all three details

*Zoom to @image1. Pause at the reply while Sara checks it against the paper.*

![The query ali gives three rows. Choosing row 2 shows one copy for Alina Noor on ticket 3.](../../../assets/illustrations/visitor-results/open-result-result.png)

**Islam.** Ticket three. Alina Noor. One copy.

**Sara.** That's the one. Now if I start again and type Noor, she'll be the only result.

**Sammy.** Exactly. Which row will you choose then?

**Sara.** One. But I should still see ticket three and one copy.

## 1:37–2:05 · A different way to choose

*Islam moves her hand from the keyboard to the mouse.*

**Islam.** Sammy, we've got the name right there in front of us. Couldn't I just select it in a window?

**Sammy.** You could. And what you've just learnt about keeping the results separate from the requests is going to be very useful when we do that.

[Work through the example](../../../start/visitor-results-c/08-open-result.md) · [Previous episode](619-check-rows.md) · [Opening series](index.md)

[Next episode · Can I see the names in a window?](621-visitor-list.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “o appears at 4 and 8. The difference is four positions.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-results-c/08-open-result.md) on screen.*
-->
