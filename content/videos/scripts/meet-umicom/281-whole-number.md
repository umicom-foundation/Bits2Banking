<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/281-whole-number.md

PURPOSE:
Show how to read a complete decimal line number with parse-line-number.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why does the program refuse 10x when it starts with 10?

**Episode 281** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check each digit

*Sara and Sammy look at `parse-line-number.c` on the office monitor.*

**Sara** “Sammy, I've typed ten and caught the x key as well. You've got the number you wanted at the beginning. Why won't you take it?”

**Sammy** “Let me cover the x up for a second. Read the first character. It's a one. Now bring the zero down beside it. What's the value we've built up so far?”

## 0:25–1:15 · Trace a rejected request

*Show [Trace a rejected request](../../../assets/illustrations/c-workshop/score-series/mark-09-trace.svg) on @image1. Stop at ten, then uncover the final character.*

**Sara** “Ten. But there's one more character. If we stop here, the terminal would take me to line ten even though I didn't type a valid number.”

**Sammy** “Exactly. The rule here is that every character must be a decimal digit. And we need a line between one and thirteen. Let's see what happens with the last three requests.”

**Sara** “Zero is a digit. I thought that one would be accepted. Is that the difference between checking the characters and checking the value?”

## 1:15–2:20 · Compare valid and invalid requests

*Show [Compare valid and invalid requests](../../../assets/illustrations/c-workshop/score-series/mark-09-result.svg) on @image1. Compare the two limits and explain what the printed ones mean.*

**Sammy** “Yes. Zero passes the digit check, but there's no line zero in the editor. Thirteen is the last line we have. What would the one alongside thirteen mean?”

**Sara** “It means yes, thirteen is allowed. It doesn't mean take me to line one. Would zero followed by one and zero work?”

**Sammy** “Try that spelling. We build the value in tens, so it's still ten. Then put a space at the end and see which check refuses it.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/09-whole-number.md) · [Previous episode](280-which-guide.md) · [Next episode](282-ask-for-photo.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did typing 17B bring up photograph 17?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did typing 17B bring up photograph 17?

**Episode 281** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Accept only complete photograph numbers and avoid changing a saved value after a typing mistake.

## 0:00–0:37 · A handwritten label

*Islam (@image3) turns a photograph over twice before she hands it to Sammy (@image2).*

**Islam.** Does that look like an eight to you or a capital B?

**Sammy.** Whereabouts?

**Islam.** Just after the seventeen. When I typed seventeen B earlier, I got the north lift. But I think this is a different picture.

**Sammy.** Show me what you typed. Ah, I see. Whoever wrote that first program took the number at the beginning and stopped as soon as they got to the letter.

## 0:37–1:16 · Read to the end

**Screen shot · Office display**

Load [bookmark-whole-number-desk.png](../../../assets/illustrations/office-video/bookmark-whole-number-desk.png) as @image1.

![The letter after 17 prevents the program from accepting the whole label.](../../../assets/illustrations/office-video/bookmark-whole-number-desk.png)

*Show @image1 on the office monitor. Zoom to the B, leaving the two digits visible.*

*Sammy (@image2) draws a box round the last character. Islam (@image3) reads all three characters slowly.*

**Sammy.** If I gave you a photograph numbered one hundred and seventy-eight and you only read the first two digits, would you give me the right print?

**Islam.** No. I’d have to check the last one.

**Sammy.** Exactly. In this guide the numbers run from one to nine hundred and ninety-nine. We haven’t got letters on the end. If you’re unsure, I’d rather ask you to check the label.

## 1:16–1:44 · Leave the old note alone

**Screen shot · Full-screen insert**

Load [bookmark-whole-number-result.png](../../../assets/illustrations/office-video/bookmark-whole-number-result.png) as @image1.

![A rejected label leaves the previously saved number unchanged.](../../../assets/illustrations/office-video/bookmark-whole-number-result.png)

*Cut to @image1 full screen. Point to Check before turning to the right column.*

*Sammy (@image2) types a number followed by a letter. Islam (@image3) watches the saved number.*

**Islam.** It’s still showing seventeen on the right.

**Sammy.** That’s what we saved before. Look at the reply to the new request. It says Check. We haven’t accepted a new number.

**Islam.** Then I shouldn’t be reading the old answer to the caller.

**Sammy.** Quite right.

## 1:44–2:09 · Check the print

*Islam (@image3) holds the label under the desk lamp.*

**Islam.** You know what? It is an eight. Shall I ask for one hundred and seventy-eight?

**Sammy.** Yes. That’s a perfectly good number to ask for. We still have to see whether we’ve got it.

**Islam.** I’ll keep the lamp here until we know.

[Work through the example](../../../start/computer-to-c/bookmarks/09-whole-number.md) · [Previous episode](280-which-guide.md) · [Next episode](282-ask-for-photo.md) · [Opening series](index.md)

-->
