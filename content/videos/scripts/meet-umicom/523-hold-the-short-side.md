<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/523-hold-the-short-side.md

PURPOSE:
Demonstrate the lesson with title-prefix-size.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How much text is missing after the word Shared?

**Episode 523** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read the fourth entry

*Adam and Sammy look at `title-prefix-size.c` on the office monitor.*

**Adam** “Sammy, I get ten missing characters. I counted the letters in Libraries and I only get nine. Which one have I missed?”

**Sammy** “Let me put a bracket just after the word Shared in each title. In the shorter one we're at the end. In the full one, what's the first thing after the d?”

## 0:25–1:15 · Check the two conditions

*Show [Check the two conditions](../../../assets/illustrations/c-workshop/score-series/wide-text-07-trace.svg) on @image1. Point to the last d and then the space immediately after it.*

**Adam** “There's a space before Libraries. That's the tenth character. But how do we know the whole beginning is the same?”

**Sammy** “Good point. Just knowing the two lengths wouldn't tell us that. Let's compare the two strings. If all sixty-three characters in the shorter one agree with the first sixty-three in the longer one, where should the first difference be?”

**Adam** “Column sixty-four. The short string has ended and the long one has that space. So we can point into the longer string at index sixty-three.”

## 1:15–2:20 · Print the missing part

*Show [Print the missing part](../../../assets/illustrations/c-workshop/score-series/wide-text-07-result.svg) on @image1. Keep the leading space visible inside the brackets.*

**Sammy** “Exactly. We don't need to make another copy. We can print from that address to the terminating zero. Look at the space just inside the first bracket. Now what would happen if I changed a letter at the beginning?”

**Adam** “The lengths could stay the same as before, but the first difference would be earlier. The shorter line wouldn't be a matching prefix any more.”

**Sammy** “Try it in a copy. That one change will show you why we check the column as well as the lengths.”

[Follow the written steps](../../../start/computer-to-c/long-lines/07-hold-the-short-side.md) · [Previous episode](522-two-long-captions.md) · [Next episode](524-two-more-prints.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happened to the start of the next line?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happened to the start of the next line?

**Episode 523** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Wait at one line ending while the other reader finishes.

## 0:00–0:33 · A strange second mistake

*Adam (@image4) puts two paper strips across the desk. Sammy (@image2) holds one down with his finger.*

**Adam.** I only took one word off the entrance sign. Why have you crossed out the word Lift as well?

**Sammy.** I’ll show you what I did. I started reading our copy. You read yours. Stop when you get to the end of your line.

**Adam.** Eight, comma, East entrance. I’m finished.

**Sammy.** I’ve got a space and another word to go.

## 0:33–1:05 · Don’t move

**Screen shot · Office display**

Load [proofs-hold-the-short-side-desk.png](../../../assets/illustrations/office-video/proofs-hold-the-short-side-desk.png) as @image1.

![The short side waits while the original continues past column 16.](../../../assets/illustrations/office-video/proofs-hold-the-short-side-desk.png)

*Show @image1 on the office monitor. Keep the pointer still on the right as the left advances.*

*Adam (@image4) slides his strip forward. Sammy (@image2) stops him just as the next number appears.*

**Sammy.** What’s the next thing you’re about to give me?

**Adam.** A three.

**Sammy.** And what am I still reading?

**Adam.** Lobby. Oh, you’re comparing the three with a letter from the line above.

**Sammy.** That’s what went wrong with my first attempt. Go back a little. Leave your end of line where I can see it.

## 1:05–1:51 · Finish one side

**Screen shot · Full-screen insert**

Load [proofs-hold-the-short-side-result.png](../../../assets/illustrations/office-video/proofs-hold-the-short-side-result.png) as @image1.

![The third line is still aligned after a shorter second line.](../../../assets/illustrations/office-video/proofs-hold-the-short-side-result.png)

*Cut to @image1 full screen. Point to the agreement below the changed caption.*

*Sammy (@image2) runs his finger along the word lobby. Adam (@image4) keeps his place.*

**Adam.** So I don’t have to do anything until you catch up?

**Sammy.** That’s right. I’ll keep reading mine. There’s my line ending. Now let’s move down together. Start again.

**Adam.** Thirty, comma, Lift.

**Sammy.** What a relief. I was going to ask them to print that one again.

**Adam.** What happens if it’s your line that finishes first next time?

**Sammy.** Then I’ll wait for you. See those two little checks at the bottom? Each one looks after just one of us.

## 1:51–2:09 · A second check

*Adam (@image4) taps the third result. Sammy (@image2) uncovers the remaining captions.*

**Adam.** The third line says Same. So we really only had one mistake.

**Sammy.** On the three lines we checked, yes. There are two more lines under your hand.

[Work through the example](../../../start/computer-to-c/long-lines/07-hold-the-short-side.md) · [Previous episode](522-two-long-captions.md) · [Next episode](524-two-more-prints.md) · [Opening series](index.md)

-->
