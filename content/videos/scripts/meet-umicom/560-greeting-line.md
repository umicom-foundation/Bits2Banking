<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/560-greeting-line.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 560 · What does pressing Enter do?

[Step 4 · Read and validate three scores in C](../../../start/reading-input-c/04-greeting-line.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what does pressing Enter do?”

**Sammy** “A terminal normally sends a line when you press Enter. For a short line fgets stores the newline as well as the text.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (fflush(stdout) != 0) return 1;
        if (!fgets(line, sizeof line, stdin)) {
            puts(ferror(stdin) ? "Read error" : "Incomplete input");
~~~

**Islam** “I pressed two keys for the number. Why are there four cells?”

**Sammy** “Follow the input in order. The first two characters are digits. Enter supplies a newline in this text stream. The reader adds one more byte, a zero that marks the end of the string.”

## 1:00–1:40 · Work through the example

**Sammy** “Type 72 and press Enter. Draw the contents of the first four buffer cells.”

*On @image1, draw the input buffer. Show each digit, the newline and the terminating zero in separate cells. Pause before changing any byte.*

## 1:40–2:10 · Check the answer

**Islam** “The characters are 7, 2, newline and the terminating zero.”

**Islam** “Are those two digits already the number seventy-two?”

**Sammy** “At this stage each digit occupies a separate place in line. The program still has to call strtol to obtain the integer.”

*Show this trace on @image1 after the answer.*

~~~text
Index          0       1       2       3
Character     '7'     '2'     '\n'    '\0'
~~~

*Next question on @image1 · Why give the reader a size?*

*Leave the [written exercise](../../../start/reading-input-c/04-greeting-line.md) on screen.*

[Work through the example](../../../start/reading-input-c/04-greeting-line.md) · [Previous episode](559-badge-word.md) · [Next episode](561-name-edges.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is the exclamation mark on its own?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is the exclamation mark on its own?

**Episode 560** · Target 2:16 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Locate a newline and replace it with a string terminator before formatting a greeting.

## 0:00–0:29 · A small printing problem

*Sara (@image5) turns the monitor towards Sammy (@image2). Islam (@image3) holds up the printed proof.*

**Sara.** Sammy, can you do me a favour? Read the greeting exactly as it appears.

**Sammy.** Welcome, Islam.

**Islam.** Keep going. You’ve missed the next line.

**Sammy.** Ah. One exclamation mark, all on its own.

**Sara.** I put it straight after the name. Why did it jump down there?

## 0:29–1:21 · Read the line as the program does

*Display @image1. Sara points to the gap between the name and the mark.*

![Printing the stored newline after Islam moves the punctuation to the line below.](../../../assets/illustrations/visitor-input/greeting-line-start.png)

**Sammy.** When Islam typed her name, what did she press at the end?

**Sara.** Enter. Oh, we’ve still got that newline from Adam’s example.

**Sammy.** Exactly. We’ve asked the computer to print everything in the name, including that newline. By the time we get to your exclamation mark we’re already on the next line.

**Islam.** Couldn’t we just take the last letter off every time?

**Sammy.** Let’s think about that. If the box filled up before we reached the newline, which letter would you lose?

**Islam.** The last letter of my name. Please don’t do that.

## 1:21–1:55 · One answer, two greetings

*Zoom to @image1. Hold on the two greetings while Sammy traces them.*

![The first greeting leaves the exclamation mark alone on the next line. The second keeps it beside Islam.](../../../assets/illustrations/visitor-input/greeting-line-result.png)

**Sammy.** Instead, we look for a newline. If we find one, we put the end of the string there. That little zero in the code tells the printing function where to stop reading the name.

**Sara.** So you’ve still got a newline at the very end of your greeting?

**Sammy.** Yes. Only now we choose where it goes.

## 1:55–2:16 · A second proof

*Islam places the first proof below the monitor.*

**Islam.** Right. Welcome, Islam, exclamation mark. All on one line. Can I take this one?

**Sara.** Give me a second. I’ve just spotted a big gap before your name on the next label.

[Work through the example](../../../start/reading-input-c/04-greeting-line.md) · [Previous episode](559-badge-word.md) · [Next episode](561-name-edges.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Enter 72 on the first line. Keep 73 and 33 ready for the next two prompts. Give each value its own line so we can follow it from the keyboard into memory.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/04-greeting-line.md) on screen.*

**Sammy** “Here’s a question for the next step. Why give the reader a size?”
-->
