<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/693-same-name.md

PURPOSE:
Demonstrate occurrences.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 693 · Where does the first l occur?

[Step 1 · Find every occurrence of a character](../../../start/visitor-choice-c/01-same-name.md) · [Program and commands](../../../start/visitor-choice-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/occurrences/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, where does the first l occur?”

**Sammy** “Mark the lowercase l in hello, world. Count the characters from zero, then number just the marked characters starting at one.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/occurrences/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    const char text[] = "hello, world";
    const char target = 'l';
~~~

**Islam** “Do I count every letter or just the ones I’m looking for?”

**Sammy** “Number every character, including the space and punctuation. Then mark the positions of the matching letters. Those positions are different from the number of matches.”

## 1:00–1:40 · Work through the example

**Sammy** “Write the index under each character, including the comma and space. Find the last l without running the program.”

*On @image1, number the characters from zero. Make a separate list of matching indices and number the choices from one.*

## 1:40–2:10 · Check the answer

**Islam** “The last l is at index 10. An answer of 9 usually means you skipped the space.”

*Next question on @image1 · Can a letter occur more than once?*

*Leave the [written exercise](../../../start/visitor-choice-c/01-same-name.md) on screen.*

[Work through the example](../../../start/visitor-choice-c/01-same-name.md) · [Previous episode](692-check-group.md) · [Next episode](694-list-every-sam.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which Sam Lee made the request?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which Sam Lee made the request?

**Episode 693** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Show why a name alone can leave two different orders on the desk.

## 0:00–0:30 · A message at the desk

*In the Umicom office, Islam (@image3) hands Sammy (@image2) a note. Adam (@image4) brings the two slips over from the printer.*

**Islam.** Sammy, can you do me a favour? Sam Lee’s just called. He needs one more badge.

**Sammy.** Certainly. Adam, bring me Sam Lee’s order, please.

**Adam.** Which one?

**Sammy.** What do you mean, which one?

**Adam.** Have a look. I thought I’d printed the same thing twice.

## 0:30–1:09 · Put the slips together

*Zoom to @image1. Leave a moment to read both tickets.*

![Ticket 2 is for Sam Lee with one copy. Ticket 5 is also for Sam Lee with three copies.](../../../assets/illustrations/visitor-choice/same-name-start.png)

**Sammy.** Well, I’m glad you brought both of them over. Islam, did Sam say how many he’d already ordered?

**Islam.** No. And I’ve just realised I didn’t ask for his ticket number either.

**Sammy.** Suppose I change the first one from one to two. What happens if he’s the gentleman who ordered three?

**Adam.** We’d be short on his order and someone else would get an extra one.

## 1:09–1:34 · Read the question on screen

*Change @image1 to the terminal. Sammy points to the last line.*

![Both entries say Sam Lee. The final question asks for the number on the slip.](../../../assets/illustrations/visitor-choice/same-name-result.png)

**Sammy.** The program can compare the two names, letter by letter. It can tell us they match. There’s one thing it can’t tell us.

**Islam.** Which request he meant. I’ll ask him for the number on his slip.

## 1:34–2:07 · A detail worth checking

*Adam covers both quantities with his thumbs.*

**Adam.** What if both orders were for one badge?

**Sammy.** Good question. What can you still read?

**Adam.** Two on this slip, five on that one.

**Sammy.** Exactly. So we’ll keep those numbers with the names. Let’s find out how to get both requests on the screen.

[Work through the example](../../../start/visitor-choice-c/01-same-name.md) · [Previous episode](692-check-group.md) · [Next episode](694-list-every-sam.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Look at the first four letters of hello. The first letter has index zero. That puts the first l at index two and the next one at three.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-choice-c/01-same-name.md) on screen.*

**Sammy** “Here’s a question for the next step. Can a letter occur more than once?”
-->
