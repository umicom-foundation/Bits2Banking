<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/593-ticket-number.md

PURPOSE:
Demonstrate classify_character.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 593 · Why is there no statement after the first label?

[Step 5 · Select a branch with switch](../../../start/visitor-menu-c/05-ticket-number.md) · [Program and commands](../../../start/visitor-menu-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/classify_character/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why is there no statement after the first label?”

**Sammy** “Both cases lead to the same group of statements.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/classify_character/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        switch (text[i]) {
        case '!':
        case ',':
~~~

**Adam** “Will a comma increase the count twice?”

**Sammy** “Both labels lead to the same increment. A label marks where execution can start. The increment occurs once and the break leaves the switch before the default code.”

## 1:00–1:40 · Work through the example

**Sammy** “Change the exclamation mark to a comma.”

*On @image1, follow each character to its case label. Write the running count beside the switch and point to the instruction reached after each break.*

## 1:40–2:10 · Check the answer

**Adam** “One mark is still counted.”

*Next question on @image1 · Does the count restart for each character?*

*Leave the [written exercise](../../../start/visitor-menu-c/05-ticket-number.md) on screen.*

[Work through the example](../../../start/visitor-menu-c/05-ticket-number.md) · [Previous episode](592-prompt-context.md) · [Next episode](594-reload-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If the desk holds ten requests, why can’t I choose ticket ten?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If the desk holds ten requests, why can’t I choose ticket ten?

**Episode 593** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Convert a short digit string and check the number of occupied rows before looking up a ticket.

## 0:00–0:37 · A number that looks right

*Adam (@image4) points to the ten empty boxes he's drawn. Sammy (@image2) puts a name in each of the first two.*

**Adam.** Sammy, you said we could have ten requests. I've typed ten and it's telling me there's no such ticket.

**Sammy.** How many places have you drawn?

**Adam.** Ten.

**Sammy.** And how many have we filled in?

**Adam.** Just the two. So ten is a perfectly good number. There just isn't anybody sitting there yet.

**Sammy.** Exactly. Let's look at the two checks we're making.

## 0:37–1:15 · Read two digits

*Zoom to @image1. Point to the digits before looking at the number of occupied places.*

![Ticket 10 fits the input field but there are only two occupied rows. Ticket 02 selects the second occupied row.](../../../assets/illustrations/visitor-menu/ticket-number-start.png)

**Sammy.** We need room for two digits now. How big should we make our character array?

**Adam.** Three. I haven't forgotten the zero at the end.

**Sammy.** Good. We read the one first. Then we move it into the tens place by multiplying by ten and add the next digit. That's zero, so we've got ten.

**Adam.** Then you compare it with the number we've actually used.

## 1:15–1:47 · Try a leading zero

*Show @image1. Adam points to 02 on the second attempt.*

![Ticket 10 is refused with two rows in use. Ticket 02 retrieves Sara and 3.](../../../assets/illustrations/visitor-menu/ticket-number-result.png)

**Adam.** Why did you put a zero in front of the two?

**Sammy.** I wanted to see how our rule handles that. Zero times ten is still zero. Add the two and what have you got?

**Adam.** Ticket two. Sara.

**Sammy.** Right. Only now do we subtract one to get the position in the array.

## 1:47–2:07 · Try one more number

*Sammy writes two zeros on the pad.*

**Sammy.** Try two zeros next. They both fit, but which ticket would that give me?

**Adam.** Zero. We haven't given anybody that ticket.

**Sammy.** That's another useful one to check.

[Work through the example](../../../start/visitor-menu-c/05-ticket-number.md) · [Previous episode](592-prompt-context.md) · [Next episode](594-reload-list.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The exclamation mark is the only one counted here.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-menu-c/05-ticket-number.md) on screen.*

**Sammy** “Here’s a question for the next step. Does the count restart for each character?”
-->
