<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/696-digit-ticket.md

PURPOSE:
Demonstrate occurrences.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 696 · Why store the position before increasing the count?

[Step 4 · Find every occurrence of a character](../../../start/visitor-choice-c/04-digit-ticket.md) · [Program and commands](../../../start/visitor-choice-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/occurrences/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why store the position before increasing the count?”

**Sammy** “At the first match the count is zero. That is exactly the index of the first free slot. We write the position there and then advance to the next slot.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/occurrences/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (text[i] == target) {
            positions[count] = i;
            ++count;
~~~

**Islam** “How can I keep the two counters straight?”

**Sammy** “Point to the character being inspected with one finger. Point to the next empty result slot with another. Every character moves the first finger. Only a match moves the second.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the first two matches. Put the value of i beside the value of count immediately before each assignment.”

*On @image1, number the characters from zero. Make a separate list of matching indices and number the choices from one.*

## 1:40–2:10 · Check the answer

**Islam** “The first pair is 2 and 0. The next is 3 and 1. The neighbouring letters occupy different slots.”

*Next question on @image1 · Why is the first result numbered one?*

*Leave the [written exercise](../../../start/visitor-choice-c/04-digit-ticket.md) on screen.*

[Work through the example](../../../start/visitor-choice-c/04-digit-ticket.md) · [Previous episode](695-match-positions.md) · [Next episode](697-allowed-ticket.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Would you accept a ticket marked 5a?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Would you accept a ticket marked 5a?

**Episode 696** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Validate a completed line before converting a printed ticket number.

## 0:00–0:39 · A smudged note

*Islam (@image3) puts a note next to Sammy’s (@image2) keyboard in the office.*

**Islam.** I’ve written down the ticket number for you. I’m not sure what that little mark after the five is.

**Sammy.** Looks like an a to me. Would you be happy if I ignored it and opened ticket five anyway?

**Islam.** I’d rather you asked me again. We don’t put letters on these tickets.

**Sammy.** Fair enough. Let’s get the computer to read the whole answer as well.

## 0:39–1:12 · A ticket with two digits

*Zoom to @image1. Islam writes a one, then a zero on a clean slip.*

![A first digit of one and a second digit of zero make ten. Checking the end rules out extra characters.](../../../assets/illustrations/visitor-choice/digit-ticket-start.png)

**Sammy.** What’s the largest number this desk can issue?

**Islam.** Ten. There’s a zero in it. Does that mean we have to allow zero?

**Sammy.** In the second place, yes. Read the one first. Multiply that number by ten, then add the second digit.

**Islam.** One times ten plus zero. That gives me ten.

## 1:12–1:40 · Read between the brackets

*Switch @image1 to the terminal. Hold on the last pair of brackets.*

![Five and ten are valid printed tickets. Leading zero, an extra letter, eleven and the empty answer are refused.](../../../assets/illustrations/visitor-choice/digit-ticket-result.png)

**Islam.** I can see the extra letter now. What’s happened on the last line?

**Sammy.** That’s what an empty answer looks like. The brackets are there so you can see exactly where the text starts and finishes.

**Islam.** And you’ve refused zero five as well.

## 1:40–2:08 · Choose a spelling

*Sammy holds up the printed five.*

**Sammy.** On this desk we decided to accept the number exactly as it appears on the slip. Try putting a space after the five in your example. See if you can spot it between those brackets.

[Work through the example](../../../start/visitor-choice-c/04-digit-ticket.md) · [Previous episode](695-match-positions.md) · [Next episode](697-allowed-ticket.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Mark the lowercase l in hello, world. Count the characters from zero, then number just the marked characters starting at one.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-choice-c/04-digit-ticket.md) on screen.*

**Sammy** “Here’s a question for the next step. Why is the first result numbered one?”
-->
