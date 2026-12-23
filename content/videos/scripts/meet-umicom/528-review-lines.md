<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/528-review-lines.md

PURPOSE:
Demonstrate the lesson with title-report.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How can I tell a difference from an incomplete comparison?

**Episode 528** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image5 Sara

## 0:00–0:25 · Choose the two files

*Sara and Sammy look at `title-report.c` on the office monitor.*

**Sara** “Sammy, the last two numbers are two and one. Is that one change or two? I want to be sure I'm reading the report properly.”

**Sammy** “Look at the two lines above them. We've got a difference at column seventy-four on line two. Then we have another at column sixty-four on line four. How many lines should you open in the editor?”

## 0:25–1:15 · Choose one result per position

*Show [Choose one result per position](../../../assets/illustrations/c-workshop/score-series/wide-text-12-trace.svg) on @image1. Trace the return after each reported difference.*

**Sara** “Two. That's the total. The one below it must be the exit status. It's telling me that the files were different.”

**Sammy** “Exactly. Keep the first filename and change the second to the shorter copy. What should happen when we ask for the fourth pair?”

**Sara** “Only the left file has an entry. I'd expect Left only, a total of one and the same exit status as before.”

## 1:15–2:20 · Read the total before the status

*Show [Read the total before the status](../../../assets/illustrations/c-workshop/score-series/wide-text-12-result.svg) on @image1. Point to the total and the exit status separately.*

**Sammy** “Try it. Now give the program the original filename twice. This time the total and the exit status should both be zero. There's one more result we need to think about. What if the program can't read the rest of the file?”

**Sara** “Even if I saw one difference printed earlier I wouldn't know the final count. I should look for an error and check the status.”

**Sammy** “Right. A two means the comparison couldn't finish. Check the names and the message before you rely on any partial output. That's why we keep the count and the exit status separate.”

[Follow the written steps](../../../start/computer-to-c/long-lines/12-review-lines.md) · [Previous episode](527-all-corrections.md) · [Next episode](529-expected-change.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I take a list of corrections to the printer?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I take a list of corrections to the printer?

**Episode 528** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Report every affected line, its first different column and the outcome of the comparison.

## 0:00–0:32 · A new attachment

*Islam (@image3) walks over to Sammy (@image2) with an email open on her screen. She has a printed copy of the last report.*

**Islam.** They’ve sent another file. Before we start, can I do this one myself?

**Sammy.** Of course. Where have you saved it?

**Islam.** In the same folder as the approved list. I’ve given it a different name so I can go back to the one they sent me yesterday.

**Sammy.** Good. Show me the command you’re going to use.

## 0:32–1:16 · Which file comes first

**Screen shot · Office display**

Load [proofs-review-lines-desk.png](../../../assets/illustrations/office-video/proofs-review-lines-desk.png) as @image1.

![The approved list is first and the new proof second.](../../../assets/illustrations/office-video/proofs-review-lines-desk.png)

*Show @image1 on the office monitor. Zoom in as Islam types the last filename.*

*Islam (@image3) types the name of the program. Sammy (@image2) waits while she adds the filenames.*

**Islam.** The one we approved first. Then the one they’ve just sent.

**Sammy.** Why that way round?

**Islam.** Because if you tell me there’s a line in the copy only, I want to know which file you mean.

**Sammy.** Go ahead.

**Islam.** Hang on. If I put the same name in twice I’ll get a nice clean report, won’t I?

**Sammy.** Yes, even if the file is full of spelling mistakes. It pays to check both names before you press Enter.

## 1:16–1:53 · Read the list

**Screen shot · Full-screen insert**

Load [proofs-review-lines-result.png](../../../assets/illustrations/office-video/proofs-review-lines-result.png) as @image1.

![Three lines need review, including the extra sixth line.](../../../assets/illustrations/office-video/proofs-review-lines-result.png)

*Cut to @image1 full screen. Pause at Copy only before reading the totals.*

*Islam (@image3) runs her finger down the report. Sammy (@image2) writes the numbers on the phone slip.*

**Islam.** Two, seventeen. That’ll be the capital letter. Four, eight. That’s where they cut the word off. Six, one. Is that a mistake in the first letter?

**Sammy.** Read all the way across.

**Islam.** Copy only. Oh, the whole line is extra.

**Sammy.** Before you give them those numbers, did the program finish?

**Islam.** Six checked and three to review. The result is one.

## 1:53–2:13 · A last look

*Sammy (@image2) turns the slip over. Islam (@image3) reads the two names back to him.*

**Sammy.** What would you do if it came back with a two?

**Islam.** I’d check what went wrong before I sent anybody a list.

**Sammy.** I think you can take that call now.

[Work through the example](../../../start/computer-to-c/long-lines/12-review-lines.md) · [Previous episode](527-all-corrections.md) · [Opening series](index.md)

[Next episode · How can a difference be a pass?](529-expected-change.md)

-->
