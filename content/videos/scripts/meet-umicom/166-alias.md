<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/166-alias.md

PURPOSE:
Show how to follow a pointer to a score with point-to-result.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the original change as well?

**Episode 166** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Count the objects

*Adam and Sammy look at `point-to-result.c` on the office monitor.*

**Adam** “Hey Sammy, I've just tried your example. I changed one score, and now the last two lines both say 33. How have I managed to change it twice?”

**Sammy** “Show me the line you changed. Ah, you've put an ampersand in front of current. Let's follow that line together. Where do you think the second score is being kept?”

## 0:25–1:15 · Follow the address

*Show [Follow the address](../../../assets/illustrations/c-workshop/score-series/edit-02-trace.svg) on @image1. Trace the arrow from the pointer to the current record.*

**Adam** “I thought it was in alias. You've got before, current and alias on the screen. I was expecting three scores.”

**Sammy** “We've got three names. Let's count the actual records. Here's the copy called before. Here's the original called current. And what's at the other end of this arrow?”

**Adam** “Current again. So when I follow the arrow and change the score, I'm actually changing the original. What happens to before?”

## 1:15–2:20 · Read through both names

*Show [Read through both names](../../../assets/illustrations/c-workshop/score-series/edit-02-result.svg) on @image1. Compare the last two lines with the copy.*

**Sammy** “Let's find out. Read the first line. That's the separate copy we made before the assignment. Now compare the next two. One uses the name current. The other follows the pointer.”

**Adam** “Both show 33. And before still says 72. If I point the arrow at before instead, will that be the one that changes?”

**Sammy** “Yes. Change just that address and try it. Leave the final check alone for a moment. When it reports a difference, see if you can explain exactly which value it was expecting.”

[Follow the written steps](../../../start/computer-to-c/editing/02-alias.md) · [Previous episode](165-preview.md) · [Next episode](167-shorter.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did both captions change?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did both captions change?

**Episode 166** · Target 2:48 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a pointer to a picture from a separate picture value.

## 0:00–0:37 · An unexpected edit

*Adam (@image4) slides two windows side by side. Sammy (@image2) leans over his chair.*

**Adam.** Hey Sammy, I’ve found a quicker way of doing your preview.

**Sammy.** Go on then. What have you done?

**Adam.** I’ve opened the same picture twice. I’ll change this one and leave that one alone.

**Sammy.** All right. Before you do, I’m going to take a copy. Now go ahead.

**Adam.** Oh. Did you see that? They both changed.

**Sammy.** I did. Let’s have a look at what you opened.

## 0:37–1:26 · Count the boxes

**Screen shot · Office display**

Load [caption-alias-desk.png](../../../assets/illustrations/office-video/caption-alias-desk.png) as @image1.

![The view points to cover while proof holds a separate copy.](../../../assets/illustrations/office-video/caption-alias-desk.png)

*Show @image1 on the office monitor. Draw a single arrow from view to cover. Leave proof apart.*

*Sammy (@image2) sketches the cover on the whiteboard and hands Adam (@image4) a pen.*

**Sammy.** Draw me a box for the picture. Put the number and the title in it. Good. Now you’ve got something called view. What’s in there?

**Adam.** The picture?

**Sammy.** Have another look at the little sign in front of cover.

**Adam.** Oh, that gives me its address.

**Sammy.** Exactly. Draw an arrow to that address. How many boxes have you got with a photograph number in them?

**Adam.** Just one. I’ve got two ways of getting to it.

**Sammy.** Now look over here. This is the copy I took before you started.

## 1:26–2:23 · Follow the write

**Screen shot · Full-screen insert**

Load [caption-alias-result.png](../../../assets/illustrations/office-video/caption-alias-result.png) as @image1.

![The view and cover both show B while the proof shows A.](../../../assets/illustrations/office-video/caption-alias-result.png)

*Cut to @image1 full screen. Reveal the proof line last.*

*Adam (@image4) follows the arrow with his finger.*

**Sammy.** Read this line to me in your own words.

**Adam.** Go to the picture that view points to. Find its title. Put a B where the A was.

**Sammy.** Which picture did you get to?

**Adam.** The cover. So when I look at the cover it’s already B.

**Sammy.** And what do you think my proof says?

**Adam.** That should still say A. Can I see?

**Sammy.** There you are. Exactly right.

**Adam.** Could I make a second pointer and point that at the proof?

**Sammy.** Yes. Now the important question is where the arrow ends. Which set of letters would you be changing?

**Adam.** The ones in the proof.

## 2:23–2:48 · Switch the target

*Adam (@image4) points at the separate box.*

**Adam.** So if I want to try a different letter I ought to type it on your proof.

**Sammy.** Give that a go. And when you’ve done it, try a shorter name. See what happens to all the letters you didn’t touch.

[Work through the example](../../../start/computer-to-c/editing/02-alias.md) · [Previous episode](165-preview.md) · [Next episode](167-shorter.md) · [Opening series](index.md)

-->
