<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/177-desk.md

PURPOSE:
Show how to review a typed edit before applying it with review-input.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where did my change go when I ran the program again?

**Episode 177** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Find the two inputs

*Islam and Sammy look at `review-input.c` on the office monitor.*

**Islam** “Hey Sammy, I made the change to 33 and saw it on the screen. I've run the program again and it's showing me 72. Did I forget to save something?”

**Sammy** “Let's go through it together. Here's the file we started with. Could you read the last line for me before we do anything else?”

## 0:25–1:15 · Follow the values

*Show [Follow the values](../../../assets/illustrations/c-workshop/score-series/edit-13-trace.svg) on @image1. Point out the original file value before accepting the change.*

**Islam** “Three, comma, 72. I'll type the new score again. I can see the proposal now. Position three, 72 going to 33. I'll type Apply.”

**Sammy** “And read the words just before the 33 on that last line. They're a clue to where the new score is at the moment.”

**Islam** “In memory. Oh, so I've changed the copy the program loaded. I haven't actually written anything to the file. Can we check that?”

## 1:15–2:20 · Check the preview

*Show [Check the preview](../../../assets/illustrations/c-workshop/score-series/edit-13-result.svg) on @image1. Enter both lines, then restart and stop at the new preview.*

**Sammy** “Certainly. Keep the text editor open beside the terminal. Open the file again from disk. You'll still see 72. Now start the program once more and see which number it reads.”

**Islam** “Yes, it's reading the original. This time I'll type Cancel. The score in memory is 72 as well. Where would the save go?”

**Sammy** “After we've checked what we want to keep. In a moment we'll write a separate file and open it again. For now, you can practise as many times as you like with the same input.”

[Follow the written steps](../../../start/computer-to-c/editing/13-desk.md) · [Previous episode](176-confirm.md) · [Next episode](178-plan.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we edit the cover together?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we edit the cover together?

**Episode 177** · Target 2:40 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the selected ID, read a title, show the proof and ask for a decision.

## 0:00–0:32 · One keyboard

*Adam (@image4) rolls a chair up to Sammy (@image2)’s desk. Sara (@image5) stands by the cover proof.*

**Adam.** I’ve got the two programs you gave me. Which one do I run first?

**Sammy.** Today we’re going to put the two ideas together. Sara, which photograph are we working on?

**Sara.** Number twelve. That’s the one on the cover.

**Sammy.** All right, Adam. Give the program the name of the file and the number of the picture.

## 0:32–1:34 · Two questions

**Screen shot · Office display**

Load [caption-desk-desk.png](../../../assets/illustrations/office-video/caption-desk-desk.png) as @image1.

![ID 12 selects the cover and the terminal asks for a new title.](../../../assets/illustrations/office-video/caption-desk-desk.png)

*Show @image1 on the office monitor. Let Adam type the command first and wait for the question.*

*Sammy (@image2) steps away and lets Adam (@image4) type.*

**Adam.** It says Door A. So I’m on the right one.

**Sammy.** Good. Type West door. What would you like to do now?

**Adam.** Apply. But hang on, didn’t I just type apply into the same place where I typed West door?

**Sammy.** You did. Why haven’t we ended up with a picture called apply?

**Sara.** We’d already made a separate copy of the title for the preview.

**Sammy.** Exactly. Once we’ve got that copy we can use the same space for the next answer.

**Sammy.** Can you think of a quick way of checking we’ve picked the right picture before you type?

**Adam.** Read the number and the old name back together. If either one’s wrong, I’ll stop right there.

## 1:34–2:16 · Start again

**Screen shot · Full-screen insert**

Load [caption-desk-result.png](../../../assets/illustrations/office-video/caption-desk-result.png) as @image1.

![West door appears in memory and the old name returns when the file reopens.](../../../assets/illustrations/office-video/caption-desk-result.png)

*Cut to @image1 full screen. Show the two program runs side by side.*

*Sara (@image5) asks Adam (@image4) to close the program and open the catalogue again.*

**Sara.** Adam, show me what the photographer will see when I give her the file.

**Adam.** West door. There you are. Oh, wait a minute. It says Door A again.

**Sammy.** Let’s go back to your last line. What are the two words before West door?

**Adam.** In memory.

**Sammy.** Exactly. Which part of our program writes to the file?

**Adam.** I can see where we read it. I can’t see anything that writes it back.

## 2:16–2:40 · Keep the original

*Sara (@image5) sets the old proof aside.*

**Sara.** Before we do that I’ve got two more changes. Can we check them together?

**Sammy.** Good idea. I’d like to see them both before we make a new file. Let’s keep this original somewhere we can refer to it.

[Work through the example](../../../start/computer-to-c/editing/13-desk.md) · [Previous episode](176-confirm.md) · [Next episode](178-plan.md) · [Opening series](index.md)

-->
