<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/657-restart-page.md

PURPOSE:
Demonstrate array_slice.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 657 · How many elements remain?

[Step 5 · Print part of an array](../../../start/visitor-pages-c/05-restart-page.md) · [Program and commands](../../../start/visitor-pages-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/array_slice/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how many elements remain?”

**Sammy** “Subtracting a valid starting index from the count gives the available length.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/array_slice/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (start >= n || width == 0) return;
    size_t count = n - start;
    if (count > width) count = width;
~~~

**Adam** “Why do we subtract before deciding how much to print?”

**Sammy** “The start has already been checked. Subtract it from the length to find the available positions. Comparing that result with the width avoids adding two potentially large unsigned numbers.”

## 1:00–1:40 · Work through the example

**Sammy** “Use start 5 and width 3.”

*On @image1, mark the start under the complete array. Show the requested width and the available count separately before marking the printed positions.*

## 1:40–2:10 · Check the answer

**Adam** “Only indices 5 and 6 remain.”

*Next question on @image1 · Which limit wins?*

*Leave the [written exercise](../../../start/visitor-pages-c/05-restart-page.md) on screen.*

[Work through the example](../../../start/visitor-pages-c/05-restart-page.md) · [Previous episode](656-previous-position.md) · [Next episode](658-page-ticket.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the names disappear when I typed another letter?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the names disappear when I typed another letter?

**Episode 657** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reset the starting position when a different question produces a new result group.

## 0:00–0:33 · A page that no longer exists

*Adam (@image4) points to a line in his notes while Sammy (@image2) watches the screen.*

**Adam.** Sammy, if I search for A and go to the last page, I can see Amir. I type one more letter and everybody disappears.

**Sammy.** Which letter did you add?

**Adam.** A little l. I’m looking for Alina.

**Sammy.** Let’s see whether you’ve run out of people or just run out of pages.

## 0:33–1:11 · Two different questions

*Zoom to @image1. Point to the third page on the left before reading the right column.*

![Five results for A have a third page. Three for Al have only two pages.](../../../assets/illustrations/visitor-pages/restart-page-start.png)

**Sammy.** How many people start with A on our list?

**Adam.** Five. That’s three pages with two names at a time.

**Sammy.** And how many start with Al?

**Adam.** Ali Hassan, Alina Noor and Alison. Three names. That’s only two pages.

**Sammy.** So which name would you expect to see if you stayed on page three?

**Adam.** Nobody. There isn’t a page three any more.

## 1:11–1:41 · Reset the position

*Switch @image1 to the terminal. Hold on the change from start four to start zero.*

![The first answer is page three of three. A new search resets the start to zero. An empty set reports no matches.](../../../assets/illustrations/visitor-pages/restart-page-result.png)

**Sammy.** That’s why we start again when the question changes. Read the heading now.

**Adam.** Page one of two. Start zero. And this time I’ve got a chance of seeing Alina.

**Sammy.** Now try A followed by an x.

**Adam.** No matches. That’s when there really is nobody.

## 1:41–2:11 · Two lists of the same length

*Adam turns his notebook round.*

**Adam.** Could I just check if the count changed?

**Sammy.** Imagine I gave you five completely different names. Would you still want to open on the last one?

**Adam.** No. I’d want to start at the beginning of that list too.

[Work through the example](../../../start/visitor-pages-c/05-restart-page.md) · [Previous episode](656-previous-position.md) · [Next episode](658-page-ticket.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The bracket covers the values 5, 100 and 1.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pages-c/05-restart-page.md) on screen.*

**Sammy** “Here’s a question for the next step. Which limit wins?”
-->
