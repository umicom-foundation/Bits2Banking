<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/261-keep-working-guide.md

PURPOSE:
Show how to keep the complete list after a short read with retain-words.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens to our seven words if the next file ends after six?

**Episode 261** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Build the replacement separately

*Sara and Sammy look at `retain-words.c` on the office monitor.*

**Sara** “Sammy, I've opened the second file and I can only see six words. Why is the program still telling me it's got seven?”

**Sammy** “Let's start with the first file. We read all seven names and checked them. Where do you think those entries are while we open the next file?”

## 0:25–1:15 · Check before replacing

*Show [Check before replacing](../../../assets/illustrations/c-workshop/score-series/lookup-20-trace.svg) on @image1. Cover the seventh line of the complete file.*

**Sara** “I thought we'd clear them out and start again. If we do that, though, we've lost the good list before we've checked the other one.”

**Sammy** “Exactly. Look for the structure called draft. That's where we put the entries from the second file. What's the last word we actually read?”

**Sara** “Static assert, with the underscores. The next one should have been Thread local. The file just ends there. Did the reader fail?”

## 1:15–2:20 · Check the retained count

*Show [Check the retained count](../../../assets/illustrations/c-workshop/score-series/lookup-20-result.svg) on @image1. Explain the difference between the incomplete flag and program status.*

**Sammy** “It reached the end normally. The check after the loop is the one that spots the problem. Count the words we accepted and compare that with the seven we expected.”

**Sara** “We're one short. So we leave the first list alone. That explains the seven. But if it says incomplete, how come the program returns zero?”

**Sammy** “Read the question this program is checking. We expected the second file to be short and the original count to be seven. Both of those things happened. Try giving it the complete file twice.”

[Follow the written steps](../../../start/computer-to-c/lookup/20-keep-working-guide.md) · [Previous episode](260-change-edition.md) · [Next episode](262-read-the-refusal.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if the new file uses a number twice?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if the new file uses a number twice?

**Episode 261** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check a refused replacement and confirm the original matching pages are still available.

## 0:00–0:32 · One number too many

*Islam (@image3) comes back from the printer with a folded sheet. Sammy (@image2) is still taking calls at the desk.*

**Islam.** Sammy, I thought you said we were allowed to have two photographs with the same name.

**Sammy.** We are. What’s happened?

**Islam.** This file won’t open as a replacement. I’ve been through every caption. They’re all different.

**Sammy.** Would you fold the page the other way for me? Let’s have a look at the numbers on the left.

## 0:32–1:07 · Fold the page

**Screen shot · Office display**

Load [edition-keep-working-guide-desk.png](../../../assets/illustrations/office-video/edition-keep-working-guide-desk.png) as @image1.

![The proposed file gives both East entry and West door the number 8.](../../../assets/illustrations/office-video/edition-keep-working-guide-desk.png)

*Show @image1 on the office monitor. Uncover the first column slowly so the repeated 8 is visible.*

*Islam (@image3) uncovers the IDs. Sammy (@image2) puts a pencil beside the first eight.*

**Islam.** Eight for the east entry. Thirty for the lift. Eight for the west door. Oh, I’ve used the same number twice.

**Sammy.** If I asked you to send me photograph eight, which one would you send?

**Islam.** I’d have to ring you back and ask.

**Sammy.** That’s why this guide checks for a unique number before accepting a new edition.

## 1:07–1:46 · Keep the desk open

**Screen shot · Full-screen insert**

Load [edition-keep-working-guide-result.png](../../../assets/illustrations/office-video/edition-keep-working-guide-result.png) as @image1.

![A refused draft leaves the original three lift results available.](../../../assets/illustrations/office-video/edition-keep-working-guide-result.png)

*Cut to @image1 full screen. Ask Islam for the earlier pages before showing the right panel.*

*Sammy (@image2) brings up the search results for Lift. Islam (@image3) has the original guide open beside her.*

**Islam.** Have I just lost the copy we were using?

**Sammy.** Let’s check it. Which pages did we have before you tried the new file?

**Islam.** Two, four and five.

**Sammy.** We’ve still got those pages and the same three picture numbers. The program set the new edition aside while it was checking it. We only let go of the old one when the replacement is ready.

## 1:46–2:13 · Check the reason

*Islam (@image3) points to the refusal message. Sammy (@image2) hands her a clean print.*

**Islam.** Can I tell the editor that any time I see that message it means I’ve repeated a number?

**Sammy.** No. Try giving it a filename that doesn’t exist. You’ll get a refusal for that as well. We needed to see those two eights to understand this one.

[Work through the example](../../../start/computer-to-c/lookup/20-keep-working-guide.md) · [Previous episode](260-change-edition.md) · [Opening series](index.md)

[Next episode · How can the third picture be on line four?](262-read-the-refusal.md)

-->
