<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/158-typed-number.md

PURPOSE:
Show how to reject an incomplete position argument with choose-position.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Should the program accept 2x as position two?

**Episode 158** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check the length safely

*Adam and Sammy look at `choose-position.c` on the office monitor.*

**Adam** “Sammy, I’ve typed two followed by an x. The first character’s fine. Is the program going to take me to position two?”

**Sammy** “Would you want it to? Let’s put the two possible arguments on the screen. Cover everything after the first character. Can you tell which one is which?”

## 0:25–1:15 · Check the whole argument

*Show [Check the whole argument](../../../assets/illustrations/c-workshop/score-series/record-42-trace.svg) on @image1. Pause on the second byte of each string.*

**Adam** “No. They both start with two. I’d have to look in the next place. On the first one I’d expect the end of the string.”

**Sammy** “That’s right. What tells a C program it’s reached that end? We used it when we were looking at the length of a string.”

**Adam** “The zero byte. So if there’s an x in the next place, we’ve got more text than we asked for. What happens if I don’t type anything after the command?”

## 1:15–2:20 · Try the same first digit

*Show [Try the same first digit](../../../assets/illustrations/c-workshop/score-series/record-42-result.svg) on @image1. Ask which condition refuses the extra letter.*

**Sammy** “That’s why I’ve put the argument count first. If it’s wrong, we already know we can’t accept the command. C stops there. We won’t try to read a missing argument.”

**Adam** “And if the argument is empty, the very first character would already be zero. We wouldn’t need to go any further.”

**Sammy** “Exactly. Let’s try the extra x, then the single digit. Read both the message and the exit status. Only the second command gives us a position to use.”

[Follow the written steps](../../../start/computer-to-c/records/42-command-id.md) · [Previous episode](157-two-words.md) · [Next episode](159-title-fragment.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did the reader ask for picture 8 or picture 8x?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did the reader ask for picture 8 or picture 8x?

**Episode 158** · Target 2:27 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Separate a complete picture number from text that only begins with a number.

## 0:00–0:28 · The wrong number

*@image4 sits down beside @image2 and taps the keyboard.*

**Adam.** Hey Sammy, if I type eight and accidentally catch the x as well, will the computer still show me picture eight?

**Sammy.** Would you want it to?

**Adam.** I’d like it to tell me. I might have been trying to type something else.

**Sammy.** Fair enough. Let’s go through exactly what comes in from the keyboard.

## 0:28–1:13 · Read the whole request

**Screen shot · Office display**

Load [typed-input.png](../../../assets/illustrations/office-video/typed-input.png) as @image1.

![Only 8 and 999 meet the picture number rule.](../../../assets/illustrations/office-video/typed-input.png)

*Show @image1. @image4 points to each of the four entries.*

**Sammy.** The terminal’s given us text. First example, one character. Is it a digit we allow at the start?

**Adam.** Yes, eight.

**Sammy.** Anything after it?

**Adam.** No. That one’s all right. On the next one I’ve got the x.

**Sammy.** And we said we’d check every character. What about the third?

**Adam.** Starts with zero. We agreed to write eight just one way.

**Sammy.** Good. And the largest picture number we’re allowing?

**Adam.** Nine hundred and ninety nine. Three digits at most.

## 1:13–1:57 · Make a number from three characters

**Screen shot · Full-screen insert**

Load [typed-test.png](../../../assets/illustrations/office-video/typed-test.png) as @image1.

![Reading 1 then 2 then 5 builds 125.](../../../assets/illustrations/office-video/typed-test.png)

*Change @image1 to the calculation. @image2 writes 125 on a pad.*

**Sammy.** Now read this one a digit at a time. Start with the one. When the two comes along, how do I turn that one into ten?

**Adam.** Multiply by ten.

**Sammy.** Then add the two.

**Adam.** Twelve. Now multiply that by ten and add the five. A hundred and twenty five.

**Sammy.** Exactly. Before I do any more multiplying, what should I check?

**Adam.** Whether you’ve already used three digits. There isn’t room for another one under our rule.

**Sammy.** That’s why the check comes first.

## 1:57–2:27 · A number is only a request

*@image4 points to the picture list next to the pad.*

**Adam.** So can you show me picture a hundred and twenty five now?

**Sammy.** I can tell you it’s a perfectly good number to ask for. Have we actually got a photograph with that number?

**Adam.** I’d have to look through the list.

**Sammy.** Exactly. We’ve checked what you asked for. We still have to find it.

[Work through the example](../../../start/computer-to-c/records/42-command-id.md) · [Previous episode](157-two-words.md) · [Next episode](159-title-fragment.md) · [Opening series](index.md)

-->
