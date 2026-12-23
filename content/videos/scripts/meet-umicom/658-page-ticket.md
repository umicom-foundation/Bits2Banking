<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/658-page-ticket.md

PURPOSE:
Demonstrate array_slice.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 658 · Which limit wins?

[Step 6 · Print part of an array](../../../start/visitor-pages-c/06-page-ticket.md) · [Program and commands](../../../start/visitor-pages-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/array_slice/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, which limit wins?”

**Sammy** “The smaller of the remaining length and the requested width determines the loop count.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/array_slice/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    size_t count = n - start;
    if (count > width) count = width;
    for (size_t i = 0; i < count; ++i)
~~~

**Sara** “What if there are more elements available than I asked for?”

**Sammy** “Keep the smaller of the two counts. Availability keeps the read inside the array. The requested width tells us when the reader wants us to stop.”

## 1:00–1:40 · Work through the example

**Sammy** “Use start 1 and width 2.”

*On @image1, mark the start under the complete array. Show the requested width and the available count separately before marking the printed positions.*

## 1:40–2:10 · Check the answer

**Sara** “The values are 500 and 10.”

*Next question on @image1 · How do we convert a local index to an array position?*

*Leave the [written exercise](../../../start/visitor-pages-c/06-page-ticket.md) on screen.*

[Work through the example](../../../start/visitor-pages-c/06-page-ticket.md) · [Previous episode](657-restart-page.md) · [Next episode](659-check-pages.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did the first row become ticket six?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did the first row become ticket six?

**Episode 658** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Combine the beginning of a prefix group, a page offset and a visible row to find the original request.

## 0:00–0:34 · Three numbers on a slip

*Sara (@image5) writes one, two and six on a slip at Sammy’s (@image2) desk.*

**Sara.** I’m on page two. I’m looking at the first row and you’ve given me ticket six. Can you go through that slowly?

**Sammy.** Of course. What did you type to get those names?

**Sara.** A and l.

**Sammy.** Right. First let’s work out where the answers begin. Who’s the first person in the whole directory?

## 0:34–1:10 · The start of the group

*Zoom to @image1. Trace the arrows, pausing for Sara’s answer at each step.*

![The group starts at one, the second page starts two further on, and ordered position three points to original row five, ticket six.](../../../assets/illustrations/visitor-pages/page-ticket-start.png)

**Sara.** Aisha. She starts with A, but the next letter’s an i.

**Sammy.** So we skip her. The group we want starts at position one. How many matches have you already read on page one?

**Sara.** Two. Ali Hassan and Alina Noor.

**Sammy.** Add those two to the one we skipped. That takes us to position three in the directory.

## 1:10–1:41 · Follow the original position

*Switch @image1 to the terminal. Keep the final line visible.*

![The group starts at one. Page two starts two places later and the first visible row belongs to Alison on ticket six.](../../../assets/illustrations/visitor-pages/page-ticket-result.png)

**Sara.** It’s Alison. I still can’t see where the six came from.

**Sammy.** Look at the requests in the order they came in. Count down from the first line with a name on it.

**Sara.** Islam, Sara, Alina, Ali, Aisha, Alison. Six!

**Sammy.** Exactly. That’s the number on her original ticket.

## 1:41–2:14 · A different first page

*Sammy points at the search text in the program.*

**Sammy.** Now take away the l. We’ll include Aisha this time. Who do you think will be first on page two?

**Sara.** Alina Noor. And Alison will move down a line. She’ll still have ticket six, though.

**Sammy.** That’s the detail I wanted you to check.

[Work through the example](../../../start/visitor-pages-c/06-page-ticket.md) · [Previous episode](657-restart-page.md) · [Next episode](659-check-pages.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Check that the offset is added once when reading the array.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-pages-c/06-page-ticket.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we convert a local index to an array position?”
-->
