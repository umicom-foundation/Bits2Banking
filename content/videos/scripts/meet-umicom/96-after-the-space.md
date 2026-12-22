<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/96-after-the-space.md

PURPOSE:
Trace the C program in 10-find-a-space.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we display just the second word without copying it?

**Episode 96** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Find the space

*Adam and Sammy follow the program on the office display.*

**Adam** “Sammy, I only want the word world out of hello, world. Do I have to make another array and copy the letters into it?”

**Sammy** “Let me show you what we can do if all we want is to display the word. What separates it from the comma?”

## 0:25–1:15 · Locate the separator

*Show [Locate the separator](../../../assets/illustrations/c-workshop/score-series/pointer-10-trace.svg) on @image1. Point first at the space and then the w.*

**Adam** “There’s a space. I remember counting it when we measured the string. Can we search for that?”

**Sammy** “Yes. This function looks for the first occurrence of a character. We’ve asked for the space. If it finds one, we get a pointer to that space. Let me move the cursor along one more place. Where are we now?”

**Adam** “At the w. If I give that address to puts, will it know where the word finishes?”

## 1:15–2:20 · Start printing inside the string

*Show [Start printing inside the string](../../../assets/illustrations/c-workshop/score-series/pointer-10-result.svg) on @image1. Compare the output with and without the space.*

**Sammy** “It will keep reading until it gets to the terminating zero. In this example that’s just after the d. The nice thing is that the zero was already there. We haven’t changed a single character.”

**Adam** “And if I leave out the space, the search will give me a null pointer. That’s why you check before adding one.”

**Sammy** “Quite right. Try putting a space at the very end instead, with no other space in the string. Think about what comes immediately after it. You should get an empty line, and now you know why.”

[Follow the written steps](../../../start/computer-to-c/pointers/10-find-a-space.md) · [Previous episode](95-last-read.md) · [Next episode](97-independent-caption.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Can we show just the word after the space?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we show just the word after the space?

**Episode 96** · Target 2:35 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a checked search result to read a suffix of a caption.

## 0:00–0:29 · A shorter caption

*@image3 points to a narrow space on the screen beside @image2.*

**Islam.** Hey Sammy, this picture says East door. I've got East at the top of the column already. Could you just show me the word door underneath?

**Sammy.** Certainly. Do you want me to change the caption on the picture?

**Islam.** No, I need the full thing when I print the sheet.

**Sammy.** Good. Let's keep it.

## 0:29–1:17 · Find the space

**Screen shot · Office monitor**

Load [word-match.png](../../../assets/illustrations/office-video/word-match.png) as @image1.

![In East door the space has index 4 and the suffix starts at 5.](../../../assets/illustrations/office-video/word-match.png)

*Fill the monitor with @image1. @image2 stops the cursor on the blank between t and d.*

**Sammy.** Read along the top with me. We start counting at zero. Where's the space between the two words?

**Islam.** Four. So the d is at five.

**Sammy.** Exactly. C has a function called strchr. Give it the string and the character you're looking for. In our case that's a single space.

**Islam.** Does it give me four?

**Sammy.** It gives you a pointer to that space. We can move forward one character and start printing from there.

**Islam.** And because we left the rest alone, I can still print the whole thing later.

## 1:17–2:05 · Two ways to have no word

**Screen shot · Full-screen insert**

Load [word-absent.png](../../../assets/illustrations/office-video/word-absent.png) as @image1.

![No space in Entrance is different from the empty suffix in Bay followed by a space.](../../../assets/illustrations/office-video/word-absent.png)

*Change @image1 to the three examples. @image3 compares the last two rows.*

**Sammy.** Now look at Entrance. Where's the first space?

**Islam.** There isn't one.

**Sammy.** So the search gives us a null pointer. We check that before we try to move along. Look at the last example. I've deliberately left a space after Bay.

**Islam.** I can just see it before the closing quote.

**Sammy.** The search succeeds. What's immediately after that space?

**Islam.** The zero that ends the string.

**Sammy.** Right. We found a separator and there's nothing after it. That last part of a string is called a suffix. This one is empty.

## 2:05–2:35 · A third word

*@image3 adds side to the paper label. @image2 points to the first space.*

**Islam.** What if the caption says East side door? Will I get just door?

**Sammy.** Start at the first space again. What's left?

**Islam.** Side door. Ah, so we're showing everything after that first space.

**Sammy.** Exactly. Try all three words in the example. You've changed what we display without touching the original letters.

[Work through the example](../../../start/computer-to-c/pointers/10-find-a-space.md) · [Previous episode](95-last-read.md) · [Next episode](97-independent-caption.md) · [Opening series](index.md)

-->
