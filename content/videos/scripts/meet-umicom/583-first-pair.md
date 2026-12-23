<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/583-first-pair.md

PURPOSE:
Demonstrate text_fields.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 583 · How can we read what we just wrote?

[Step 3 · Read a line of text from a file](../../../start/visitor-files-c/03-first-pair.md) · [Program and commands](../../../start/visitor-files-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_fields/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how can we read what we just wrote?”

**Sammy** “Position zero is the beginning of the temporary stream.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_fields/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int ok = fputs("HI!\nBYE!\n", f) >= 0 &&
             fseek(f, 0L, SEEK_SET) == 0;
    char text[16];
~~~

**Sara** “Why go back to the beginning if the file is already open?”

**Sammy** “Writing left the position at the end of the data. A successful seek moves it back and lets us change from writing to reading on the same stream. Now the next read starts at H.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the first character after the seek.”

*On @image1, show the temporary stream above the text array. Mark the current stream position and the terminator in the array separately.*

## 1:40–2:10 · Check the answer

**Sara** “The first read starts with H.”

*Next question on @image1 · How long can a complete line be?*

*Leave the [written exercise](../../../start/visitor-files-c/03-first-pair.md) on screen.*

[Work through the example](../../../start/visitor-files-c/03-first-pair.md) · [Previous episode](582-number-list.md) · [Next episode](584-file-queue.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How does the program know where the next name starts?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How does the program know where the next name starts?

**Episode 583** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the first pair from a file and identify the next unread line.

## 0:00–0:37 · Read the list together

*Islam (@image3) hands Sammy (@image2) a printed list. He places a card underneath the first two lines.*

**Islam.** Sammy, can you read the first request out to me?

**Sammy.** Islam Ali, two copies.

**Islam.** Right. Now if I ask you for the next name, do you have to start from the top again?

**Sammy.** No, I've got this card showing me where to carry on. That's a very good way of looking at what happens when we read a file in C.

## 0:37–1:11 · Follow the next line

*Bring up @image1. Move the card along under the first name and quantity.*

![One call reads lines 1 and 2. A further single line read finds Sara on line 3.](../../../assets/illustrations/visitor-files/first-pair-start.png)

**Sammy.** The first time I call our request reader, it reads two whole lines. What's on the first one?

**Islam.** My name, including the space.

**Sammy.** And underneath?

**Islam.** Two. That's how many I asked for.

**Sammy.** So the next time we ask for a line from the same open file, which one do you expect?

**Islam.** Sara's name.

## 1:11–1:44 · A peek that moves the marker

*Zoom to @image1. Islam points at the brackets around Sara.*

![The first request contains Islam Ali and 2. The next line is Sara.](../../../assets/illustrations/visitor-files/first-pair-result.png)

**Islam.** There it is. Shall we ask for the next request now?

**Sammy.** Just before we do that, where would you put the card now?

**Islam.** Under Sara's name. Oh, we've read it already.

**Sammy.** Exactly. I put that extra read in so you could see where we were. It also moved us forward one line.

## 1:44–2:07 · Take the extra read out of the routine

*Sammy covers the printed name Sara, leaving just the quantity.*

**Islam.** We'd be starting with a number where we're expecting a name.

**Sammy.** That's right. For the whole list we'll ask for one complete request at a time. Then we'll work out how many badges everybody needs.

[Work through the example](../../../start/visitor-files-c/03-first-pair.md) · [Previous episode](582-number-list.md) · [Next episode](584-file-queue.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A nonzero exit can mean a line failed the newline check.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-files-c/03-first-pair.md) on screen.*

**Sammy** “Here’s a question for the next step. How long can a complete line be?”
-->
