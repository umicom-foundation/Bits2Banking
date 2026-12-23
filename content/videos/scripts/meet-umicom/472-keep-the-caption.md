<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/472-keep-the-caption.md

PURPOSE:
Demonstrate the lesson with copy-topic.c and two annotated screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did only one of the printed titles change?

**Episode 472** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Trace the two assignments

*Islam and Sammy look at `copy-topic.c` on the office monitor.*

**Islam** “I've saved an entry in two ways. They both show the while loop at first. When I replace the first row, one still says while and the other says for.”

**Sammy** “Start with a working copy of the outline. Draw one box for its first row and another for saved. Draw an arrow from view to the first box. Which box changes when the second row replaces the first?”

## 0:25–1:15 · Follow the address

*Show [Follow the address](../../../assets/illustrations/c-workshop/score-series/outline-key-12-trace.svg) on @image1. Keep the arrow fixed while changing the first box.*

**Islam** “Only the first box changes. The other one holds its own characters. The arrow still points to the same position, even though a different lesson is there.”

**Sammy** “Assigning a structure copies its members, including the character array inside it. The pointer still refers to the first position of the working list. Replacing the contents of that position affects what we read through the pointer.”

**Islam** “The pointer is marked const. I thought that meant the title couldn't change.”

## 1:15–2:20 · Compare the two titles

*Show [Compare the two titles](../../../assets/illustrations/c-workshop/score-series/outline-key-12-result.svg) on @image1. Trace each label to the object it reads.*

**Sammy** “Try reading the declaration from the point of view of the code using the pointer. Can it write through that pointer? Is there another way to reach the original row?”

**Islam** “We can assign a row through the list itself. The pointer lets us read the new value without giving us permission to change it through that pointer.”

**Sammy** “Use the entry at index two as the replacement. Predict both printed numbers. The saved copy should still say 41. Check that the pointer now leads to 43. Leave the original outline unchanged.”

[Follow the written steps](../../../start/computer-to-c/match-photos/12-keep-the-caption.md) · [Previous episode](471-ask-for-a-print.md) · [Next episode](473-trace-the-print.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Is photo 44 on page 44?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Is photo 44 on page 44?

**Episode 472** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Copy the result before releasing the album.

## 0:00–0:33 · A number on the phone

*Sammy (@image2) answers a call. Islam (@image3) holds up a print with 44 on the back.*

**Sammy.** Yes, I’ve got it here. Can I call you back in a minute? Thank you. Islam, what page is that on?

**Islam.** Well, I hope you didn’t tell him page forty four. I’ve only got ten photographs in this guide.

**Sammy.** Good job I asked. Where would you look?

**Islam.** Down the column on the left. There it is, lift lobby.

## 0:33–1:04 · Count the pictures

**Screen shot · Office display**

Load [match-keep-the-caption-desk.png](../../../assets/illustrations/office-video/match-keep-the-caption-desk.png) as @image1.

![File line six is the fifth photograph because the file starts with a heading.](../../../assets/illustrations/office-video/match-keep-the-caption-desk.png)

*Show @image1 on the office monitor. Point at line one before counting the photographs.*

*Islam (@image3) taps the line number in the editor. Sammy (@image2) runs a finger down the list.*

**Islam.** Hang on, it’s on line six. Why have you got five?

**Sammy.** Read me the first line.

**Islam.** Number and title. Oh, that’s the heading. Nobody’s taken a photograph of the heading.

**Sammy.** Exactly. Start counting the pictures just underneath. How many including the lift lobby?

**Islam.** Five. Right, give me your pen.

## 1:04–1:48 · Take a note

**Screen shot · Full-screen insert**

Load [match-keep-the-caption-result.png](../../../assets/illustrations/office-video/match-keep-the-caption-result.png) as @image1.

![The note holds photo 44, page 5 and the words Lift lobby.](../../../assets/illustrations/office-video/match-keep-the-caption-result.png)

*Cut to @image1 full screen. Close the book and leave the three details on screen.*

*Sammy (@image2) closes the guide while Islam (@image3) reads back her note.*

**Sammy.** I’ve closed the file and given the memory back. Can you still tell me what to say?

**Islam.** Yes. I wrote down the photo number, the page and the words lift lobby.

**Sammy.** That’s what our program did. Look at the title inside the picture. It has room for the letters themselves.

**Islam.** And if I’d just written down where to find the book?

**Sammy.** You’d have to go back and hope it was still on the desk.

## 1:48–2:08 · Which edition

*Islam (@image3) takes out an earlier guide. Sammy (@image2) reaches for the phone.*

**Islam.** Shall I check the old copy too?

**Sammy.** Good point. I’ll ask him which copy he has. The photo number stays with the print. The page depends on where we put it.

[Work through the example](../../../start/computer-to-c/match-photos/12-keep-the-caption.md) · [Previous episode](471-ask-for-a-print.md) · [Next episode](473-trace-the-print.md) · [Opening series](index.md)

-->
