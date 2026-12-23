<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/247-same-key.md

PURPOSE:
Show how to make a separate lowercase search key with lower-key.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can a search accept PrInTf and still show me what I typed?

**Episode 247** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Leave room for the terminator

*Islam and Sammy look at `lower-key.c` on the office monitor.*

**Islam** “Sammy, I can see why the function name has to be spelt correctly in the program. But if I'm just looking it up, do I have to get all the capitals right?”

**Sammy** “We can make that a little easier. Type printf with a mixture of capitals and small letters. Now imagine you want to show exactly what you entered after the search.”

## 0:25–1:15 · Keep the input

*Show [Keep the input](../../../assets/illustrations/c-workshop/score-series/lookup-04-trace.svg) on @image1. Count the last byte even though it has no visible letter.*

**Islam** “Then I can't just change the letters in the original. I need somewhere else to put the lowercase version.”

**Sammy** “Exactly. We've got a second array here. Count the letters for me. How much space do you think I need if I want to store that word as a C string?”

**Islam** “There are six letters. I nearly said six bytes, but there's that zero at the end. We'll need seven.”

## 1:15–2:20 · Check both spellings

*Show [Check both spellings](../../../assets/illustrations/c-workshop/score-series/lookup-04-result.svg) on @image1. Compare the two strings before trying the six-byte array.*

**Sammy** “Let's see what happens with six. We measure the text before we write anything. If the letters alone would fill the array, the function stops there.”

**Islam** “So it won't print a shorter version of the name and leave me wondering why it didn't match. Can we try it again with seven?”

**Sammy** “Go ahead. Compare the input with the key underneath it. You should still see every capital you typed in the first line. Now we can search using the second one.”

[Follow the written steps](../../../start/computer-to-c/lookup/04-same-key.md) · [Previous episode](246-capital-letter.md) · [Next episode](248-sort-the-keys.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I type LIFT in capitals?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I type LIFT in capitals?

**Episode 247** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Validate a complete request before comparing its key with a caption key.

## 0:00–0:38 · The shift key

*Sara (@image5) returns to the desk with four slips from yesterday. Sammy (@image2) reads the one in her hand.*

**Sammy.** What have you given me today?

**Sara.** The word Lift in capital letters. If it still comes back with no photographs, I’m putting a label on your keyboard.

**Sammy.** I’ll take my chances. Do you remember which copy we forgot to make?

**Sara.** The question I typed on my phone. You changed the photographs to small letters and left my question alone.

**Sammy.** Let’s put them through the same function this time.

## 0:38–1:08 · Two copies

**Screen shot · Office display**

Load [desk-same-key-desk.png](../../../assets/illustrations/office-video/desk-same-key-desk.png) as @image1.

![Both Lift and LIFT have the lower-case key lift.](../../../assets/illustrations/office-video/desk-same-key-desk.png)

*Show @image1 on the office monitor. Cover the lower lines while Sara compares the two originals.*

*Sara (@image5) puts the printed heading and her typed request at the top of the desk. Sammy (@image2) places both keys beneath them.*

**Sara.** I’ve still got my original heading with a capital L. Under that it says lift in small letters.

**Sammy.** What’s underneath your request?

**Sara.** Exactly the same thing. So now you compare the bottom two.

**Sammy.** That’s right. We can still print the original heading the way you wrote it.

## 1:08–1:45 · A space at the end

**Screen shot · Full-screen insert**

Load [desk-same-key-result.png](../../../assets/illustrations/office-video/desk-same-key-result.png) as @image1.

![An internal space is allowed. A space at the end triggers a correction.](../../../assets/illustrations/office-video/desk-same-key-result.png)

*Cut to @image1 full screen. Place the cursor beside the closing quote on the right.*

*Sara (@image5) adds a space before the closing quotation mark. Sammy (@image2) leaves the cursor there.*

**Sara.** I’ve tried that again. Why is it asking me to check the caption this time?

**Sammy.** Put the cursor just after the t. Now move it one place to the right.

**Sara.** There’s a space there. I couldn’t see it.

**Sammy.** The picture reader won’t accept a space at the end of a title. We’ve used the same rule for this request.

## 1:45–2:10 · A different title

*Sammy (@image2) types Lift lobby between the quotes.*

**Sara.** Is that going to complain about the space as well?

**Sammy.** Try it.

**Sara.** Different. So it accepted my question. It’s just a different name.

**Sammy.** Exactly. That’s a useful distinction when you’re trying to find out why a search came back empty.

[Work through the example](../../../start/computer-to-c/lookup/04-same-key.md) · [Previous episode](246-capital-letter.md) · [Next episode](248-sort-the-keys.md) · [Opening series](index.md)

-->
