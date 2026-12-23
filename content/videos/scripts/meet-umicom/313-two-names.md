<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/313-two-names.md

PURPOSE:
Show how to give two statements a name and a line number with statement-pair.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I find the sum and the average without remembering both numbers?

**Episode 313** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Read one pair at a time

*Islam and Sammy look at `statement-pair.c` on the office monitor.*

**Islam** “Sammy, I want to go back to the line where we worked out the average. I can remember what we called it. I can't remember the number.”

**Sammy** “Well, you've just told me what would make a useful bookmark. Let's open the program that calculates the average. Point to the line where we add the three numbers together.”

## 0:25–1:15 · Read the original source

*Show [Read the original source](../../../assets/illustrations/c-workshop/score-series/named-01-trace.svg) on @image1. Point to the two expressions, then match each name to its line.*

**Islam** “There it is. We add a, b and c and put the answer in d. That's line nine. The division is on the next line.”

**Sammy** “What would you say if you wanted me to show you the first of those two statements? Use one word if you can.”

**Islam** “Sum. And I'd say average for the one underneath. Can I put those words next to the numbers in my C program?”

## 1:15–2:20 · Check both records

*Show [Check both records](../../../assets/illustrations/c-workshop/score-series/named-01-result.svg) on @image1. Read the two results. Underline the number that stays fixed when the label changes.*

**Sammy** “Yes. Have a look at the two members of this structure. The first is a place for a short name. The second holds the line number. Now read the two pairs we've printed.”

**Islam** “Sum takes me to nine. Average takes me to ten. If I prefer the word division, can I use that instead?”

**Sammy** “Change just the word between the quotation marks and try it again. Keep the ten where it is. We're giving the same statement a different name in this copy of the program.”

[Follow the written steps](../../../start/computer-to-c/named-marks/01-two-names.md) · [Previous episode](312-bookmark-viewer.md) · [Next episode](314-read-the-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Sammy, whose bookmark am I opening?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Sammy, whose bookmark am I opening?

**Episode 313** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep a short name and a photograph number together in one C structure.

## 0:00–0:33 · The note on the desk

*Adam (@image4) slides into the chair just as Sara (@image5) reaches for the keyboard. Sammy (@image2) holds up yesterday’s note.*

**Adam.** Sammy, whose bookmark am I opening?

**Sammy.** Read it out to me.

**Adam.** Reception, twelve. That’s the door. I was working on the photograph of the lift with the window.

**Sara.** The note about the door is mine. I need to show somebody where to meet us in the morning.

**Sammy.** All right, let’s keep both. Give me two slips of paper.

## 0:33–1:05 · A useful name

**Screen shot · Office display**

Load [names-two-names-desk.png](../../../assets/illustrations/office-video/names-two-names-desk.png) as @image1.

![Sara can ask for arrival. Adam can ask for window.](../../../assets/illustrations/office-video/names-two-names-desk.png)

*Show @image1 on the office monitor. Reveal the photograph numbers after the names.*

*Sammy (@image2) writes a number on each slip and folds the numbers out of sight.*

**Sammy.** Sara, what would you like to type tomorrow morning?

**Sara.** Arrival. I’ve already forgotten what page the door was on.

**Sammy.** And you, Adam?

**Adam.** Window. I want to show the photographer that reflection.

**Sammy.** Have a look now. I can give you the right photograph without asking either of you to remember a number.

## 1:05–1:43 · Read the dots

**Screen shot · Full-screen insert**

Load [names-two-names-result.png](../../../assets/illustrations/office-video/names-two-names-result.png) as @image1.

![The dot selects one detail from the same slip.](../../../assets/illustrations/office-video/names-two-names-result.png)

*Cut to @image1 full screen. Trace the dot on each line. Read the first two lines together and then the next two.*

*Sara (@image5) opens the first slip. Adam (@image4) follows the second line on screen.*

**Sara.** I can see arrival and twelve on those first two lines. How did you keep those together in the program?

**Sammy.** See that little dot after first? It lets me ask for the name on the first slip. I use the same dot when I want its photograph number.

**Adam.** And second means my slip. Window, seventeen. Can I change the name to reflection?

## 1:43–2:15 · Keep the number

*Sammy (@image2) hands the pen to Adam (@image4).*

**Sammy.** Go on. Which half are you going to change?

**Adam.** Just the word. I still want the same picture.

**Sara.** Could you do mine as well? Actually, leave it. I can remember arrival.

**Sammy.** Tomorrow we can put a third slip beside them. Do you think I need a separate instruction to print every one of those names?

[Work through the example](../../../start/computer-to-c/named-marks/01-two-names.md) · [Previous episode](312-bookmark-viewer.md) · [Next episode](314-read-the-list.md) · [Opening series](index.md)

-->
