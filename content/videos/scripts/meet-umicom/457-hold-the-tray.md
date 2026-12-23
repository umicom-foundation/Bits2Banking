<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/457-hold-the-tray.md

PURPOSE:
Demonstrate the lesson with validate-times.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Where do the good rows go when a later row fails?

**Episode 457** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Inspect the proposed rows

*Islam and Sammy look at `validate-times.c` on the office monitor.*

**Islam** “The first reading is correct and the second one has an invalid offset. If I stop on line two, can the first reading still appear in the report?”

**Sammy** “Open utc-input.txt and utc-invalid.txt side by side. Find the second offset in each. Read its minute field. Which file would you accept if the whole list has to be valid before you display a single result?”

## 0:25–1:15 · Compare row two

*Show [Compare row two](../../../assets/illustrations/c-workshop/score-series/time-file-05-trace.svg) on @image1. Underline the last two characters of each line.*

**Islam** “The file ending in sixty has to be refused. I can see why we'd want to check everything first. Otherwise a short report might look like the complete one.”

**Sammy** “The loader builds a temporary list with room for three readings. Each complete line must pass the offset check. Only after reaching the end and closing the input successfully does it assign the new list to the caller.”

**Islam** “If a reading is already in the temporary list, why doesn't that change the number we print at the end?”

## 1:15–2:20 · Check the accepted list

*Show [Check the accepted list](../../../assets/illustrations/c-workshop/score-series/time-file-05-result.svg) on @image1. Describe the count as the number of accepted rows.*

**Sammy** “Find the assignment through the output pointer. Follow the return after an invalid row. Does that path reach the assignment?”

**Islam** “No. It returns with the error. The list in the main program was empty to begin with, so the number of stored readings is still zero.”

**Sammy** “Run the command with utc-invalid.txt. Expect status one and zero stored readings. Check the original file again. If a valid file also fails, look for a blank fourth row or an extra space around a time.”

[Follow the written steps](../../../start/computer-to-c/print-report/05-hold-the-tray.md) · [Previous episode](456-read-the-slip.md) · [Next episode](458-save-the-tray.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “If the second line is wrong, what happens to the first?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# If the second line is wrong, what happens to the first?

**Episode 457** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Load a replacement list into a separate tray and keep the last complete one on failure.

## 0:00–0:34 · A revised sheet

*Sara (@image5) brings a second sheet over to Sammy (@image2). Islam (@image3) is checking the four original sleeves.*

**Sara.** There’s been a change. Could you try this list instead?

**Islam.** Can I finish checking the one I’ve already got first?

**Sammy.** You carry on. We’ll put the new one in a separate tray until we know what we’ve been given.

**Sara.** Are you expecting something to be wrong with it?

**Sammy.** I’ve no idea. That’s why I’ve left Islam’s copy where it is.

## 0:34–1:09 · One good line

**Screen shot · Office display**

Load [report-hold-the-tray-desk.png](../../../assets/illustrations/office-video/report-hold-the-tray-desk.png) as @image1.

![Four checked labels remain untouched as camera C interrupts the new tray.](../../../assets/illustrations/office-video/report-hold-the-tray-desk.png)

*Show @image1 on the office monitor. Keep the first tray in view.*

*Sara (@image5) reads the first two camera letters. Sammy (@image2) points to the second tray.*

**Sara.** Camera A. That’s fine. Camera C. Oh, that’s the visitor’s camera again.

**Islam.** We’re still waiting for her to tell us about the clock.

**Sara.** I’ve already put the first slip in the new tray. What do I do with it?

**Sammy.** Which tray were you working on?

**Sara.** The spare one. So I can leave that whole tray to one side.

## 1:09–1:49 · Look beyond the count

**Screen shot · Full-screen insert**

Load [report-hold-the-tray-result.png](../../../assets/illustrations/office-video/report-hold-the-tray-result.png) as @image1.

![Four rows remain and the second still refers to source line 3.](../../../assets/illustrations/office-video/report-hold-the-tray-result.png)

*Cut to @image1 full screen. Let Islam identify the second sleeve.*

*Sammy (@image2) shows the number four on the screen. Islam (@image3) looks at her four sleeves.*

**Islam.** You’ve got four on there and I’ve got four here. Is that enough to tell you we’ve got the same four?

**Sara.** No. I could give you four completely different pictures.

**Sammy.** Pick one that’s easy to recognise.

**Islam.** The second one ought to be from line three. It’s the one marked B.

**Sara.** There it is. Nine fifty seven on the original slip. I’d recognise that one anywhere now.

## 1:49–2:12 · A point of agreement

*Sara (@image5) moves the spare tray to the far end of the desk. Sammy (@image2) points to the last assignment.*

**Sara.** So this is where you give Islam the new tray?

**Sammy.** Yes, once the whole thing has been checked and the input file has closed properly.

**Islam.** In the meantime I’ve still got a complete set to work with.

[Work through the example](../../../start/computer-to-c/print-report/05-hold-the-tray.md) · [Previous episode](456-read-the-slip.md) · [Next episode](458-save-the-tray.md) · [Opening series](index.md)

-->
