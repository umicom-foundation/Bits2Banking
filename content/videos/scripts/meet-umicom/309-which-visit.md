<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/309-which-visit.md

PURPOSE:
Show how to save the current selection after Back with select-current.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which statement will I save if I just went back?

**Episode 309** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Use the cursor rather than the last slot

*Islam and Sammy look at `select-current.c` on the office monitor.*

**Islam** “Sammy, I opened the line that prints the result and then went back to the division. If I save a bookmark now, which line will you keep?”

**Sammy** “Before you answer that, show me the last entry in our array. Which statement took us there?”

## 0:25–1:15 · Choose the right slot

*Show [Choose the right slot](../../../assets/illustrations/c-workshop/score-series/mark-40-trace.svg) on @image1. Compare the last entry with the selected one.*

**Islam** “Eleven. That's the printf statement. But the arrow's under ten because I've just gone back. I want to keep what I'm reading now.”

**Sammy** “Look at the call that captures the mark. We ask for the selected line. Follow that function through to the cursor. Which array entry does it read?”

**Islam** “The first one, at index zero. That contains ten. If we'd used the count and taken one away we'd have picked the last entry instead.”

## 1:15–2:20 · Read the saved expression

*Show [Read the saved expression](../../../assets/illustrations/c-workshop/score-series/mark-40-result.svg) on @image1. Read the captured expression and check the original line.*

**Sammy** “Exactly. This time the difference matters. Let's read the second row on the terminal. Does the text start with the word average or the word printf?”

**Islam** “Average. That's the division. Can I open a file to see it, like we did with the bookmark earlier?”

**Sammy** “At this stage it's saved in the structure in memory. We haven't written a file yet. Try leaving out the move back in a practice copy. This time both ways of choosing the line would give you eleven. That's why we tried Back first.”

[Follow the written steps](../../../start/computer-to-c/bookmarks/40-which-visit.md) · [Previous episode](308-photo-console.md) · [Next episode](310-keep-the-door.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Will Save remember the lift or the door?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Will Save remember the lift or the door?

**Episode 309** · Target 2:15 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the current selection after Back without moving the history cursor.

## 0:00–0:43 · Before saving

*Sara (@image5) comes to Sammy (@image2)’s desk before the first picture has been opened.*

**Sara.** Yesterday you asked me what I wanted the save button to do. I’ve thought of something else.

**Sammy.** Go on. I’ve got my pen ready.

**Sara.** Suppose I open the door, look at the lift, then go back to the door. When I press Save, will you give me the door tomorrow or the lift?

**Sammy.** Which one do you want?

**Sara.** The one I’m looking at, of course. I’m asking because the lift is still the last one on that strip.

## 0:43–1:16 · Point before writing

**Screen shot · Office display**

Load [note-which-visit-desk.png](../../../assets/illustrations/office-video/note-which-visit-desk.png) as @image1.

![The visible photo is 12 even though the last visit is 17.](../../../assets/illustrations/office-video/note-which-visit-desk.png)

*Show @image1 on the office monitor. Ask Sara to point at the photograph to keep.*

*Sammy (@image2) puts two cards on the table. Sara (@image5) places the marker over twelve.*

**Sammy.** If I ask you how many photographs we’ve looked at, where would you look?

**Sara.** I’d count both cards. But if you ask me what I want to save, I’ll point here.

**Sammy.** That’s all I need. Before we write anything to a file, let’s get the computer to tell us what it would save.

## 1:16–1:44 · Check an empty desk

**Screen shot · Full-screen insert**

Load [note-which-visit-result.png](../../../assets/illustrations/office-video/note-which-visit-result.png) as @image1.

![Preview leaves both the current and forward visits in place.](../../../assets/illustrations/office-video/note-which-visit-result.png)

*Cut to @image1 full screen. Hold on the middle line before pressing Forward.*

*Sara (@image5) reads the two preview messages. Sammy (@image2) leaves the marker where it is.*

**Sara.** Choose a photograph first. Good. Now it’s picked twelve. That’s the door I wanted.

**Sammy.** Can you check one more thing for me? What happens if you press Forward now?

**Sara.** Seventeen. You didn’t move my clip to the end while you were checking.

## 1:44–2:15 · A written note

*Sammy (@image2) holds up his pen and waits.*

**Sammy.** Are you happy for me to write it down then?

**Sara.** Yes. Reception and twelve. And keep that note safe. I’m going to ask you for it again tomorrow.

**Sammy.** And if I give you seventeen instead?

**Sara.** I’ll know you looked at the end of the list. I’ll leave my clip on the desk as evidence.

[Work through the example](../../../start/computer-to-c/bookmarks/40-which-visit.md) · [Previous episode](308-photo-console.md) · [Next episode](310-keep-the-door.md) · [Opening series](index.md)

-->
