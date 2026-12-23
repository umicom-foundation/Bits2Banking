<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/373-read-my-choice.md

PURPOSE:
Demonstrate the lesson with parse-menu.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Should the program accept 2x as row two?

**Episode 373** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Check every character

*Sara and Sammy look at `parse-menu.c` on the office monitor.*

**Sara** “The first character is a two and there's a row two in the menu. Would a program that just read the first digit notice the x?”

**Sammy** “Compare 2, 2x and 11. For each one ask two questions. Does the entire entry consist of decimal digits? Does the number select a row that's actually on this menu?”

## 0:25–1:15 · Decide which requests are valid

*Show [Decide which requests are valid](../../../assets/illustrations/c-workshop/score-series/fragment-21-trace.svg) on @image1. Separate the spelling check from the range check.*

**Sara** “Two is fine. Two followed by x fails the first question. Eleven passes that one but there are only two choices, so it fails the second.”

**Sammy** “The earlier line_number function checks each digit and the limit as it builds the number. We supply the number of results as the limit. A failed conversion goes straight to the next entry with continue.”

**Sara** “There's another entry at the bottom with a zero in front of the one. Is that allowed?”

## 1:15–2:20 · Compare five choices

*Show [Compare five choices](../../../assets/illustrations/c-workshop/score-series/fragment-21-result.svg) on @image1. Point out the difference between 2x and 11.*

**Sammy** “Look at how the function accumulates a decimal value. Start with zero, then include the digit one. What value have you built and is it in range?”

**Sara** “One. I can see input on the first row. A leading zero doesn't make the whole number zero.”

**Sammy** “Add 02 and +2 to the list. The first selects row two. The second fails because this reader accepts digits only. If eleven is accepted, check whether you passed the source line count by mistake.”

[Follow the written steps](../../../start/computer-to-c/partial-names/21-read-my-choice.md) · [Previous episode](372-choose-a-line.md) · [Next episode](374-card-moved.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did you know I meant the lobby?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did you know I meant the lobby?

**Episode 373** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Recover the exact bookmark from a menu without opening the picture.

## 0:00–0:36 · A final check before the meeting

*Islam (@image3) asks Sammy (@image2) to leave the photograph off the projector for a moment.*

**Islam.** Sammy, will you read that back to me before you put it up there? I’d like to start with the picture inside the building.

**Sammy.** Of course. I’ve got two suggestions. Which one would you like?

**Islam.** Number two. When I say two, I mean the second name you’ve just shown me.

**Sammy.** Good. Let’s see how we can make sure that’s the one we get.

## 0:36–1:09 · Choose from the short list

**Screen shot · Office display**

Load [find-read-my-choice-desk.png](../../../assets/illustrations/office-video/find-read-my-choice-desk.png) as @image1.

![Use the pair the reader saw beside choice two.](../../../assets/illustrations/office-video/find-read-my-choice-desk.png)

*Show @image1 on the office monitor. Trace the second name to its photograph.*

*Sammy (@image2) points to the number at the left. Islam (@image3) reads across the highlighted row.*

**Sammy.** What have I put on this second line?

**Islam.** East lobby. And the photograph number is forty four.

**Sammy.** That’s the pair I’m going to look for. Now I’ll go back to the full list on the desk and find the card called east lobby.

**Islam.** Why not open the picture straight away? We’ve got the number.

## 1:09–1:44 · Read the answer first

**Screen shot · Full-screen insert**

Load [find-read-my-choice-result.png](../../../assets/illustrations/office-video/find-read-my-choice-result.png) as @image1.

![Selecting the name has not opened a photograph yet.](../../../assets/illustrations/office-video/find-read-my-choice-result.png)

*Cut to @image1 full screen. Leave the projector blank while the pair is read.*

*Sammy (@image2) points to the reply underneath the menu and leaves the projector blank.*

**Sammy.** Remember you asked me to read it back? I can find the card and tell you what I found without putting anything on the projector.

**Islam.** That’s useful. Suppose somebody’s taken that card away in the meantime.

**Sammy.** Then I can tell you that as well. I’ll only read you the details if I can still find them.

## 1:44–2:09 · Check the first one

*Islam (@image3) asks for the other name. Sammy (@image2) moves his finger up a line.*

**Islam.** Let me check the outside entrance while we’re here.

**Sammy.** Which one?

**Islam.** Number one. I should get east entry and the number eight.

**Sammy.** Try it. We’ll look at what happens if somebody changes the cards next.

**Islam.** I’ll leave the screen blank until then.

[Work through the example](../../../start/computer-to-c/partial-names/21-read-my-choice.md) · [Previous episode](372-choose-a-line.md) · [Next episode](374-card-moved.md) · [Opening series](index.md)

-->
