<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/557-name-preview.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 557 · Where will my answers go?

[Step 1 · Read and validate three scores in C](../../../start/reading-input-c/01-name-preview.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, where will my answers go?”

**Sammy** “Enter 72 on the first line. Keep 73 and 33 ready for the next two prompts. Give each value its own line so we can follow it from the keyboard into memory.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    int scores[3];
    size_t count = 0;
~~~

**Islam** “Does the three in square brackets mean the last score goes at position three?”

**Sammy** “Put a finger on the first space. Call it zero. Now move twice. You reach two. The three in the declaration counts the spaces available.”

## 1:00–1:40 · Work through the example

**Sammy** “Draw three empty boxes. Label them 0, 1 and 2.”

*On @image1, label the three spaces 0, 1 and 2. Keep the prompt number above the row and mark the next free space below it.*

## 1:40–2:10 · Check the answer

**Islam** “The first score belongs in box 0. None of the boxes has a usable score yet.”

**Islam** “Before I type anything, how many of those three spaces can I read?”

**Sammy** “The declaration sets aside three integers. None holds a score yet. After the first accepted reply, only scores[0] is ready to use.”

*Show this trace on @image1 after the answer.*

~~~text
0 accepted     [ — ]   [ — ]   [ — ]
~~~

*Next question on @image1 · Why does the first prompt say 1?*

*Leave the [written exercise](../../../start/reading-input-c/01-name-preview.md) on screen.*

[Work through the example](../../../start/reading-input-c/01-name-preview.md) · [Previous episode](556-visitor-window.md) · [Next episode](558-read-keys.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can I be your first visitor again?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can I be your first visitor again?

**Episode 557** · Target 2:14 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Show how a line of keyboard input replaces a name fixed in the program.

## 0:00–0:29 · A promise

*Islam (@image3) comes back to the reception desk. Sara (@image5) hands her the keyboard. Sammy (@image2) moves his coffee out of the way.*

**Islam.** You did promise me I could be the first visitor again.

**Sara.** I did. Go ahead, type your name.

**Islam.** Shall I tell you what it is first?

**Sammy.** No, don’t tell us. That was the problem yesterday. We decided who was coming before you even walked in.

## 0:29–1:11 · A different greeting

*Show @image1. Islam selects Continue. Let her read the reply before Sammy speaks.*

![The Name field contains Islam and the visitor desk says Welcome, Islam!](../../../assets/illustrations/visitor-input/name-preview-start.png)

**Islam.** Welcome, Islam. Thank you. Can I check something? Sara, turn around for a second.

**Sara.** What are you up to?

**Islam.** I want to try a name you wouldn’t have thought of. I want to know whether this really is reading what I type.

**Sammy.** Fair enough. Let me show you how you can see that for yourself. We’ll take the window away for a minute and leave just the bit that reads your answer.

## 1:11–1:52 · Try it without the window

*Switch @image1 to the terminal. Sammy points first to Islam’s reply, then to the line beginning Preview.*

![The visitor enters Islam. The program displays Preview: Islam.](../../../assets/illustrations/visitor-input/name-preview-result.png)

**Sammy.** Which of those two lines did you type?

**Islam.** The first one. Your program added the word Preview to the other one.

**Sammy.** Exactly. Look at the listing in the lesson. See the word name? That’s the space we’ve set aside for your answer. The instruction called fgets reads it. The next part prints it back.

**Islam.** Can I run it again without asking you to change the program?

**Sammy.** Please do.

## 1:52–2:14 · The second visitor

*Islam slides the keyboard to Sara.*

**Islam.** I’ve changed my mind. I’d actually like to try Sara’s name.

**Sara.** Yesterday you went to all that trouble to get rid of it!

**Islam.** Yes, but this time I’ve got a choice.

[Work through the example](../../../start/reading-input-c/01-name-preview.md) · [Previous episode](556-visitor-window.md) · [Next episode](558-read-keys.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A variable holds a value. An array gives several values of one type a shared name and a numbered position.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/01-name-preview.md) on screen.*

**Sammy** “Here’s a question for the next step. Why does the first prompt say 1?”
-->
