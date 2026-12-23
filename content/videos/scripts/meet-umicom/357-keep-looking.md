<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/357-keep-looking.md

PURPOSE:
Demonstrate the lesson with every-prefix.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which name should pr find first?

**Episode 357** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Trace one pass through the array

*Adam and Sammy look at `every-prefix.c` on the office monitor.*

**Adam** “I've got printf and prompt in the list. If I enter pr, how does the program know which of those two names I meant?”

**Sammy** “Let's give it a simpler job. Start at printf, move down to input and finish at prompt. Put a tick beside each name that starts with pr. Leave the unticked row in place.”

## 0:25–1:15 · Follow the prefix pr

*Show [Follow the prefix pr](../../../assets/illustrations/c-workshop/score-series/fragment-05-trace.svg) on @image1. Touch each row, including the one with no tick.*

**Adam** “Two ticks. The first is on printf and the second is on prompt. I nearly stopped as soon as I found the first one.”

**Sammy** “A for loop visits every element. The if statement decides whether to print the current name and increase count. The loop continues after a successful comparison because another entry may have the same beginning.”

**Adam** “We're checking three names. How does the program get a total of two instead of three?”

## 1:15–2:20 · Read all the results

*Show [Read all the results](../../../assets/illustrations/c-workshop/score-series/fragment-05-result.svg) on @image1. Match the total to the two printed names.*

**Sammy** “Follow the braces. The loop index changes on every pass. The statement that increases the match count is inside the condition. Read the output in order.”

**Adam** “I see printf first, then prompt. It checked input in between, but it didn't print it or count it.”

**Sammy** “Change the key to pro. Only prompt should remain. If the original run stopped at printf, look for a break or a return inside the loop. Where would that leave the third comparison?”

[Follow the written steps](../../../start/computer-to-c/partial-names/05-keep-looking.md) · [Previous episode](356-nothing-typed.md) · [Next episode](358-which-card.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the lobby disappear?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the lobby disappear?

**Episode 357** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Scan each occupied card and count every name with the requested prefix.

## 0:00–0:35 · One photo on the screen

*Islam (@image3) brings her phone back to the desk. Sammy (@image2) is looking at the picture of the sign.*

**Islam.** You found it then. That’s the one I wanted. Where’s the picture we took just inside the lobby?

**Sammy.** I stopped when I got to the entrance. You said you wanted the sign.

**Islam.** I do. I want the other one as well. People keep asking me where to go once they’ve come through the door.

**Sammy.** Right. Let’s go through this list together.

## 0:35–1:04 · The gap in the list

**Screen shot · Office display**

Load [find-keep-looking-desk.png](../../../assets/illustrations/office-video/find-keep-looking-desk.png) as @image1.

![The second match comes after a name that does not match.](../../../assets/illustrations/office-video/find-keep-looking-desk.png)

*Show @image1 on the office monitor. Follow all four names before reading the total.*

*Islam (@image3) puts a finger on the first name. Sammy (@image2) moves down one line at a time.*

**Islam.** East entry. Keep that. North lift. We don’t need that one.

**Sammy.** Shall I stop there?

**Islam.** No, look underneath it. East lobby. That’s the other one. And we can leave the ramp where it is.

**Sammy.** How many names did we read?

**Islam.** Four. But we’ve only kept two.

## 1:04–1:34 · Follow both counts

**Screen shot · Full-screen insert**

Load [find-keep-looking-result.png](../../../assets/illustrations/office-video/find-keep-looking-result.png) as @image1.

![The display numbers count the matches.](../../../assets/illustrations/office-video/find-keep-looking-result.png)

*Cut to @image1 full screen. Keep the second name visible as Sammy moves the card.*

*Sammy (@image2) points to the count as Islam (@image3) reads each name again.*

**Sammy.** Watch this number when we go past the lift. Has it changed?

**Islam.** No. You’ve moved down the list but you haven’t added anything.

**Sammy.** And when we get to the lobby?

**Islam.** Two. So it’s the second answer even though it was the third name on the desk.

## 1:34–2:07 · Move a card

*Sammy (@image2) moves the lobby card below the ramp.*

**Sammy.** Am I going to lose the lobby if I leave it right at the bottom?

**Islam.** You won’t if you keep going all the way down the list.

**Sammy.** Try it. Then give me one more letter after the space and see how many you get.

**Islam.** Just the lobby. I’ll use that one when I’m showing them where to turn.

[Work through the example](../../../start/computer-to-c/partial-names/05-keep-looking.md) · [Previous episode](356-nothing-typed.md) · [Next episode](358-which-card.md) · [Opening series](index.md)

-->
