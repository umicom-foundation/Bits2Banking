<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/460-verified-report.md

PURPOSE:
Demonstrate the lesson with save-times.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# When is it safe to say the saved lines match?

**Episode 460** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Trace the three calls

*Islam and Sammy look at `save-times.c` on the office monitor.*

**Islam** “I used to take the message saying the file was saved as the end of the exercise. What would we have to check before saying the contents match as well?”

**Sammy** “Open utc-input.txt and choose an unused output name. Find the calls that load, create and check the report. At each call, put your finger on the filename. Which file is opened a second time?”

## 0:25–1:15 · Follow the filenames

*Show [Follow the filenames](../../../assets/illustrations/c-workshop/score-series/time-file-08-trace.svg) on @image1. Point to the two uses of the same output path.*

**Islam** “The output file. First it's opened for writing, then it's opened for reading. I can see the original input stays separate the whole time.”

**Sammy** “The program reads all the input first. The writer opens a new file, writes the rows and closes it. The checker reopens that path for reading. A failure at any stage stops the next stage from reporting success.”

**Islam** “If the check fails after the file was created, can I assume the program has removed the file?”

## 1:15–2:20 · Check the final confirmation

*Show [Check the final confirmation](../../../assets/illustrations/c-workshop/score-series/time-file-08-result.svg) on @image1. Keep the confirmation and the status together.*

**Sammy** “Look through the error paths. There is a message and a return value. There's no removal step. How would you make another attempt without losing the first result?”

**Islam** “I'd keep the first file for inspection and choose a different name. Then I could compare the two after I found the problem.”

**Sammy** “Try utc-invalid.txt with an unused output name. Expect Check input and no new report. Then use valid input with the name of the file you already saved. What prevents that file from being overwritten?”

[Follow the written steps](../../../start/computer-to-c/print-report/08-verified-report.md) · [Previous episode](459-inspect-the-copy.md) · [Next episode](461-number-on-the-back.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I take this copy to the meeting?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I take this copy to the meeting?

**Episode 460** · Target 2:21 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Accept an input and output filename, then check the saved records against the prepared tray.

## 0:00–0:35 · Time to leave

*Islam (@image3) walks up to the desk with her bag. Sammy (@image2) slides the keyboard across to her.*

**Islam.** Morning, Sammy. Have I got time to make a copy for the meeting?

**Sammy.** You have. I’ve left the command on the screen. Before you press Enter tell me what those two names mean.

**Islam.** The first one is the list of labels I gave you yesterday. The second is the name I’d like on the copy I’m taking with me.

**Sammy.** Good. Go ahead.

## 0:35–1:13 · Follow the three steps

**Screen shot · Office display**

Load [report-verified-report-desk.png](../../../assets/illustrations/office-video/report-verified-report-desk.png) as @image1.

![Input is morning-shoot.txt. The new name is meeting-copy.txt.](../../../assets/illustrations/office-video/report-verified-report-desk.png)

*Show @image1 on the office monitor. Read each filename before pressing Enter.*

*Sara (@image5) points to the three calls in the editor. Islam (@image3) reads down the screen.*

**Sara.** First it checks the original list. Then it writes the report. Why do you open the report again straight away?

**Sammy.** Remember the copy Adam changed for us? I want to read what actually went into this file and compare it with the list we prepared.

**Islam.** It says it checked four rows. Let me open it.

**Sara.** There’s the B picture on line two. Sleeve three.

## 1:13–1:48 · An old name

**Screen shot · Full-screen insert**

Load [report-verified-report-result.png](../../../assets/illustrations/office-video/report-verified-report-result.png) as @image1.

![The program checks input, creates a new file and reopens it to compare four rows.](../../../assets/illustrations/office-video/report-verified-report-result.png)

*Cut to @image1 full screen. Read the final count with Islam.*

*Islam (@image3) presses the up arrow and reads the command again. Sammy (@image2) points to the second filename.*

**Islam.** Supposing I forget I’ve already done this and press Enter again?

**Sara.** Now it’s telling you it couldn’t create the report.

**Islam.** Does that mean the copy I just made is wrong?

**Sammy.** No. You’ve asked for a new file with a name you’ve already used. Open the first one again.

**Islam.** Good. All four lines are still there.

## 1:48–2:21 · One more question

*Islam (@image3) closes the laptop. Sara (@image5) picks up the envelope of prints.*

**Islam.** You know what somebody’s going to ask me at that meeting, don’t you?

**Sammy.** Go on.

**Islam.** Which one of those ten o’clock photographs was taken at the entrance?

**Sara.** We’ve got the times and the sleeves, but we haven’t got the captions on this sheet.

**Sammy.** Keep the envelope. We’ll need a way of matching those numbers to the right photographs.

[Work through the example](../../../start/computer-to-c/print-report/08-verified-report.md) · [Previous episode](459-inspect-the-copy.md) · [Opening series](index.md)

[Next episode · Which ten o’clock picture shows the entrance?](461-number-on-the-back.md)

-->
