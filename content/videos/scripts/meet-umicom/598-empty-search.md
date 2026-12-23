<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/598-empty-search.md

PURPOSE:
Demonstrate substring.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 598 · What makes a substring?

[Step 2 · Find a substring in C](../../../start/visitor-search-c/02-empty-search.md) · [Program and commands](../../../start/visitor-search-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/substring/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what makes a substring?”

**Sammy** “The characters must occur consecutively in the same order.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/substring/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const char text[] = "hello, world";
    const char key[] = "or";
    const char *hit = strstr(text, key);
~~~

**Adam** “Both letters are there. Why might the search fail?”

**Sammy** “Slide a two-character window along the text. The letters have to match in order and next to each other. Matching one letter here and another further on won’t satisfy this search.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare or with ol in the text.”

*On @image1, number the bytes in the original text. Put the key underneath and mark the first complete match, if one exists.*

## 1:40–2:10 · Check the answer

**Adam** “Only or is consecutive.”

*Next question on @image1 · What does a successful search return?*

*Leave the [written exercise](../../../start/visitor-search-c/02-empty-search.md) on screen.*

[Work through the example](../../../start/visitor-search-c/02-empty-search.md) · [Previous episode](597-part-name.md) · [Next episode](599-name-offset.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did I find everybody without typing a name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did I find everybody without typing a name?

**Episode 598** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check the search box for a useful answer before calling the string search function.

## 0:00–0:34 · A surprising result

*Sara (@image5) brings Sammy (@image2) a printout with several practice names on it.*

**Sara.** Sammy, you said to try the search with nothing between the quotation marks.

**Sammy.** I did. What did you get?

**Sara.** It said yes. So I tried a different name. Yes again. Have I managed to find everybody by doing absolutely nothing?

**Sammy.** You have. Let's have a look at what an empty question means to that function.

## 0:34–1:20 · Decide what Enter means

*Show @image1. Sammy points to the first panel. Sara taps the space bar three times as they reach the middle.*

![An empty answer and three spaces both cancel the search. Ali gives the program something to find.](../../../assets/illustrations/visitor-search/empty-search-start.png)

**Sammy.** The string search we're using treats an empty piece of text as a match right at the beginning. That's how the function works. Now if you were sitting here looking up a visitor, what would you want Enter on its own to do?

**Sara.** I'd like to cancel and go back.

**Sammy.** Right. What about those three spaces you just typed?

**Sara.** I'd still like to cancel. I haven't given you a name.

**Sammy.** So we'll check for that before we start looking.

## 1:20–1:43 · Try two replies

*Zoom to @image1. Let the empty line remain on screen long enough to see the gap.*

![Pressing Enter cancels the first search. Ali succeeds on the second run.](../../../assets/illustrations/visitor-search/empty-search-result.png)

**Sara.** There's the first question. I just pressed Enter there.

**Sammy.** And now you've given me Ali. That's an answer we can look for.

**Sara.** Does that mean you're taking all the spaces out of people's names?

## 1:43–2:07 · Keep the space between the words

*Sammy points between Islam and Ali on the sheet.*

**Sammy.** No. This space here belongs in the name. We're just checking whether you've given us anything besides spaces or tabs. Try searching for a space followed by Ali. Then try it with two spaces and see what happens.

[Work through the example](../../../start/visitor-search-c/02-empty-search.md) · [Previous episode](597-part-name.md) · [Next episode](599-name-offset.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The remaining text is orld. The two letters we searched for are or.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-search-c/02-empty-search.md) on screen.*

**Sammy** “Here’s a question for the next step. What does a successful search return?”
-->
