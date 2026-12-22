<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/73-try-again.md

PURPOSE:
Demonstrate the worked example in 15d-reject-the-whole-line.md using the matching screen illustrations.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can we reject a line without losing the next score?

**Episode 73** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Start the next attempt on a fresh line

*Islam and Sammy face the office display. Keep the text large enough to read.*

**Islam** “Sammy, I typed seven, then the letter x by mistake, then two. The program asked me to try again and immediately accepted two. I hadn’t typed anything else.”

**Sammy** “Let’s write down exactly what was waiting to be read. Here’s the seven, here’s the x, and just after it we’ve still got the two and the newline. Where did the first attempt stop?”

## 0:25–1:15 · Reject the complete first line

*Show [Reject the complete first line](../../../assets/illustrations/c-workshop/score-series/15d-trace.svg) on @image1. Move past the invalid character without changing the saved value.*

**Islam** “As soon as it saw the x. Ah, the next call started with that two. How do we keep it from doing that?”

**Sammy** “Watch this version. We mark the entry as invalid when we see the x. Now I carry on reading, but I leave the number alone. Look at the highlighted row. We’ve read the two without adding it to anything.”

**Islam** “And when we get to the newline we can finally say the attempt failed. So the next call starts cleanly.”

## 1:15–2:20 · The second attempt starts cleanly

*Show [The second attempt starts cleanly](../../../assets/illustrations/c-workshop/score-series/15d-result.svg) on @image1. Wait for the prompt to retry before entering 72.*

**Sammy** “Let’s try it. Type the same three characters and press Enter. There’s our message. See how the program is waiting for you this time?”

**Islam** “I’ve typed seventy-two. It’s taken the whole number. Could I use zero to tell it the first attempt failed?”

**Sammy** “We’ve already agreed zero is a valid score. That’s why we gave the other outcomes their own names and used negative values for them. The caller can tell them apart.”

[Follow the written steps](../../../start/computer-to-c/15d-reject-the-whole-line.md) · [Previous episode](72-place-value.md) · [Next episode](74-picture-desk.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Why does my next attempt start with the last digit?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does my next attempt start with the last digit?

**Episode 73** · Target 2:40 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Finish reading a rejected line before asking for another width.

## 0:00–0:32 · The program answers itself

*@image3 pulls both hands away from the keyboard. @image2 moves beside her so they can see the prompt together.*

**Islam.** Sammy, come here a minute. Watch my hands. I'm going to type nine, x, one. Now I've pressed Enter. Look, I'm nowhere near the keyboard.

**Sammy.** I can see that.

**Islam.** It told me to try again. Then it accepted a width of one all by itself.

**Sammy.** Where have we seen that one before?

## 0:32–1:22 · What is waiting to be read?

**Screen shot · Office display**

Load [input-tail.png](../../../assets/illustrations/office-video/input-tail.png) as @image1.

![The invalid letter turns acceptance off. The remaining 1 cannot start a new width.](../../../assets/illustrations/office-video/input-tail.png)

*Display @image1. @image3 follows each character on the first line. @image2 stops at the x.*

**Islam.** At the end of what I typed. You mean it's still there?

**Sammy.** That's right. Imagine I'm reading your line. I get a nine. That's fine. Then I get an x. Can I use the number you've given me?

**Islam.** No. I'd want you to ask me again.

**Sammy.** If I do that straight away, what's waiting for my next read?

**Islam.** The one. Then the newline. Oh, that's a complete answer on its own.

**Sammy.** Exactly. I need to remember that your line's wrong and keep reading until I've finished that line.

## 1:22–2:11 · Wait for a real reply

**Screen shot · Full-screen insert**

Load [input-reset.png](../../../assets/illustrations/office-video/input-reset.png) as @image1.

![An invalid line 9x1 is followed by a fresh entry of 901 which succeeds.](../../../assets/illustrations/office-video/input-reset.png)

*Replace @image1 with the corrected run. @image3 waits after the warning for three beats before typing 901. @image2 indicates the new line.*

**Islam.** Let me try your version. Nine, x, one. Check the digits and try again.

*Hold on the waiting cursor.*

**Islam.** Good. It's actually waiting for me. Nine hundred and one. There we are.

**Sammy.** When we saw the x, we stopped adding digits to the value. We still read the rest of the line. The next time we ask for a width, we start again with a fresh count.

**Islam.** And if I make another mistake?

**Sammy.** You get another chance. If the input finishes, we stop asking. We can't expect an answer from an empty file.

## 2:11–2:40 · Keep each reply with its line

*@image3 lays a list of picture sizes next to the keyboard. @image2 follows the rows.*

**Islam.** Now I've got a list of pictures. If there's a mistake halfway down, can we carry on with the rest?

**Sammy.** Yes. Would you like a message in the same place as the mistake?

**Islam.** Please. Then I can go straight back to that picture and check the size.

[Work through the example](../../../start/computer-to-c/15d-reject-the-whole-line.md) · [Previous episode](72-place-value.md) · [Next episode](74-picture-desk.md) · [Opening series](index.md)

-->
