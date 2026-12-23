<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/613-row-ticket.md

PURPOSE:
Demonstrate text_positions.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 613 · Which header describes a string search?

[Step 1 · Use an index to read a search result](../../../start/visitor-results-c/01-row-ticket.md) · [Program and commands](../../../start/visitor-results-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_positions/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, which header describes a string search?”

**Sammy** “Put your finger on the h in hello, world. Call that position zero. Move right one character at a time and include the space after the comma.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_positions/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
#include <stdio.h>
#include <string.h>
~~~

**Islam** “Is the second r in that function name intentional?”

**Sammy** “Yes. Compare strchr and strrchr. The first locates the first occurrence of a character. The version with the extra r locates the last. Both declarations are in the same header.”

## 1:00–1:40 · Work through the example

**Sammy** “Find the two function names that start with str. Compare their spellings letter by letter.”

*On @image1, show a single row of characters with zero-based positions. Keep the first and last matches on that same row and leave absent matches unmarked.*

## 1:40–2:10 · Check the answer

**Islam** “The extra r in strrchr distinguishes the search for the last occurrence.”

*Next question on @image1 · Where do I start counting?*

*Leave the [written exercise](../../../start/visitor-results-c/01-row-ticket.md) on screen.*

[Work through the example](../../../start/visitor-results-c/01-row-ticket.md) · [Previous episode](612-which-search.md) · [Next episode](614-save-positions.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I asked for number two. Why have you given me number three?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I asked for number two. Why have you given me number three?

**Episode 613** · Target 2:00 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace the difference between a displayed result number, its position in C and the original ticket.

## 0:00–0:35 · A perfectly reasonable complaint

*Sara (@image5) brings two sheets to Sammy (@image2). The shorter one lists the results of yesterday's search.*

**Sara.** Sammy, can you check the second person on this sheet for me?

**Sammy.** Certainly. Sara, three copies.

**Sara.** That's me. I'm not even on the sheet I gave you.

**Sammy.** You're right. I've gone straight to the second ticket on the original list. Show me which name you were pointing at.

**Sara.** Alina Noor. She's second on my sheet.

## 0:35–1:14 · One finger on each list

*Zoom to @image1. Sara puts a finger on the left. Sammy keeps his finger on the full list.*

![Result 2 on the shorter list is ticket 3, Alina Noor. Ticket 2 on the full list belongs to Sara.](../../../assets/illustrations/visitor-results/row-ticket-start.png)

**Sammy.** Do me a favour. Leave your finger there. Read me the ticket that's printed alongside that result.

**Sara.** Ticket three.

**Sammy.** Now let me follow that across to the list I've got here. Ticket three is Alina Noor.

**Sara.** So you needed two numbers to get to the right name.

**Sammy.** Exactly. You told me which row to look at. That row told me which ticket to open.

## 1:14–1:40 · Show every step

*Switch @image1 to the terminal. Let the three lines appear together.*

![The program prints result 2, ticket 3 and Alina Noor.](../../../assets/illustrations/visitor-results/row-ticket-result.png)

**Sara.** There we are. Result two, ticket three, Alina Noor. Why print the name as well?

**Sammy.** Because if I make the same mistake again, you'll spot it straight away. Just seeing a number on its own wouldn't help you very much.

## 1:40–2:00 · Swap sheets

*Sammy gives Sara the longer list and takes the shorter one.*

**Sammy.** Let's swap. I want the third result please.

**Sara.** Third result, ticket four. Ali Hassan.

**Sammy.** Lovely. Now let's get the computer to make that shorter list for us.

[Work through the example](../../../start/visitor-results-c/01-row-ticket.md) · [Previous episode](612-which-search.md) · [Next episode](614-save-positions.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The C library declares its string functions in string.h. The compiler needs those declarations to know the type of the result.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-results-c/01-row-ticket.md) on screen.*

**Sammy** “Here’s a question for the next step. Where do I start counting?”
-->
