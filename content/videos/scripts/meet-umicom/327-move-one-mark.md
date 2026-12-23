<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/327-move-one-mark.md

PURPOSE:
Show how to change the line a name opens with move-target.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How do I correct a name that points to the wrong printf?

**Episode 327** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check the new destination

*Sara and Sammy look at `move-target.c` on the office monitor.*

**Sara** “Sammy, I've called this one output. But every time I open it, it's asking me to enter three numbers. I wanted to see where the result comes out.”

**Sammy** “Read the two calls to printf with me. What do you notice after the closing quotation mark on the second one?”

## 0:25–1:15 · Choose the right output

*Show [Choose the right output](../../../assets/illustrations/c-workshop/score-series/named-15-trace.svg) on @image1. Point to the value supplied after the format string on line 11.*

**Sara** “There's a comma and then average. That's the value we're going to display. The first call just prints the message asking for the numbers.”

**Sammy** “So the name you chose is fine. Which member of the structure do you actually want to change?”

**Sara** “The number. I've got six and I need eleven. Can we try a number that doesn't exist afterwards? I want to see whether I lose the correction.”

## 1:15–2:20 · Inspect the saved number

*Show [Inspect the saved number](../../../assets/illustrations/c-workshop/score-series/named-15-result.svg) on @image1. Check that the invalid request did not undo the correction.*

**Sammy** “Yes. First make the change to eleven. Then ask for fourteen. We've got thirteen lines, so watch the reply to that second request. What else do you need to check?”

**Sara** “It says zero for fourteen, and output still takes me to eleven. What if I'd asked for six again? The program would probably let me do it.”

**Sammy** “It would. Six is a real line in this file. You knew it was the wrong choice because you read what the statement said. That's a good reason to display the statement after changing a bookmark.”

[Follow the written steps](../../../start/computer-to-c/named-marks/15-move-one-mark.md) · [Previous episode](326-rename-decisions.md) · [Next episode](328-close-the-gap.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If the meeting point moves, do the drivers move too?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If the meeting point moves, do the drivers move too?

**Episode 327** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Change a single photo reference after checking that the new picture exists.

## 0:00–0:35 · The call back

*Islam (@image3) puts down the phone. Sammy (@image2) gets out the two notes for the west door.*

**Islam.** I’ve just spoken to the drivers. They’re still picking everybody up at the west door. Visitors coming in on foot have to use the ramp.

**Sammy.** Right. So shall I find every twelve on this list and change it to twenty one?

**Islam.** Please don’t. We’ve just spent half an hour agreeing where to meet them.

**Sammy.** Tell me exactly what you want changed then.

## 0:35–1:14 · One name only

**Screen shot · Office display**

Load [names-move-one-mark-desk.png](../../../assets/illustrations/office-video/names-move-one-mark-desk.png) as @image1.

![Both names originally open the west door.](../../../assets/illustrations/office-video/names-move-one-mark-desk.png)

*Show @image1 on the office monitor. Keep a finger on arrival.*

*Islam (@image3) puts a finger on arrival. Sammy (@image2) opens the guide beside it.*

**Islam.** Leave pickup alone. Change the picture for arrival. The name can stay because the instructions already say to look for arrival.

**Sammy.** Good. Suppose I mistype the number and ask for nine hundred and ninety nine.

**Islam.** We said that would fit in the box. Have we got a photograph with that number though?

**Sammy.** That’s the other thing we need to check. Show me where you’d look.

## 1:14–1:49 · Read both numbers

**Screen shot · Full-screen insert**

Load [names-move-one-mark-result.png](../../../assets/illustrations/office-video/names-move-one-mark-result.png) as @image1.

![Arrival now opens the ramp. Pickup still opens the west door.](../../../assets/illustrations/office-video/names-move-one-mark-result.png)

*Cut to @image1 full screen. Leave the second card in place.*

*Islam (@image3) checks the guide, then compares the results on the monitor.*

**Islam.** No picture. Both still twelve. Now put twenty one in. There it is. Arrival is the side ramp and pickup is still the west door.

**Sammy.** If I’d looked for twelve instead of looking for arrival, could I have told which of the two cards you meant?

**Islam.** No. That’s why I put my finger on the name.

## 1:49–2:10 · Read it back over the phone

*Sammy (@image2) hands Islam (@image3) the two printed instructions.*

**Islam.** When you come in, look for the ramp. When you leave, look for the west door. That’s what I wanted.

**Sammy.** Much easier to follow than telling them to meet at photograph twenty one.

[Work through the example](../../../start/computer-to-c/named-marks/15-move-one-mark.md) · [Previous episode](326-rename-decisions.md) · [Next episode](328-close-the-gap.md) · [Opening series](index.md)

-->
