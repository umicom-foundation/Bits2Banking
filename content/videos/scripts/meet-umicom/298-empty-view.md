<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/298-empty-view.md

PURPOSE:
Show how to recognise an empty history with first-jump.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is the first line already selected when I open the program?

**Episode 298** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Read the count first

*Adam and Sammy look at `first-jump.c` on the office monitor.*

**Adam** “Sammy, you've put a zero under the cursor. Does that mean I'm already looking at the first line of the program?”

**Sammy** “Let's cover up the cursor column. Look at the count instead. How many times have we asked to see a line?”

## 0:25–1:15 · Compare empty and first

*Show [Compare empty and first](../../../assets/illustrations/c-workshop/score-series/mark-28-trace.svg) on @image1. Point out the identical cursor values in the two states.*

**Adam** “None. So there's nothing to point at yet. But if zero is the first position in an array, how do I know when it's safe to read that position?”

**Sammy** “That's where the count helps us. When it's zero we have no entries. Ask for the current selection and the function gives us zero. Could that be a real line in our editor?”

**Adam** “No. We start numbering at one. Can we try Back before we choose anything? I'd like to see what the second zero means.”

## 1:15–2:20 · Try Back before a jump

*Show [Try Back before a jump](../../../assets/illustrations/c-workshop/score-series/mark-28-result.svg) on @image1. Compare the first and last results.*

**Sammy** “There it is. We couldn't move because we haven't been anywhere yet. Now choose line one and compare the two rows in the diagram. Tell me which column stayed the same.”

**Adam** “The cursor's still zero. The count changed to one, and now the function gives me line one. So I've got something at the first position.”

**Sammy** “Exactly. The cursor on its own doesn't tell you whether there's anything there. Start with an empty history again and choose line ten first. Which two columns will change this time?”

[Follow the written steps](../../../start/computer-to-c/bookmarks/28-empty-view.md) · [Previous episode](297-last-view.md) · [Next episode](299-edge-buttons.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How can zero mean two different things?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How can zero mean two different things?

**Episode 298** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the number of visits to decide whether there is a photograph to show.

## 0:00–0:29 · An empty monitor

*Adam (@image4) points at the position display while Sammy (@image2) opens a fresh photo viewer.*

**Adam.** You haven’t opened a picture yet. Why is that little number already saying zero?

**Sammy.** Let me open the west door. Now tell me what it says.

**Adam.** Still zero. I would have expected it to change when the picture came up.

**Sammy.** Let’s have a look at the other number beside it.

## 0:29–1:05 · Count first

**Screen shot · Office display**

Load [trail-empty-view-desk.png](../../../assets/illustrations/office-video/trail-empty-view-desk.png) as @image1.

![Position zero can stay still while the count changes.](../../../assets/illustrations/office-video/trail-empty-view-desk.png)

*Show @image1 on the office monitor. Place 12 in the first empty space.*

*Sammy (@image2) draws four places for photographs. Adam (@image4) writes twelve in the first place.*

**Sammy.** Before you wrote anything there, how many visits had you made?

**Adam.** None. And now I’ve made one. But I wrote twelve in the box marked zero.

**Sammy.** There you are. One number tells us how many visits we’ve made. The other tells us which one we’re looking at.

**Adam.** So I should check the count before trying to read the box.

## 1:05–1:45 · A special answer

**Screen shot · Full-screen insert**

Load [trail-empty-view-result.png](../../../assets/illustrations/office-video/trail-empty-view-result.png) as @image1.

![Only read a position when a visit exists.](../../../assets/illustrations/office-video/trail-empty-view-result.png)

*Cut to @image1 full screen. Pause on the count before revealing each answer.*

*Adam (@image4) points at the two replies on the display.*

**Adam.** How does the part of the program drawing the screen know to leave it empty?

**Sammy.** I’ve asked this little function to give me a photograph number. If it hasn’t got one, it gives me zero.

**Adam.** Wouldn’t that get confusing if somebody gave us a photograph numbered zero?

**Sammy.** Yes. That’s why we checked the numbering rules for this guide first. Every photograph starts at one or above.

## 1:45–2:14 · One more visit

*Sammy (@image2) hands Adam (@image4) a second picture.*

**Sammy.** Now open the other lift. What do you expect?

**Adam.** Two visits. Position one. And this time I should see thirty on the screen.

**Sammy.** How would you show the visit number to somebody who hasn’t seen our boxes?

**Adam.** I’d say picture two of two. I’d leave the zero counting to us.

[Work through the example](../../../start/computer-to-c/bookmarks/28-empty-view.md) · [Previous episode](297-last-view.md) · [Next episode](299-edge-buttons.md) · [Opening series](index.md)

-->
