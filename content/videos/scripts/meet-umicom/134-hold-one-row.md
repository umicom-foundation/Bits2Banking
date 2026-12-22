<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/134-hold-one-row.md

PURPOSE:
Stage the office conversation “Why did all the pictures get the last caption?”

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did all the pictures get the last caption?

**Episode 134** · Target 2:25 · Umicom office

**Cast** Sammy and Sara

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Store a complete record before reusing the input buffer.

## 0:00–0:27 · Three East doors

*@image5 opens the preview and waves @image2 over.*

**Sara.** Sammy, you’ll like this. I put three different photographs in the preview and every single caption says East door.

**Sammy.** Was East door the last one you read?

**Sara.** How did you know?

**Sammy.** I’ve done this myself. Did you print each title as you were reading it?

**Sara.** Yes, and they were all right then.

## 0:27–1:13 · The same piece of paper

**Screen shot · Office display**

Load [store-reuse.png](../../../assets/illustrations/office-video/store-reuse.png) as @image1.

![The contents of one working array change on each read.](../../../assets/illustrations/office-video/store-reuse.png)

*Show @image1. @image2 writes on a small whiteboard and hands @image5 three notes.*

**Sammy.** All right. I’ll write Bay two on this board. On your first note write, look at Sammy’s board.

**Sara.** Done.

**Sammy.** Now I’ll rub that out and write North entry. Same instruction on your next note. I’ll do it once more for East door. What does your first note tell you?

**Sara.** Look at Sammy’s board. Oh, all three notes send me to the same place.

**Sammy.** That’s what happened when you kept the address of the same title array each time round the loop.

## 1:13–1:55 · Put the words on the notes

**Screen shot · Full-screen insert**

Load [store-copy.png](../../../assets/illustrations/office-video/store-copy.png) as @image1.

![The first copy retains Bay 2 while the working record holds East door.](../../../assets/illustrations/office-video/store-copy.png)

*Swap @image1 to the copies. @image5 lays her notes out in order.*

**Sara.** Let’s do that again. Give me time to copy the actual words before you rub them out.

**Sammy.** And put the picture number beside each title. Look at the structure in our C program. Where are those twelve places for the title?

**Sara.** Inside the picture.

**Sammy.** So when we copy the whole picture into the next place in our array, we get the letters as well as the number. Now read your first note.

**Sara.** Five, Bay two. You can change the board whenever you like.

## 1:55–2:25 · Change the timing

*@image2 clears the board. @image5 checks all three notes.*

**Sammy.** One more thing. When will you print the captions to check your work?

**Sara.** After I’ve read all three pictures. If I print them as I go, I might miss the mistake again.

**Sammy.** Exactly. And if you change that structure to hold just an address, remember what happened with those first three notes.

[Work through the example](../../../start/computer-to-c/records/14-store.md) · [Previous episode](133-which-line.md) · [Next episode](135-number-twice.md) · [Opening series](index.md)
