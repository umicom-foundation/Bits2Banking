<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/118-save-three-pairs.md

PURPOSE:
Trace the C program in 35-write-the-records.md using the related diagrams.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Who closes a file that two functions use?

**Episode 118** · Target 2:20 with the demonstration · Umicom office

**Image references** @image1 screen · @image2 Sammy · @image3 Islam

## 0:00–0:25 · Follow the stream into the helper

*Islam and Sammy follow the program on the office display.*

**Islam** “Sammy, I’ve got a question about write_scores. Why have you left the file open when you’ve finished writing all three numbers?”

**Sammy** “Let me show you where we opened it. Come down to main. We open results.txt here and pass the stream to write_scores. Where do we come back to when that function finishes?”

## 0:25–1:15 · Follow the stream

*Show [Follow the stream](../../../assets/illustrations/c-workshop/score-series/pointer-35-trace.svg) on @image1. Follow the stream from main into the loop and back.*

**Islam** “We’re back in main with a value in ok. The next line closes the stream. So the function that opened it is also the one that closes it.”

**Sammy** “Yes. Now suppose the second write fails. Follow that return inside the loop. How many times will we try to close the stream?”

**Islam** “Once. The function returns zero straight away. Then main calls fclose even though ok is zero. Is that why you put the close on the left of the condition?”

## 1:15–2:20 · Read the saved text

*Show [Read the saved text](../../../assets/illustrations/c-workshop/score-series/pointer-35-result.svg) on @image1. Check the three lines in their original order.*

**Sammy** “Exactly. With a logical OR, if the left side is already true, C can skip the right side. We need that close to happen even after an unsuccessful write.”

**Islam** “And if all three writes succeeded, could the close still tell us something went wrong?”

**Sammy** “It could. Some text may still be waiting to be written. That’s why we check the result of closing as well. If you see the saved message, open results.txt. Read the three lines in their original order.”

[Follow the written steps](../../../start/computer-to-c/pointers/35-write-the-records.md) · [Previous episode](117-save-one-line.md) · [Next episode](119-read-each-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office demonstration for “How do I put all three picture captions in one file?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I put all three picture captions in one file?

**Episode 118** · Target 2:35 · Umicom office

**Cast** Sammy and Adam

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write picture IDs and titles in order through a borrowed FILE pointer.

## 0:00–0:29 · Three lines, one file

*@image4 arranges the three picture cards beside @image2.*

**Adam.** Sammy, if there are three pictures, do I open the file three times?

**Sammy.** How many sheets are you going to give Islam?

**Adam.** Just one.

**Sammy.** Let's open it once then. We'll ask a helper to write the three lines for us. Bring those cards over and we'll decide what to put on each line.

## 0:29–1:18 · Read the middle card

**Screen shot · Projector**

Load [sheet-columns.png](../../../assets/illustrations/office-video/sheet-columns.png) as @image1.

![The middle record becomes 7, a colon, a space, North entry and a newline.](../../../assets/illustrations/office-video/sheet-columns.png)

*Show @image1. @image2 points at the first column and @image4 reads across the middle row.*

**Adam.** Seven, North entry.

**Sammy.** Now tell me exactly what you want to see in the file. Include the bits you wouldn't normally say out loud.

**Adam.** Seven, a colon, a space, the word North, another space, then entry.

**Sammy.** And what comes after entry?

**Adam.** A newline. Otherwise the eight would be right up against it.

**Sammy.** Exactly. In C we can use the same formatting we used to print to the terminal. With fprintf the first thing we give it is the stream we want to write to.

## 1:18–2:05 · Give the helper the stream

**Screen shot · Office monitor**

Load [sheet-file.png](../../../assets/illustrations/office-video/sheet-file.png) as @image1.

![The three saved records are paired with the five steps taken by main.](../../../assets/illustrations/office-video/sheet-file.png)

*Replace @image1 with the two panels. @image4 traces the call and @image2 points to the close step.*

**Adam.** So main opens the file and passes that pointer to write rows. Does the helper get its own file?

**Sammy.** No. It gets a copy of the pointer. There's still only one open stream. The helper writes each picture to it and tells main how it got on.

**Adam.** And who closes it?

**Sammy.** Main does. Suppose we got to the second picture and something went wrong.

**Adam.** We'd come back early.

**Sammy.** Yes, and even then we still close the stream. We can't assume the file is complete just because it exists.

## 2:05–2:35 · Keep the file

*@image2 hands the original cards back to @image4. Both compare them with the saved sheet.*

**Sammy.** Read the file back in your terminal. Can you match each line with a card?

**Adam.** Five with Bay 2, seven with North entry, eight with East door.

**Sammy.** Keep that file in the folder. Next time we'll open it from a different program. That program won't have any of these cards to help it.

[Work through the example](../../../start/computer-to-c/pointers/35-write-the-records.md) · [Previous episode](117-save-one-line.md) · [Next episode](119-read-each-line.md) · [Opening series](index.md)

-->
