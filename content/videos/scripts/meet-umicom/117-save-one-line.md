<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/117-save-one-line.md

PURPOSE:
Trace the C program in 34-write-a-new-sheet.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# What happens if the file already exists?

**Episode 117** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image4 Adam

## 0:00–0:25 · Check the folder first

*Adam and Sammy follow the program on the office display.*

**Adam** “Sammy, I ran the same program twice. The first time it said it saved the file. The second time it said it couldn’t create it. Have I done something wrong?”

**Sammy** “Let’s have a look. Open the folder you ran it from. Can you see one.txt? Open it in your editor and read me the first line.”

## 0:25–1:15 · Check each operation

*Show [Check each operation](../../../assets/illustrations/c-workshop/score-series/pointer-34-trace.svg) on @image1. Highlight the x in the open mode.*

**Adam** “It’s 72. That’s what I expected. Why can’t I write it again?”

**Sammy** “Look at the second argument to fopen. See the w and the x together? We’re asking to create a new file for writing. The x means the request should fail if that name is already in use.”

**Adam** “So the second time we never even reach the line that writes 72. How do we know that?”

## 1:15–2:20 · Run twice in the same folder

*Show [Run twice in the same folder](../../../assets/illustrations/c-workshop/score-series/pointer-34-result.svg) on @image1. Read the first and second attempts separately.*

**Sammy** “Follow the return value. If we can’t open the file, out is a null pointer. We print the message and return from main. Is an existing file the only reason that could happen?”

**Adam** “I suppose I might be in a folder where I can’t create files. So that message on its own doesn’t tell me why.”

**Sammy** “Exactly. Try again in a fresh practice folder. On the first run, follow the write and the close. We check both before we say the file was saved. Keep the original file so you can compare them.”

[Follow the written steps](../../../start/computer-to-c/pointers/34-write-a-new-sheet.md) · [Previous episode](116-sort-by-id.md) · [Next episode](118-save-three-pairs.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “Can I save a line without replacing an earlier sheet?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I save a line without replacing an earlier sheet?

**Episode 117** · Target 2:35 · Umicom office

**Cast** Sammy and Islam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Create a new text file exclusively and check the write and close results.

## 0:00–0:29 · Yesterday’s report

*@image3 brings a printed proof to @image2, who has just closed the terminal.*

**Islam.** Sammy, did you keep that list we put in order yesterday?

**Sammy.** I showed it to you on the screen.

**Islam.** I know. I wanted to open it again this morning.

**Sammy.** Ah, I see what you mean. We never actually saved it. Let's start with one line and see where it ends up.

## 0:29–1:19 · Name a new file

**Screen shot · Office monitor**

Load [sheet-open.png](../../../assets/illustrations/office-video/sheet-open.png) as @image1.

![Create a new file, write one row and check the close result.](../../../assets/illustrations/office-video/sheet-open.png)

*Show @image1. @image2 points to the mode before @image3 reads the file name.*

**Sammy.** I'm working in a fresh practice folder. I'll call the file first-proof.txt. See those two letters alongside the name?

**Islam.** W and X. I can guess what the W means. What's the X for?

**Sammy.** I want a new file for writing. If there's already a file with this name, I want the program to stop and leave it alone. That's why I've included the X.

**Islam.** What do we get back if it works?

**Sammy.** A pointer we can use with the library to write to that open file. We check it before we go any further.

## 1:19–2:07 · Two different messages

**Screen shot · Full-screen insert**

Load [sheet-repeat.png](../../../assets/illustrations/office-video/sheet-repeat.png) as @image1.

![The first run saves a line. The second cannot create another file with the same name.](../../../assets/illustrations/office-video/sheet-repeat.png)

*Change @image1 to the first and second attempts. @image3 points to the saved line.*

**Sammy.** Now look at the first run. What did you see on the terminal?

**Islam.** Saved first-proof.txt.

**Sammy.** And when you opened the file?

**Islam.** Five, Bay 2. So we've sent the two messages to different places.

**Sammy.** Exactly. We check the write and we also check what happens when we close the file. Some of the text could still be waiting to go out. I don't want to tell you it's saved and then find out the last part failed.

**Islam.** Can I try running it again?

**Sammy.** Go ahead.

## 2:07–2:35 · The second attempt

*@image3 runs a finger along the original row. @image2 leaves the old proof on the desk.*

**Islam.** It says it couldn't create the file.

**Sammy.** This time that's the answer I was looking for. Open the original again. Is your first line still there?

**Islam.** Yes, exactly as I left it.

**Sammy.** Good. Now that we've looked after one line, let's save the whole sheet under a new name.

[Work through the example](../../../start/computer-to-c/pointers/34-write-a-new-sheet.md) · [Previous episode](116-sort-by-id.md) · [Next episode](118-save-three-pairs.md) · [Opening series](index.md)

-->
