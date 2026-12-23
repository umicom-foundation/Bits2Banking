<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/271-save-an-index.md

PURPOSE:
Show how to write the keyword index to a new file with write-lines.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Can we save the same lines we just displayed?

**Episode 271** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Choose an unused filename

*Islam and Sammy look at `write-lines.c` on the office monitor.*

**Islam** “Sammy, can we save the list of keywords and line numbers so I can check it later? I don't want to copy it all off the screen.”

**Sammy** “We can use the same function that printed the list. Look at the name inside the brackets on the earlier call. What did we pass in?”

## 0:25–1:15 · Follow the output stream

*Show [Follow the output stream](../../../assets/illustrations/c-workshop/score-series/lookup-32-trace.svg) on @image1. Point to the argument that selects the destination.*

**Islam** “It says stdout. That's where we sent the text for the terminal. If I open a file instead, can I pass that in?”

**Sammy** “Exactly. First make sure the new filename is available. Then open the file, check that we got a stream back and give it to the same function.”

**Islam** “I can see the message saying it was saved. Why have you put that message after the call to close the file?”

## 1:15–2:20 · Keep the first file

*Show [Keep the first file](../../../assets/illustrations/c-workshop/score-series/lookup-32-result.svg) on @image1. Show the same name on both runs and open the retained file.*

**Sammy** “Some of the text may still be waiting to be written. If closing the file reports a problem, we need to know about it before we tell anyone the save worked.”

**Islam** “That makes sense. If I run this again now, am I going to lose the first copy? I still want to compare it.”

**Sammy** “Look at the x in the opening mode. We've asked to create a new file. Try the second run, check the message and open the file you saved the first time. Read the line for return.”

[Follow the written steps](../../../start/computer-to-c/lookup/32-save-an-index.md) · [Previous episode](270-consecutive-pages.md) · [Next episode](272-check-an-index.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What happens if I run it twice?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What happens if I run it twice?

**Episode 271** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write a fresh index file and leave a previous copy alone.

## 0:00–0:37 · The marked copy

*Sara (@image5) has pencilled a question beside the word Lift. Sammy (@image2) reaches for the keyboard.*

**Sara.** Just a minute. Are you going to write over the copy I’ve been working on?

**Sammy.** No. Where have you saved your notes?

**Sara.** In the same folder. I’ve been caught out before. You told me to run a program again and I lost the changes I’d made.

**Sammy.** Fair enough. Let me show you how to check this one without touching your copy. We’ll use a new folder.

## 0:37–1:13 · Three letters

**Screen shot · Office display**

Load [print-save-an-index-desk.png](../../../assets/illustrations/office-video/print-save-an-index-desk.png) as @image1.

![Exclusive creation asks for a new destination.](../../../assets/illustrations/office-video/print-save-an-index-desk.png)

*Show @image1 on the office monitor. Trace the three letters in order and stop on x.*

*Sammy (@image2) opens the source file. Sara (@image5) points to the letters beside the new filename.*

**Sara.** I recognise the w for writing. I’ve seen the b before. What’s the x doing on the end?

**Sammy.** That’s the one you’re interested in. I’m asking for a new file. If there’s one there with the same name, I want the computer to tell me it couldn’t create it.

**Sara.** Let’s try it. We’ve got an empty space for it here.

## 1:13–1:48 · A second run

**Screen shot · Full-screen insert**

Load [print-save-an-index-result.png](../../../assets/illustrations/office-video/print-save-an-index-result.png) as @image1.

![The second run leaves the existing index alone.](../../../assets/illustrations/office-video/print-save-an-index-result.png)

*Cut to @image1 full screen. Return to the file after the second message.*

*Sara (@image5) opens the new index. Sammy (@image2) asks her to run the program again.*

**Sara.** First time, saved. Second time, could not create a new index. Have I broken it?

**Sammy.** Have a look in the folder. Can you still open that first file?

**Sara.** Yes. There are six lines. There’s the little gap after page two we talked about.

**Sammy.** Good. That second message is exactly what I expected in this folder.

## 1:48–2:13 · Before sending

*Sara (@image5) puts her marked copy alongside the new print.*

**Sara.** If I see that message somewhere else, can I assume there’s already a copy there?

**Sammy.** No. You might not have permission to write there. Have a look before you decide. We still need to check what went into the first file.

[Work through the example](../../../start/computer-to-c/lookup/32-save-an-index.md) · [Previous episode](270-consecutive-pages.md) · [Next episode](272-check-an-index.md) · [Opening series](index.md)

-->
