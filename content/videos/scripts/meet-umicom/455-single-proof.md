<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/455-single-proof.md

PURPOSE:
Demonstrate the lesson with one-utc-row.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens if I run the save command twice?

**Episode 455** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Choose an unused filename

*Adam and Sammy look at `one-utc-row.c` on the office monitor.*

**Adam** “I want to run the example again. How do I make sure I don't write over the first result before I've had a chance to look at it?”

**Sammy** “Look in your practice folder for first-utc.txt. If it's already there, choose a different unused name in the command. The first run should create one file with one line. Leave that file where it is for the second run.”

## 0:25–1:15 · Check the requested path

*Show [Check the requested path](../../../assets/illustrations/c-workshop/score-series/time-file-03-trace.svg) on @image1. Underline the x in the open mode.*

**Adam** “The first run gave me a message saying it wrote one row. I opened the file. I can see the time, but the message isn't there.”

**Sammy** “The mode wx requests a new text file and fails if the name already exists. The program checks the open, the write and the close. A write can be buffered, so checking the close matters too.”

**Adam** “How does C know which line belongs on the screen and which one belongs in the file?”

## 1:15–2:20 · Inspect the file after the first run

*Show [Inspect the file after the first run](../../../assets/illustrations/c-workshop/score-series/time-file-03-result.svg) on @image1. Distinguish terminal output from the line in the file.*

**Sammy** “Look at the first argument of the formatted write. It names the stream we opened. Now find the message at the bottom. Which function prints that one?”

**Adam** “The call to puts. That one goes to standard output. The other call uses the file we just opened.”

**Sammy** “Repeat the run command with the same name. Expect Cannot create new file and status two. Open the first file again and check its contents. If the first attempt failed, check the folder, permissions and support for exclusive creation.”

[Follow the written steps](../../../start/computer-to-c/print-report/03-single-proof.md) · [Previous episode](454-measure-line.md) · [Next episode](456-read-the-slip.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I save this without writing over yesterday’s copy?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I save this without writing over yesterday’s copy?

**Episode 455** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Keep an existing file intact and check both the write and the close.

## 0:00–0:41 · Yesterday’s work

*Islam (@image3) stops Sammy (@image2) just as he reaches for the keyboard. Sara (@image5) looks at the open folder.*

**Islam.** Before you save anything, that’s the name I used yesterday. I’d rather you didn’t write over the one I’ve already checked.

**Sammy.** I’m glad you said that. Sara, what would you expect to happen if I tried to save another file under exactly the same name?

**Sara.** I’d expect it to ask me whether I wanted to replace it.

**Sammy.** Who would have to write the bit that asks you?

**Sara.** We would. I hadn’t thought of that.

## 0:41–1:16 · A new name

**Screen shot · Office display**

Load [report-single-proof-desk.png](../../../assets/illustrations/office-video/report-single-proof-desk.png) as @image1.

![A new practice folder has no sample-slip.txt. The program asks for exclusive creation.](../../../assets/illustrations/office-video/report-single-proof-desk.png)

*Show @image1 on the office monitor. Let Islam point out the last letter.*

*Sammy (@image2) opens the empty practice folder. Islam (@image3) checks the last letter of the file mode.*

**Sammy.** For this exercise I don’t want to give myself the option of replacing it. That little x means I’m asking for a new file.

**Islam.** And if there’s one there already?

**Sammy.** The request should fail. Let’s see what the first attempt should look like in an empty folder.

**Sara.** There’s the file. One line with a three on the end.

## 1:16–1:46 · Run it again

**Screen shot · Full-screen insert**

Load [report-single-proof-result.png](../../../assets/illustrations/office-video/report-single-proof-result.png) as @image1.

![A second exclusive create fails when the first file already exists.](../../../assets/illustrations/office-video/report-single-proof-result.png)

*Cut to @image1 full screen. Keep the first copy visible.*

*Sara (@image5) repeats the same command. Islam (@image3) keeps the first file open beside the terminal.*

**Sara.** Could not create the file. Does that always mean the name is taken?

**Sammy.** No. The folder might not allow you to create anything. This time you can see the copy we just made.

**Islam.** And I can still read the line you wrote the first time.

## 1:46–2:13 · Two checks

*Sammy (@image2) points to the two separate lines in the program. Sara (@image5) reads the last message.*

**Sara.** Why wait until you’ve closed it before you say it’s saved?

**Sammy.** Some of what we wrote might still be waiting to go out. Closing the file can tell us about a problem too.

**Islam.** Then leave the message where it is. I can wait for the answer.

[Work through the example](../../../start/computer-to-c/print-report/03-single-proof.md) · [Previous episode](454-measure-line.md) · [Next episode](456-read-the-slip.md) · [Opening series](index.md)

-->
