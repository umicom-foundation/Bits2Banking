<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/562-short-field.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 562 · What if the input ends early?

[Step 6 · Read and validate three scores in C](../../../start/reading-input-c/06-short-field.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what if the input ends early?”

**Sammy** “A null return means no usable new line was obtained. The stream records whether an error caused the failure.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (!fgets(line, sizeof line, stdin)) {
            puts(ferror(stdin) ? "Read error" : "Incomplete input");
            return 1;
~~~

**Sara** “How can the same read give us two different messages?”

**Sammy** “Look inside the parentheses following ferror. We’re checking the input stream after the read failed. An error takes the first message. An early end without that error takes the second.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the branch taken if input ends after two complete answers.”

*On @image1, draw the input buffer. Show each digit, the newline and the terminating zero in separate cells. Pause before changing any byte.*

## 1:40–2:10 · Check the answer

**Sara** “Incomplete input appears for a clean end. The program does not average a missing value.”

**Sara** “What about the two answers I already entered?”

**Sammy** “On this path the program returns before the summing loop. It never uses the unfilled third element, so it cannot print a three-score mean.”

*Show this trace on @image1 after the answer.*

~~~text
72 then 73 then clean end     count = 2     Incomplete input
~~~

*Next question on @image1 · How do we know a whole line arrived?*

*Leave the [written exercise](../../../start/reading-input-c/06-short-field.md) on screen.*

[Work through the example](../../../start/reading-input-c/06-short-field.md) · [Previous episode](561-name-edges.md) · [Next episode](563-fresh-answer.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Seven letters fit. Why is the program asking for fewer?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Seven letters fit. Why is the program asking for fewer?

**Episode 562** · Target 2:13 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Resolve an exact fit by inspecting the next input byte instead of treating every full buffer as an overflow.

## 0:00–0:26 · Count the letters

*Sara (@image5) brings a list to Sammy (@image2). The name Marissa is underlined.*

**Sara.** Sammy, how many letters are there in Marissa?

**Sammy.** Seven. Why?

**Sara.** I’ve got space for seven. I type seven. The first example says it hasn’t received a complete line.

**Sammy.** Shall we draw what the computer has room to keep?

## 0:26–1:16 · The eighth box

*Show both rows on @image1. Sammy points to the coloured last box, then hides the notes on the right.*

![Marissa and MarissaX produce identical first buffers. The next byte is either a newline or X.](../../../assets/illustrations/visitor-input/short-field-start.png)

**Sara.** You’ve drawn eight boxes.

**Sammy.** Yes. The last one is for a little zero that tells C where the text ends. How many does that leave us for the letters?

**Sara.** Seven. So the name fits after all. Where’s the newline?

**Sammy.** Still waiting. I’ll try it again and put an X after Marissa. Compare the boxes now. Can you tell which name I typed from those eight boxes alone?

**Sara.** They look exactly the same.

**Sammy.** What would you like to know before you decide?

**Sara.** What came next.

## 1:16–1:49 · Look one byte further

*Switch @image1 to the two runs. Give Sara time to read the accepted and rejected answers.*

![Marissa is accepted and MarissaX is declined in a second run.](../../../assets/illustrations/visitor-input/short-field-result.png)

**Sammy.** In the first run the next thing we read is the newline. We’ve got all seven letters. In the second one we find the X.

**Sara.** That’s the one that’s too long. So the fact that I filled all seven spaces didn’t tell you I’d gone over.

**Sammy.** Exactly. We needed one more piece of information.

## 1:49–2:13 · A real name

*Sara picks up the visitor list.*

**Sara.** Can we have a larger field on the actual desk, please?

**Sammy.** Absolutely. We made it small here so you could see the very last box. Imagine trying to draw the whole visitor list on that whiteboard.

[Work through the example](../../../start/reading-input-c/06-short-field.md) · [Previous episode](561-name-edges.md) · [Next episode](563-fresh-answer.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the prompt repeats, check for unwanted characters after the number.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/06-short-field.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we know a whole line arrived?”
-->
