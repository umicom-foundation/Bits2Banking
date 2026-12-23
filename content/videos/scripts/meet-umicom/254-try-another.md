<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/254-try-another.md

PURPOSE:
Show how to ask again after an unsuccessful search with retry-io.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can I correct the spelling without restarting the program?

**Episode 254** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Follow the loop exits

*Adam and Sammy look at `retry-io.c` on the office monitor.*

**Adam** “Sammy, every time I leave a letter off the end of printf I have to start the program again. Can it just ask me for the name again?”

**Sammy** “Let's try it. Type print, leave off the f and press Enter. Before you do anything else, read the very next two lines.”

## 0:25–1:15 · Decide whether to ask again

*Show [Decide whether to ask again](../../../assets/illustrations/c-workshop/score-series/lookup-11-trace.svg) on @image1. Trace the no-match branch back to the prompt.*

**Adam** “It says no match and then asks for the name again. I didn't have to go back to the command prompt. How did we get back up there?”

**Sammy** “Follow the loop down to the last message. There's no return on that line. When we get to the closing brace, the next trip round the loop starts.”

**Adam** “What if I keep typing and go past the end of the space you allowed? Are all those extra letters going to come through as another search?”

## 1:15–2:20 · Correct the search

*Show [Correct the search](../../../assets/illustrations/c-workshop/score-series/lookup-11-result.svg) on @image1. Distinguish the typed word from the matching name printed below.*

**Sammy** “That's worth checking. Type a line with more than thirty-one letters. Press Enter, then type puts on a separate line. How many times does it complain?”

**Adam** “Just once. It's taken the whole of the first line and asked me again. This time I can see puts, and I'm back at the command prompt.”

**Sammy** “Exactly. The reader finished that first line before returning the error. Run it again and press Enter straight away. See which condition lets you finish without searching.”

[Follow the written steps](../../../start/computer-to-c/lookup/11-try-another.md) · [Previous episode](253-read-caption.md) · [Next episode](255-reception-search.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the next search start halfway through my last question?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the next search start halfway through my last question?

**Episode 254** · Target 2:18 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reject an unsuitable request, finish reading the line and accept a new question.

## 0:00–0:34 · An answer nobody typed

*Adam (@image4) sits at the keyboard. Sammy (@image2) watches him paste a whole sentence into a search prompt.*

**Adam.** I’ve seen something odd like this before. I typed a long question, it said it was too long and then it answered another question before I touched the keyboard.

**Sammy.** What did the second question look like?

**Adam.** It looked like the end of the first one.

**Sammy.** That’s a useful clue. Write the question on this strip of paper for me.

## 0:34–1:21 · The rest of the line

**Screen shot · Office display**

Load [desk-try-another-desk.png](../../../assets/illustrations/office-video/desk-try-another-desk.png) as @image1.

![The last two characters t and question mark still belong to the first request.](../../../assets/illustrations/office-video/desk-try-another-desk.png)

*Show @image1 on the office monitor. Fold the written question just after the f.*

*Sammy (@image2) folds the strip after the sixteenth character. Adam (@image4) can still see the end of the question.*

**Sammy.** Suppose I can only keep the first part of this line. If I stop reading as soon as I run out of room, what’s waiting for me?

**Adam.** The rest of the sentence. So next time you ask me a question, you’ll think I’ve already answered.

**Sammy.** Exactly. Our reader remembers there’s a problem, but it keeps reading until it reaches the end of that line.

**Adam.** You can still say no to the question.

**Sammy.** Yes, and the next one starts where it should.

## 1:21–1:54 · Try again

**Screen shot · Full-screen insert**

Load [desk-try-another-result.png](../../../assets/illustrations/office-video/desk-try-another-result.png) as @image1.

![The long sentence is rejected and the next clean request is accepted.](../../../assets/illustrations/office-video/desk-try-another-result.png)

*Cut to @image1 full screen. Wait for Adam to type Lift before showing Ready.*

*Adam (@image4) submits the sentence, then waits for the prompt before typing Lift.*

**Adam.** It’s asking me again. I’ll just type Lift this time.

**Sammy.** What came back?

**Adam.** Ready, lift. Nothing left over from the first line.

**Sammy.** Good. Now try twelve letters. That’s short enough for the line reader, but will it fit in the caption?

**Adam.** I’ve only got room for eleven. That’s a different message.

## 1:54–2:18 · Leave the desk

*Adam (@image4) presses Enter on a blank line.*

**Sammy.** And how many questions are waiting for us now?

**Adam.** None. I can finally get up from this chair.

**Sammy.** Try it once more with the longest heading that fits. That’s the one I’d want to check before you go.

[Work through the example](../../../start/computer-to-c/lookup/11-try-another.md) · [Previous episode](253-read-caption.md) · [Next episode](255-reception-search.md) · [Opening series](index.md)

-->
