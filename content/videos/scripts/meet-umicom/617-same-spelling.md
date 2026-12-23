<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/617-same-spelling.md

PURPOSE:
Demonstrate text_positions.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 617 · How can two addresses give an index?

[Step 5 · Use an index to read a search result](../../../start/visitor-results-c/05-same-spelling.md) · [Program and commands](../../../start/visitor-results-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_positions/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how can two addresses give an index?”

**Sammy** “Subtracting pointers into the same array gives the distance in elements. Here each element is a char. The format %td prints the signed difference.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_positions/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    printf("First index: %td\n", found - text);
    printf("From here: %s\n", found);
~~~

**Adam** “What does the t in the format mean?”

**Sammy** “Subtracting pointers into one array gives a signed difference of type ptrdiff_t. The t tells printf the type of the argument. Each step here corresponds to one char element.”

## 1:00–1:40 · Work through the example

**Sammy** “Draw arrows to text and found. Count how many steps separate them.”

*On @image1, show a single row of characters with zero-based positions. Keep the first and last matches on that same row and leave absent matches unmarked.*

## 1:40–2:10 · Check the answer

**Adam** “The difference is four. The calculation does not need the machine address of either pointer.”

*Next question on @image1 · Why does one pointer print several characters?*

*Leave the [written exercise](../../../start/visitor-results-c/05-same-spelling.md) on screen.*

[Work through the example](../../../start/visitor-results-c/05-same-spelling.md) · [Previous episode](616-replace-results.md) · [Next episode](618-order-results.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if they both have exactly the same name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if they both have exactly the same name?

**Episode 617** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the original row to retrieve the correct quantity when two displayed names have identical spelling.

## 0:00–0:43 · A familiar name

*Islam (@image3) brings two request slips to Sammy (@image2), one in each hand.*

**Islam.** Hey Sammy, could you check whether I've put this one through twice?

**Sammy.** Let me have a look. Alex Kim, Alex Kim. Well, they certainly look the same from here. Turn them over for me.

**Islam.** Ah, this one says one copy. The other one says four.

**Sammy.** That's worth looking into. Just because two names agree doesn't tell us whether we've got two requests for the same person or two people with the same name.

## 0:43–1:25 · Read the tickets

*Zoom to @image1. Islam points to ticket one and then ticket three.*

![Two entries called Alex Kim have tickets 1 and 3 and quantities 1 and 4.](../../../assets/illustrations/visitor-results/same-spelling-start.png)

**Sammy.** Now if I gave the program the name Alex Kim again and asked it for the first one it could find, which number of copies would I get?

**Islam.** One. And if I did exactly the same thing for the second request, I'd get one again.

**Sammy.** That's where our little list of positions comes in handy. Each result already knows which request we found. Let's follow its own number back to that request.

## 1:25–1:50 · Look beneath the name

*Show @image1. Hold on the two different quantities.*

![The first Alex Kim has one copy on ticket 1 and the second has four on ticket 3.](../../../assets/illustrations/visitor-results/same-spelling-result.png)

**Islam.** That's much better. Ticket one has one copy. Ticket three has four. What if they'd both asked for one?

**Sammy.** We'd still have two separate tickets to check. I wouldn't want the program quietly choosing one of them for me.

## 1:50–2:15 · An idea for the display

*Islam lays the slips out side by side.*

**Islam.** Can we put the results in alphabetical order? It would make it easier for me to spot names like these together.

**Sammy.** We can. Just leave the original list where it is. We'll do all the moving on this side.

[Work through the example](../../../start/visitor-results-c/05-same-spelling.md) · [Previous episode](616-replace-results.md) · [Next episode](618-order-results.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “o appears at 4 and 8. The difference is four positions.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-results-c/05-same-spelling.md) on screen.*

**Sammy** “Here’s a question for the next step. Why does one pointer print several characters?”
-->
