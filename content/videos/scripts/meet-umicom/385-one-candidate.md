<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/385-one-candidate.md

PURPOSE:
Demonstrate the lesson with unique-choice.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When is it safe to skip the menu?

**Episode 385** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · List the possible counts

*Sara and Sammy look at `unique-choice.c` on the office monitor.*

**Sara** “If there's only one answer, do I have to select row one every time? I'd like to go straight to the line when there's no other choice.”

**Sammy** “Use the two names prompt and printf. Try the prefixes av, pr and pro on paper. This time write down the action you want the program to take beside each count.”

## 0:25–1:15 · Choose an action

*Show [Choose an action](../../../assets/illustrations/c-workshop/score-series/fragment-33-trace.svg) on @image1. Ask for a decision before displaying each action.*

**Sara** “For av I'd show a message. For pr I'd ask which name. For pro I know there's only prompt, so I can show line six straight away.”

**Sammy** “A switch on the result count separates three cases. With zero results there's nothing to open. With one result we can use the first item. The default branch covers every count above one and asks us to choose.”

**Sara** “Could we just check whether the first item exists? That would be a shorter condition.”

## 1:15–2:20 · Read the three branches

*Show [Read the three branches](../../../assets/illustrations/c-workshop/score-series/fragment-33-result.svg) on @image1. Compare the single match with the two-name request.*

**Sammy** “Think about the middle request. Both names start with those two letters. Does the first result exist? And would its existence tell you that there isn't another one?”

**Sara** “It exists, but so does the second one. Checking the count tells me whether I have a choice to make.”

**Sammy** “Add pri to the requests. It should select line eleven. Now shorten it to p. If the program still opens a line, check where the switch reads the current result count.”

[Follow the written steps](../../../start/computer-to-c/partial-names/33-one-candidate.md) · [Previous episode](384-only-this-guide.md) · [Next episode](386-request-mark.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “There’s only one answer. Shall I open it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# There’s only one answer. Shall I open it?

**Episode 385** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Decide when a result may change the current photograph.

## 0:00–0:42 · On the landing

*Islam (@image3) brings a printed list back to Sammy (@image2)’s desk and turns it towards him.*

**Islam.** Hey Sammy, have you got the one with the sign above the entrance? I want to see how high up we put it.

**Sammy.** You’re looking at it. That’s the original photograph. Shall I bring up the one you took afterwards?

**Islam.** Yes, please. I saved it under east.

**Sammy.** I’ve only got one name starting with east on this copy. Do you want me to open it?

**Islam.** Well, if there’s only one, it must be that one.

## 0:42–1:09 · Read it out

**Screen shot · Office display**

Load [find-one-candidate-desk.png](../../../assets/illustrations/office-video/find-one-candidate-desk.png) as @image1.

![The list has one match. The sign was outside.](../../../assets/illustrations/office-video/find-one-candidate-desk.png)

*Show @image1 on the office monitor. Show the word lobby before the photo number.*

*Sammy (@image2) points to the last word while keeping the photograph in view.*

**Sammy.** Have another look. Where were you standing when you took the second picture?

**Islam.** Outside. Oh, hang on. That says lobby. I’d already walked through the doors by then.

**Sammy.** And the sign?

**Islam.** Behind me. I wouldn’t have got it in the picture.

## 1:09–1:45 · Keep the original

**Screen shot · Full-screen insert**

Load [find-one-candidate-result.png](../../../assets/illustrations/office-video/find-one-candidate-result.png) as @image1.

![Printing the list leaves photo 8 on screen.](../../../assets/illustrations/office-video/find-one-candidate-result.png)

*Cut to @image1 full screen. Trace both rows in order.*

*Islam (@image3) marks the number eight on her printout.*

**Sammy.** Now imagine we’d changed the picture as soon as we found a name. What would you have lost sight of?

**Islam.** The very thing I was trying to measure. Can I leave it there until I’ve made up my mind?

**Sammy.** Yes. The part that prints the answers hasn’t even got your list of visits. It can’t turn the page.

## 1:45–2:11 · A second look

*Islam (@image3) reaches for the keyboard.*

**Islam.** Actually, open the lobby for me now.

**Sammy.** I thought you wanted the entrance.

**Islam.** I do. But that glass door might have a reflection of the sign.

**Sammy.** Now that’s a good reason to choose number one.

**Islam.** I’ll know as soon as I see the door.

[Work through the example](../../../start/computer-to-c/partial-names/33-one-candidate.md) · [Previous episode](384-only-this-guide.md) · [Next episode](386-request-mark.md) · [Opening series](index.md)

-->
