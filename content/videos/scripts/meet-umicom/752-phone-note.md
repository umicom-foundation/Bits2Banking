<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/752-phone-note.md

PURPOSE:
Demonstrate validate_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 752 · What if a number has extra text?

[Step 4 · Check an array index before use](../../../start/visitor-confirm-c/04-phone-note.md) · [Program and commands](../../../start/visitor-confirm-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/validate_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what if a number has extra text?”

**Sammy** “The end pointer marks the first unused character. We require the entire remainder to be empty.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/validate_index/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    long pos = strtol(argv[1], &end, 10);
    if (end == argv[1] || *end != '\0') {
        puts("Expected a decimal integer");
~~~

**Islam** “Is a plus sign treated the same way as a trailing letter?”

**Sammy** “An optional sign can appear before the decimal digits. A letter after them is left unconsumed. Check the character at the stopping position before using the number.”

## 1:00–1:40 · Work through the example

**Sammy** “Try 1x and then +1. Trace the stopping point in each string.”

*On @image1, keep the exact command line visible. Trace the argument through conversion and bounds checks before highlighting any array element.*

## 1:40–2:10 · Check the answer

**Islam** “The x is left over. A leading plus is accepted by strtol.”

*Next question on @image1 · Why clear the error indicator?*

*Leave the [written exercise](../../../start/visitor-confirm-c/04-phone-note.md) on screen.*

[Work through the example](../../../start/visitor-confirm-c/04-phone-note.md) · [Previous episode](751-count-reply.md) · [Next episode](753-later-slip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which question should I ask first?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which question should I ask first?

**Episode 752** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Collect a new total only after the reference identifies a request on the morning list.

## 0:00–0:38 · Swap places

*Sammy (@image2) moves his chair. Adam (@image4) takes over the Umicom office desk.*

**Sammy.** Hello. I'd like to change my order to five, please.

**Adam.** Certainly. Can I have the number on your slip?

**Sammy.** R, dash, nine nine nine nine.

**Adam.** I can't find that one. Can you have another look?

**Sammy.** Just put me down for five. I'm in a hurry.

**Adam.** Five against which order, Sammy?

**Sammy.** That's exactly what I wanted you to ask.

## 0:38–1:12 · Wait for a match

*Zoom to @image1. Adam traces the steps up to the middle box.*

![Read the reference, find the order and only then ask for the requested total.](../../../assets/illustrations/visitor-confirm/phone-note-start.png)

**Sammy.** The computer needs to make that same decision. If it can't find the order, there's no point asking for a quantity yet.

**Adam.** Let me see your slip. That's a completely different number.

**Sammy.** I know. Try the one ending in one three seven.

**Adam.** Sam Lee, three badges.

## 1:12–1:43 · Make the note

*Switch @image1 to the two questions at the terminal.*

![R-0137 identifies Sam Lee with three copies. The user asks for five.](../../../assets/illustrations/visitor-confirm/phone-note-result.png)

**Sammy.** Yes, that's the one. Five altogether, please.

**Adam.** Here we are. I've got the original three, the five you asked for and the number on the slip.

**Sammy.** Have you changed the order yet?

**Adam.** No. I've made a note of what you want.

## 1:43–2:10 · One more call

*Sammy takes his chair back.*

**Sammy.** Now it's your turn. What if you change your mind halfway through?

**Adam.** I'll press Enter without typing a number.

**Sammy.** Good. Look for the word cancelled. You shouldn't see a new order underneath it.

[Work through the example](../../../start/visitor-confirm-c/04-phone-note.md) · [Previous episode](751-count-reply.md) · [Next episode](753-later-slip.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Run the program with 1. Draw three boxes with indices 0, 1 and 2. Mark the box selected by the converted number.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-confirm-c/04-phone-note.md) on screen.*

**Sammy** “Here’s a question for the next step. Why clear the error indicator?”
-->
