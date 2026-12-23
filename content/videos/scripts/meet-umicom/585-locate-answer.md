<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/585-locate-answer.md

PURPOSE:
Demonstrate text_fields.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 585 · Does the second read append to the first?

[Step 5 · Read a line of text from a file](../../../start/visitor-files-c/05-locate-answer.md) · [Program and commands](../../../start/visitor-files-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_fields/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, does the second read append to the first?”

**Sammy** “Each read starts at the beginning of the same array.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_fields/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    char text[16];
    while (ok && fgets(text, sizeof text, f)) {
        char *end = strchr(text, '\n');
~~~

**Adam** “Do I have to clear the whole array between reads?”

**Sammy** “Each successful call starts writing at the beginning of the same array and adds a new string terminator. Only read that new string on success. A failed call gives you no new line to process.”

## 1:00–1:40 · Work through the example

**Sammy** “Sketch the array after each call.”

*On @image1, show the temporary stream above the text array. Mark the current stream position and the terminator in the array separately.*

## 1:40–2:10 · Check the answer

**Adam** “The second read replaces HI! with BYE! and its ending bytes.”

*Next question on @image1 · What if the final newline is missing?*

*Leave the [written exercise](../../../start/visitor-files-c/05-locate-answer.md) on screen.*

[Work through the example](../../../start/visitor-files-c/05-locate-answer.md) · [Previous episode](584-file-queue.md) · [Next episode](586-choose-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Which line do you want me to check?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Which line do you want me to check?

**Episode 585** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Identify the expected name or quantity line when a pair cannot be read.

## 0:00–0:37 · A very short message

*Sara (@image5) brings her laptop to Sammy (@image2). She reads the message slowly.*

**Sara.** Check the list. Sammy, I wrote the list. Can you at least tell me what I'm looking for?

**Sammy.** You're absolutely right. I can do a lot better than that. If I said check the quantity on line four, where would you go?

**Sara.** Straight to the four. What happens if there isn't a line four?

**Sammy.** Hold that thought. That's a really good question.

## 0:37–1:14 · Work out the expected line

*Show @image1. Sammy traces across from the line numbers to the field names.*

![Sara is on line 3. The next line has 3x instead of a quantity.](../../../assets/illustrations/visitor-files/locate-answer-start.png)

**Sammy.** Start at line one. Islam's name and quantity take up how many lines?

**Sara.** Two. So the next name should be on three and the number should be on four.

**Sammy.** Good. We keep the number of the line where each request starts. If the quantity goes wrong, we add one to that number.

**Sara.** There it is. I've got an x after the three.

## 1:14–1:45 · Read the wording

*Zoom to @image1. Pause at the word expected.*

![The first pair is accepted. Line 4 needs a quantity between 1 and 5.](../../../assets/illustrations/visitor-files/locate-answer-result.png)

**Sammy.** Notice what we're saying here. We're telling you what we expected to find. Now imagine the file ended straight after your name.

**Sara.** You'd still be expecting the number on line four, even if I hadn't typed anything there.

**Sammy.** Exactly. So look at that line and the one just above it.

## 1:45–2:11 · A second file

*Sara points at the two practice filenames in her folder.*

**Sara.** Can I check the other list as well? I'd rather leave this one as it is for a minute.

**Sammy.** Of course. Let's give the program the filename when we run it. Then you can go backwards and forwards between the two.

[Work through the example](../../../start/visitor-files-c/05-locate-answer.md) · [Previous episode](584-file-queue.md) · [Next episode](586-choose-list.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first length is three and the second is four.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-files-c/05-locate-answer.md) on screen.*

**Sammy** “Here’s a question for the next step. What if the final newline is missing?”
-->
