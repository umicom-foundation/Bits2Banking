<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/563-fresh-answer.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 563 · How do we know a whole line arrived?

[Step 7 · Read and validate three scores in C](../../../start/reading-input-c/07-fresh-answer.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how do we know a whole line arrived?”

**Sammy** “The search finds the newline if it is in the stored text. This program requires a newline after every answer.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        }
        char *newline = strchr(line, '\n');
        if (!newline) {
~~~

**Islam** “What if the buffer contains digits but no newline?”

**Sammy** “The search returns a null pointer. We can’t tell from those digits alone whether we have the full answer. This program stops before converting a possible fragment.”

## 1:00–1:40 · Work through the example

**Sammy** “Enter a line of 64 digits. Read the message and start the program again.”

*On @image1, draw the input buffer. Show each digit, the newline and the terminating zero in separate cells. Pause before changing any byte.*

## 1:40–2:10 · Check the answer

**Islam** “The first read cannot include that newline. The program stops before converting a partial line.”

**Islam** “Can the program tell me how many digits are still waiting?”

**Sammy** “The absence of a newline tells us that this read didn’t deliver the required ending. It doesn’t tell us how much input remains. A short last line without Enter also fails this check.”

*Show this trace on @image1 after the answer.*

~~~text
63 digits in line, then a zero byte     Long or unfinished line
~~~

*Next question on @image1 · Why replace the newline with zero?*

*Leave the [written exercise](../../../start/reading-input-c/07-fresh-answer.md) on screen.*

[Work through the example](../../../start/reading-input-c/07-fresh-answer.md) · [Previous episode](562-short-field.md) · [Next episode](564-last-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Who entered “on” as the desk name?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Who entered “on” as the desk name?

**Episode 563** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Consume a rejected line through its newline while allowing the following response to start at a clean boundary.

## 0:00–0:29 · A mysterious answer

*Adam (@image4) turns to Sammy (@image2) with his hands held up, away from the keyboard.*

**Adam.** I’m telling you, I didn’t type it. Watch. I type Reception. It says that’s too long. Then it tells me the desk is called on.

**Sammy.** Leave your hands exactly where they are. Let’s see whether you did type it.

**Adam.** Sammy, you can see I haven’t moved!

## 0:29–1:26 · Find the two letters

*On @image1 show Reception divided at the seventh letter. Adam follows the letters with a pen.*

![The first read stores Recepti. The rest of Reception belongs to the failed attempt.](../../../assets/illustrations/visitor-input/fresh-answer-start.png)

**Sammy.** Read the first seven letters of Reception.

**Adam.** R, E, C, E, P, T, I.

**Sammy.** What have you got left?

**Adam.** O, N. Oh, I did type it. But that was my answer to the first question.

**Sammy.** And we only took part of it. We went straight back and asked for the next answer while the rest of the old one was still waiting for us.

**Adam.** How do we tell which letters to leave alone?

**Sammy.** That’s why we kept talking about the newline. Once we know this answer is too long, we finish reading up to that newline and stop there.

## 1:26–1:45 · Try again

*Show the corrected run on @image1. Hold at the second question before revealing East.*

![The desk rejects Reception once and waits for East before printing Desk: East.](../../../assets/illustrations/visitor-input/fresh-answer-result.png)

**Sammy.** Type Reception again. Now take your hands away.

**Adam.** It’s waiting. That’s better.

**Sammy.** Give me a shorter code for the desk.

**Adam.** East. There it is.

## 1:45–2:10 · Draw the boundary

*Adam draws a small vertical mark on the paper after Reception.*

**Adam.** If I enter two long answers, do I get two reminders?

**Sammy.** Try it. One reminder per answer. And if the input ends, we stop looking. Otherwise we could spend the whole afternoon waiting for a newline that isn’t coming.

[Work through the example](../../../start/reading-input-c/07-fresh-answer.md) · [Previous episode](562-short-field.md) · [Next episode](564-last-line.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Enter 72 on the first line. Keep 73 and 33 ready for the next two prompts. Give each value its own line so we can follow it from the keyboard into memory.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/07-fresh-answer.md) on screen.*

**Sammy** “Here’s a question for the next step. Why replace the newline with zero?”
-->
