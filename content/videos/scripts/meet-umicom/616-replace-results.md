<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/616-replace-results.md

PURPOSE:
Demonstrate text_positions.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 616 · What if the character is absent?

[Step 4 · Use an index to read a search result](../../../start/visitor-results-c/04-replace-results.md) · [Program and commands](../../../start/visitor-results-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_positions/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what if the character is absent?”

**Sammy** “A failed search returns a null pointer. We must check that result before doing arithmetic with it.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_positions/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const char *found = strchr(text, 'o');
    if (found == NULL) {
        puts("No match");
~~~

**Islam** “What happens to the print statements further down?”

**Sammy** “Follow the return inside the branch. A failed search ends this run before either subtraction. Change both searches together so they continue to look for the same character.”

## 1:00–1:40 · Work through the example

**Sammy** “Change both search characters to uppercase O and rebuild. Check where execution ends.”

*On @image1, show a single row of characters with zero-based positions. Keep the first and last matches on that same row and leave absent matches unmarked.*

## 1:40–2:10 · Check the answer

**Islam** “Only No match appears. The return statement prevents all four later print calls.”

*Next question on @image1 · How can two addresses give an index?*

*Leave the [written exercise](../../../start/visitor-results-c/04-replace-results.md) on screen.*

[Work through the example](../../../start/visitor-results-c/04-replace-results.md) · [Previous episode](615-choose-row.md) · [Next episode](617-same-spelling.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Where did the second result go?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Where did the second result go?

**Episode 616** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reset the visible count before a second search and refuse an old row that is no longer visible.

## 0:00–0:31 · An old choice

*Sara (@image5) tells Sammy (@image2) which visitor to look up. He writes the number two beside the keyboard.*

**Sara.** Could you look for Ali please? It's the second name I wanted. Alina Noor.

**Sammy.** Right, I've written down two.

**Sara.** Hang on. I can make that easier for you. Just look for Noor.

**Sammy.** Lovely. Shall I open the second row now?

**Sara.** You haven't got a second row any more.

## 0:31–1:17 · Keep the two searches in view

*Show @image1. Sammy moves the note from the left side to the right, underneath the only result.*

![A search for ali has three rows. Noor has one. The second row from the first search is unavailable.](../../../assets/illustrations/visitor-results/replace-results-start.png)

**Sammy.** That's a problem you can have when you're writing a program. You do another search and some of the information from the first one's still sitting there.

**Sara.** Can't you just clear it all out?

**Sammy.** You could. Here we've kept a count of the results we're allowed to use. As soon as you ask a new question, that count goes back to zero. Then I start putting in the new answers.

**Sara.** So this time it only gets as far as one.

## 1:17–1:43 · Ask again

*Switch @image1 to the terminal. Let Sara read the reminder.*

![The first count is 3 and the next is 1. A request for row 2 is refused. Row 1 now belongs to Alina Noor.](../../../assets/illustrations/visitor-results/replace-results-result.png)

**Sara.** Please choose again. Good. Now if I choose one, is that still Alina?

**Sammy.** Yes. But imagine you'd asked me for Sara instead of Noor. You'd still have a first result, wouldn't you?

**Sara.** Yes, and it would be a different person.

## 1:43–2:03 · Give up the old choice

*Sara folds the note with the number two on it.*

**Sammy.** Exactly. So when we change the question, we need to let you see the new answers and make your choice again, even if the old number still looks perfectly reasonable.

[Work through the example](../../../start/visitor-results-c/04-replace-results.md) · [Previous episode](615-choose-row.md) · [Next episode](617-same-spelling.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Put your finger on the h in hello, world. Call that position zero. Move right one character at a time and include the space after the comma.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-results-c/04-replace-results.md) on screen.*

**Sammy** “Here’s a question for the next step. How can two addresses give an index?”
-->
