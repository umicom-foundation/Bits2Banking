<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/699-selection-cases.md

PURPOSE:
Demonstrate occurrences.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 699 · What happens if I select zero?

[Step 7 · Find every occurrence of a character](../../../start/visitor-choice-c/07-selection-cases.md) · [Program and commands](../../../start/visitor-choice-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/occurrences/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what happens if I select zero?”

**Sammy** “Subtracting one from an unsigned zero gives a very large value. The range check runs before the subtraction so the program never uses that value as an index.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/occurrences/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t choice = 2;
    if (choice == 0 || choice > count) {
        puts("No such match");
~~~

**Islam** “Could I subtract first and check the position afterwards?”

**Sammy** “With an unsigned choice, subtracting one from zero wraps to a large value. Reject zero and any choice above the count before calculating the subscript.”

## 1:00–1:40 · Work through the example

**Sammy** “Try zero and then four in separate runs. Watch whether either run prints a Selected line.”

*On @image1, number the characters from zero. Make a separate list of matching indices and number the choices from one.*

## 1:40–2:10 · Check the answer

**Islam** “Both choices give No such match. The function returns before it reads the positions array.”

*Next question on @image1 · What if the search finds nothing?*

*Leave the [written exercise](../../../start/visitor-choice-c/07-selection-cases.md) on screen.*

[Work through the example](../../../start/visitor-choice-c/07-selection-cases.md) · [Previous episode](698-same-details.md) · [Next episode](700-ask-ticket.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can I check what happens after a bad choice?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can I check what happens after a bad choice?

**Episode 699** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Exercise successful, rejected, empty and full-desk ticket choices in one C program.

## 0:00–0:35 · A number that shouldn’t be there

*Islam (@image3) points at a line of C. Sammy (@image2) sits down beside her.*

**Islam.** Sammy, where did ninety-nine come from? We’ve only got room for ten requests.

**Sammy.** Exactly. Can you think of a row in this list that could possibly be number ninety-nine?

**Islam.** No. And I wouldn’t try to open it.

**Sammy.** Quite right. We’ll use it as a mark in a variable so we can see if anything changed.

## 0:35–1:10 · Look for two answers

*Zoom to @image1. Islam covers the last line of each panel, then reveals one at a time.*

![A good selection changes 99 to the requested row. A failed selection leaves the marker alone.](../../../assets/illustrations/visitor-choice/selection-cases-start.png)

**Sammy.** First I give the function ticket five. What should happen to the mark?

**Islam.** It should be replaced with four. That’s the row we found.

**Sammy.** Now start again with ninety-nine and try Dana’s ticket while we’re searching for Sam Lee.

**Islam.** I want the function to tell me it’s the wrong name and leave the variable alone.

## 1:10–1:38 · Read the count

*Switch @image1 to the terminal. Hold the screen on zero.*

![With all predictions correct the program would report zero differences.](../../../assets/illustrations/visitor-choice/selection-cases-result.png)

**Islam.** We gave it several wrong answers. Why are there zero differences?

**Sammy.** We’re counting surprises. If I predict that an empty answer will be refused and it is refused, there’s no surprise.

**Islam.** So how do we know the check would notice a mistake?

## 1:38–2:03 · Plant one wrong prediction

*Sammy points at the line for ticket five.*

**Sammy.** Tell the check you’re expecting row five. Leave the actual selection function alone. Try it again. It should tell you which ticket disagreed with you. Then correct your prediction.

[Work through the example](../../../start/visitor-choice-c/07-selection-cases.md) · [Previous episode](698-same-details.md) · [Next episode](700-ask-ticket.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Mark the lowercase l in hello, world. Count the characters from zero, then number just the marked characters starting at one.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-choice-c/07-selection-cases.md) on screen.*

**Sammy** “Here’s a question for the next step. What if the search finds nothing?”
-->
