<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/312-bookmark-viewer.md

PURPOSE:
Show how to save a line and reopen it in a new run with source-session.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How does a new run know where I stopped?

**Episode 312** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Follow the two commands

*Islam and Sammy look at `source-session.c` on the office monitor.*

**Islam** “Sammy, can we do it from the beginning with two separate runs? I want to close the program and see whether it really remembers the division.”

**Sammy** “Let's do that. Keep both versions of the listing open. Find the division in the first one and tell me what to type after the word save.”

## 0:25–1:15 · Follow the file between runs

*Show [Follow the file between runs](../../../assets/illustrations/c-workshop/score-series/mark-43-trace.svg) on @image1. Close the first program and display the two saved fields.*

**Islam** “Ten. It says Saved line ten and I've got the PowerShell prompt back. So the program has finished. Can I see what it left behind?”

**Sammy** “Open the new text file. There's the name of the source and underneath it the division, with the original spacing. Now close the file and look at the revised listing.”

**Islam** “Ten is the addition in this one. The division is underneath on eleven. When I type open, do I have to give it that new number?”

## 1:15–2:20 · Open the saved statement

*Show [Open the saved statement](../../../assets/illustrations/c-workshop/score-series/mark-43-result.svg) on @image1. Read the restored text before comparing the two line numbers.*

**Sammy** “Leave the number out. This is a new run. It reads the saved text, checks the name and looks for a single matching statement in the revised listing. Read the whole reply.”

**Islam** “Opened eleven, average equals d divided by three. So it found exactly what I was reading even though we put a blank line above it.”

**Sammy** “That's the check I wanted you to make. Compare the statement with the saved file as well as the number in the editor. We've found the same calculation in a different place.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/43-bookmark-viewer.md) · [Previous episode](311-reopen-at-reception.md) · [Next episode](313-two-names.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can you open my photograph on a fresh screen?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can you open my photograph on a fresh screen?

**Episode 312** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Connect the Save and Reopen commands to an interactive viewer and verify the result in a second session.

## 0:00–0:32 · Tomorrow morning

*Sara (@image5) brings a folded note to the desk. Sammy (@image2) has left the terminal open for her.*

**Sara.** Sammy, I’ve written down what I expect to see tomorrow. I’m going to leave it face down here so you can’t change your program to suit me.

**Sammy.** You’re getting to know me far too well. Go on then. Choose your pictures.

**Sara.** Twelve. Seventeen. Back. I’m looking at the west door. Now I’ll type s for Save.

## 0:32–1:02 · End the session

**Screen shot · Office display**

Load [note-bookmark-viewer-desk.png](../../../assets/illustrations/office-video/note-bookmark-viewer-desk.png) as @image1.

![Save records the picture visible after Back.](../../../assets/illustrations/office-video/note-bookmark-viewer-desk.png)

*Show @image1 on the office monitor. Wait for the save message before ending the session.*

*Sammy (@image2) points to the confirmation. Sara (@image5) presses Enter on an empty line.*

**Sammy.** There’s the message. Shall we just leave everything running until tomorrow?

**Sara.** No, that’s cheating. I want to see the prompt again. Good. I can close the terminal now.

**Sammy.** You can. And we don’t have to wait until tomorrow. Open the same folder and start the viewer again.

## 1:02–1:36 · Start again

**Screen shot · Full-screen insert**

Load [note-bookmark-viewer-result.png](../../../assets/illustrations/office-video/note-bookmark-viewer-result.png) as @image1.

![The new visit opens the saved door on page 9.](../../../assets/illustrations/office-video/note-bookmark-viewer-result.png)

*Cut to @image1 full screen. Turn over Sara’s paper prediction.*

*Sara (@image5) types r. Sammy (@image2) turns the folded note over.*

**Sara.** West door. Page nine. What did I write down?

**Sammy.** West door, page nine, and you’ve put one of one underneath. Where’s the other visit gone?

**Sara.** We didn’t save the whole afternoon. I’ve only opened one photograph since I started again. Watch what happens if I press Back.

**Sammy.** No visit in that direction. Exactly.

## 1:36–2:16 · Hand it over

*Sara (@image5) slides the keyboard across the desk to Sammy (@image2).*

**Sara.** Your turn. Try to save the lift over my door.

**Sammy.** It won’t let me create another note with the same name.

**Sara.** Now press r. There’s my door again. I think I’ll keep the paper anyway. It makes a good answer sheet.

**Sammy.** If I give you another guide with the pages in a different order, which part of your prediction will you check again?

**Sara.** The page. I’m still looking for number twelve.

[Work through the example](../../../start/computer-to-c/bookmarks/43-bookmark-viewer.md) · [Previous episode](311-reopen-at-reception.md) · [Opening series](index.md)

[Next episode · Sammy, whose bookmark am I opening?](313-two-names.md)

-->
