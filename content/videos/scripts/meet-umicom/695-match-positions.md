<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/695-match-positions.md

PURPOSE:
Demonstrate occurrences.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 695 · How much room do the positions need?

[Step 3 · Find every occurrence of a character](../../../start/visitor-choice-c/03-match-positions.md) · [Program and commands](../../../start/visitor-choice-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/occurrences/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how much room do the positions need?”

**Sammy** “Each character can contribute at most one position. Here text is an array, so sizeof text counts its bytes, including the final zero. That gives the positions array one spare entry.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/occurrences/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const char target = 'l';
    size_t positions[sizeof text];
    size_t count = 0;
~~~

**Sara** “Why is the array size one larger than the visible text?”

**Sammy** “The text array includes a final zero byte. The positions array has room for a match at every visible character and one extra slot. The count tells us how many were actually filled.”

## 1:00–1:40 · Work through the example

**Sammy** “Count the visible characters. Compare that number with sizeof text by printing it with %zu.”

*On @image1, number the characters from zero. Make a separate list of matching indices and number the choices from one.*

## 1:40–2:10 · Check the answer

**Sara** “There are 12 visible characters and 13 bytes in the array. Only count tells us how many positions were filled.”

*Next question on @image1 · Why store the position before increasing the count?*

*Leave the [written exercise](../../../start/visitor-choice-c/03-match-positions.md) on screen.*

[Work through the example](../../../start/visitor-choice-c/03-match-positions.md) · [Previous episode](694-list-every-sam.md) · [Next episode](696-digit-ticket.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did sorting the names change my ticket?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did sorting the names change my ticket?

**Episode 695** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read an exact-name range from a sorted index without changing ticket order.

## 0:00–0:36 · A ticket that seems to have moved

*Adam (@image4) has arranged six slips in alphabetical order at the Umicom desk. Sammy (@image2) walks over.*

**Adam.** Sammy, we’ve got a problem. The second Sam Lee has moved up a place. I gave him ticket five, and now he’s fourth.

**Sammy.** Did you write a new number on his slip?

**Adam.** No.

**Sammy.** Good. So there’s no need to go looking for him in the car park. Let’s see how the program keeps track of that number.

## 0:36–1:14 · Follow one finger

*Zoom to @image1. Adam moves a finger along the three boxes.*

![The second Sam Lee occupies sorted position three. It points to array row four and ticket five.](../../../assets/illustrations/visitor-choice/match-positions-start.png)

**Sammy.** Count the positions in the sorted list, starting at zero.

**Adam.** Dana’s zero. Nura’s one. The two Sam Lees are at two and three.

**Sammy.** Follow position three. It tells us to look at row four of the original list. What ticket would we have given the person in that row?

**Adam.** Five. Because the first row is zero and the first ticket is one.

## 1:14–1:43 · Trace both results

*Switch @image1 to the two lines in the terminal.*

![Position 2 points to original row 1 and ticket 2. Position 3 points to original row 4 and ticket 5.](../../../assets/illustrations/visitor-choice/match-positions-result.png)

**Sammy.** Now follow the other line. Position two takes us to row one. What number did we print on that slip?

**Adam.** Two. It’s the same pair we found before.

**Sammy.** Exactly. We sorted the directions to the requests. We left the requests themselves where they were.

## 1:43–2:10 · Find Dana

*Adam points to the first slip in his new arrangement.*

**Adam.** So Dana comes first now, but I wouldn’t ask her for ticket one.

**Sammy.** Quite right. Change the name in your program to Dana. See if it takes you back to ticket four.

[Work through the example](../../../start/visitor-choice-c/03-match-positions.md) · [Previous episode](694-list-every-sam.md) · [Next episode](696-digit-ticket.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the second choice gives 10, check where the choice becomes an array index.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-choice-c/03-match-positions.md) on screen.*

**Sammy** “Here’s a question for the next step. Why store the position before increasing the count?”
-->
