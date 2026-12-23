<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/397-two-different-words.md

PURPOSE:
Demonstrate the lesson with check-two-words.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Do three and THREE count as two words?

**Episode 397** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the request in stages

*Sara and Sammy look at `check-two-words.c` on the office monitor.*

**Sara** “I typed three twice, once in lowercase and once in capitals. It looks like two entries. Should the search accept that as two different words?”

**Sammy** “Read Numbers three first. Make a lowercase copy of each word. Look for any text left after the second word. Then compare the two copies. Repeat those checks for three THREE.”

## 0:25–1:15 · Check the lowercase copies

*Show [Check the lowercase copies](../../../assets/illustrations/c-workshop/score-series/prompt-words-05-trace.svg) on @image1. Show the two identical copies below the original spelling.*

**Sara** “The capitals make no difference once both copies are lowercase. I still have two entries, but they're both asking about the same word.”

**Sammy** “read_words asks take_word for two words. Each call advances the input pointer past one word. We allow spaces or tabs at the end. If anything else remains, or the two lowercase copies agree, the request fails.”

**Sara** “Why is the last line rejected? Enter three numbers is exactly what the original program displays.”

## 1:15–2:20 · Compare the four requests

*Show [Compare the four requests](../../../assets/illustrations/c-workshop/score-series/prompt-words-05-result.svg) on @image1. Read the reason for each zero before moving on.*

**Sammy** “The original message can contain three words. The search box in this exercise asks for two. We want to know whether those two occur in that longer message.”

**Sara** “So I could ask for Enter and numbers. I don't have to repeat the whole prompt.”

**Sammy** “Try The average and The average is. The first supplies exactly two different words. The second contains an extra word. A rejected request must be corrected before you search the messages.”

[Follow the written steps](../../../start/computer-to-c/two-words/05-two-different-words.md) · [Previous episode](396-split-a-copy.md) · [Next episode](398-first-word-box.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How many spaces did I put in there?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many spaces did I put in there?

**Episode 397** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Prepare the request before checking the number of words.

## 0:00–0:30 · The long gap

*Islam (@image3) pulls her chair over to Sammy (@image2)’s monitor. She points to a line she has copied from a message.*

**Islam.** Hey Sammy, I can’t tell whether I’ve put one space there or two. Is that going to make a difference?

**Sammy.** Would you want it to?

**Islam.** No. I’d be here all morning lining everything up. I only want to look for two words.

**Sammy.** All right. Show me where the first word starts.

## 0:30–1:10 · Before we count

**Screen shot · Office display**

Load [pair-two-different-words-desk.png](../../../assets/illustrations/office-video/pair-two-different-words-desk.png) as @image1.

![Keep a single space between neighbouring words.](../../../assets/illustrations/office-video/pair-two-different-words-desk.png)

*Show @image1 on the office monitor. Cover each outside SP before counting the remaining gaps.*

*Islam (@image3) traces the two words with the end of a pen.*

**Islam.** Just before the S. There’s a space in front of it as well.

**Sammy.** We can leave that one out. How about these two in the middle?

**Islam.** Keep one, otherwise you’ll join sign and east together.

**Sammy.** Good. Now that we’ve done that, how many gaps should we have between two words?

**Islam.** Just one. None would mean I’ve only given you one word. Two would mean I’ve given you three.

## 1:10–1:42 · Read the replies

**Screen shot · Full-screen insert**

Load [pair-two-different-words-result.png](../../../assets/illustrations/office-video/pair-two-different-words-result.png) as @image1.

![The last question is valid even though the shelf has no answer.](../../../assets/illustrations/office-video/pair-two-different-words-result.png)

*Cut to @image1 full screen. Wait for Islam to explain the last line.*

*Sammy (@image2) types sign twice, changing the second copy to capitals.*

**Islam.** Hang on, you’ve got one space there. Why didn’t it take that?

**Sammy.** I asked for two different clues. What have I given it?

**Islam.** The same one twice. The capitals made me look again.

**Sammy.** Now look at the bottom line. West door. It says ready, but we haven’t found anything.

## 1:42–2:09 · Check the folder

*Islam (@image3) looks down the four labels.*

**Islam.** We’ve got west sign. We haven’t got west door. So you understood what I wanted, you just couldn’t find it.

**Sammy.** Exactly. And that’s a good reason to keep the message beside the number.

**Islam.** Then I’ll try west sign. I know exactly which one I want now.

[Work through the example](../../../start/computer-to-c/two-words/05-two-different-words.md) · [Previous episode](396-split-a-copy.md) · [Next episode](398-first-word-box.md) · [Opening series](index.md)

-->
