<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/343-blank-list.md

PURPOSE:
Show how to open a list with no entries with no-labels.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Is an empty list the same as a missing file?

**Episode 343** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Check the status before the count

*Islam and Sammy look at `no-labels.c` on the office monitor.*

**Islam** “Sammy, I opened the file you called empty. There's a line of text in it. How can it be empty if I can read something at the top?”

**Sammy** “Read that line for me. Does it give you a name you can use to jump to a statement, or does it tell you something about the whole list?”

## 0:25–1:15 · Compare three different inputs

*Show [Compare three different inputs](../../../assets/illustrations/c-workshop/score-series/named-31-trace.svg) on @image1. Point to the header that makes an empty list readable.*

**Islam** “It tells me which version of the average program we're using. There's nothing underneath it. So there are no entries, but we do have a heading.”

**Sammy** “Exactly. The reader can check the heading and then reach the end of the file. What count would you expect to see in that case?”

**Islam** “Zero. But if I haven't got the file at all, I still haven't got any names. Would you show me zero then as well?”

## 1:15–2:20 · Read the count only after success

*Show [Read the count only after success](../../../assets/illustrations/c-workshop/score-series/named-31-result.svg) on @image1. Check that absent.txt does not exist before showing the second command.*

**Sammy** “Let's try it. Check first that the second filename isn't in the folder. Now run the command. Read the message that comes back.”

**Islam** “File error. I can see the difference. You can't tell me how many entries there are if you can't open the file. What about a file with absolutely nothing in it?”

**Sammy** “Make a separate one and try it. This time we can open it, but there's no first line to check. See whether the message tells you which row the reader needed.”

[Follow the written steps](../../../start/computer-to-c/named-marks/31-blank-list.md) · [Previous episode](342-read-it-back.md) · [Next episode](344-check-the-edition.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is the first line still there?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the first line still there?

**Episode 343** · Target 2:09 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a saved list with zero names from a list that could not be loaded.

## 0:00–0:24 · A note for the morning

*Islam (@image3) hands Sammy (@image2) a single sheet of paper as he arrives.*

**Sammy.** Good morning, Islam. I thought you were going to leave me the list of photographs for this morning.

**Islam.** I have. You’re holding it.

**Sammy.** All I can see on here is reception.

**Islam.** That’s right. We’ve finished with the last picture.

## 0:24–0:59 · Look at the top

**Screen shot · Office display**

Load [names-blank-list-desk.png](../../../assets/illustrations/office-video/names-blank-list-desk.png) as @image1.

![A heading can be the only line of a complete list.](../../../assets/illustrations/office-video/names-blank-list-desk.png)

*Show @image1 on the office monitor. Start with the headings and uncover the rows.*

*Sammy (@image2) puts a sheet from another office next to the first.*

**Sammy.** Suppose I’d picked up this one instead. What would you want me to do with the name I saved yesterday?

**Islam.** Leave it there. That sheet came from the studio. They don’t know what we’ve finished with.

**Sammy.** Right. And on your sheet, how many names have I got underneath reception?

**Islam.** None. You can put the old list away.

## 0:59–1:34 · Watch the count

**Screen shot · Full-screen insert**

Load [names-blank-list-result.png](../../../assets/illustrations/office-video/names-blank-list-result.png) as @image1.

![Zero names is a useful answer when the file is complete.](../../../assets/illustrations/office-video/names-blank-list-result.png)

*Cut to @image1 full screen. Hold on zero before showing the blank line question.*

*Islam (@image3) points to the number on the right as Sammy (@image2) reads the replies.*

**Islam.** I thought they’d both say zero because you haven’t added anything.

**Sammy.** We started with one name. When I couldn’t use the first sheet I kept what I had. With yours I could read the whole thing. How many did you leave me?

**Islam.** None. So the zero on that second line is actually telling you something useful.

## 1:34–2:09 · Check the last line

*Sammy (@image2) puts the cursor after the heading.*

**Sammy.** What happens if I leave a completely blank line underneath?

**Islam.** Would that be like handing you a card and forgetting to fill it in?

**Sammy.** Try it. See which line the reader asks you to check.

**Islam.** It’s the second one. I can see the difference now. The first time I finished the heading. The second time I gave you an empty card.

[Work through the example](../../../start/computer-to-c/named-marks/31-blank-list.md) · [Previous episode](342-read-it-back.md) · [Next episode](344-check-the-edition.md) · [Opening series](index.md)

-->
