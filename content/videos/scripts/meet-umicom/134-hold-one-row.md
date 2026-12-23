<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/134-hold-one-row.md

PURPOSE:
Show how to save a record before reusing a buffer with retain.c.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Why did the first line seem to change?

**Episode 134** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Predict the three lines

*Adam and Sammy look at `retain.c` on the office monitor.*

**Adam** “Sammy, I thought I’d saved that first line. I’ve only changed the second one. Why am I getting two and 73 when I ask to see the first one?”

**Sammy** “Show me what you saved. You’ve given that pointer the address of the array. Point to the box on the screen that contains the first line.”

## 0:25–1:15 · One buffer and two records

*Show [One buffer and two records](../../../assets/illustrations/c-workshop/score-series/record-14-trace.svg) on @image1. Draw the arrow once and leave it in place.*

**Adam** “There. But we’ve just put the second line in that very same box. So when I follow the arrow again I get whatever’s in it now.”

**Sammy** “That’s right. Let’s go back a line. Before we changed the text, what did we put into the record we called first?”

**Adam** “We read the position and the score. That was one and 72. Have they got their own space?”

## 1:15–2:20 · Follow the pointer twice

*Show [Follow the pointer twice](../../../assets/illustrations/c-workshop/score-series/record-14-result.svg) on @image1. Compare the pointer output with the stored first record.*

**Sammy** “Yes. We took two numbers out of the text and stored them in that record. Now let’s print all three results. Start with the one that follows the arrow.”

**Adam** “That shows the new line. Then the first record still has 72, and the second one has 73. I see why you did the conversion first.”

**Sammy** “Good. Try replacing the second string with three and 33. Tell me which two results will change. That one small change will show you exactly what the pointer was keeping.”

[Follow the written steps](../../../start/computer-to-c/records/14-store.md) · [Previous episode](133-which-line.md) · [Next episode](135-number-twice.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did all the pictures get the last caption?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
