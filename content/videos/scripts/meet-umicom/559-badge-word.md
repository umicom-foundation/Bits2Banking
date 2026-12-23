<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/559-badge-word.md

PURPOSE:
Demonstrate read_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 559 · How can I see the question before typing?

[Step 3 · Read and validate three scores in C](../../../start/reading-input-c/03-badge-word.md) · [Program and commands](../../../start/reading-input-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/read_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how can I see the question before typing?”

**Sammy** “The prompt ends with a space. Flushing standard output sends any buffered question to the terminal before the read.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/read_scores/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        printf("Score %zu: ", count + 1);
        if (fflush(stdout) != 0) return 1;
        if (!fgets(line, sizeof line, stdin)) {
~~~

**Sara** “Why is the flush on the line before the read?”

**Sammy** “The prompt ends with a space. Output can wait in a buffer when there’s no newline. Flushing sends the pending text to the output stream before we ask for a reply.”

## 1:00–1:40 · Work through the example

**Sammy** “Locate the flush between the prompt and the input call.”

*On @image1, label the three spaces 0, 1 and 2. Keep the prompt number above the row and mark the next free space below it.*

## 1:40–2:10 · Check the answer

**Sara** “The question can appear on the same line as the typed number.”

**Sara** “Does flushing the output also clear anything I’ve typed?”

**Sammy** “Look at the argument. We passed stdout, the output stream. The next call reads a different stream, stdin. Only the prompt is being sent here.”

*Show this trace on @image1 after the answer.*

~~~text
printf  →  fflush(stdout)  →  fgets(..., stdin)
~~~

*Next question on @image1 · What does pressing Enter do?*

*Leave the [written exercise](../../../start/reading-input-c/03-badge-word.md) on screen.*

[Work through the example](../../../start/reading-input-c/03-badge-word.md) · [Previous episode](558-read-keys.md) · [Next episode](560-greeting-line.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Who dropped Ali from the badge?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Who dropped Ali from the badge?

**Episode 559** · Target 2:20 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare a bounded word conversion with a whole-line read using exactly the same input.

## 0:00–0:31 · A short badge

*Islam (@image3) draws a line through a paper badge. Sara (@image5) shows Sammy (@image2) the visitor list.*

**Islam.** Sammy, can you check this one before we print another copy? We’ve got Sara Ali on the list and just Sara on the badge.

**Sara.** There’s plenty of room on the badge. My second name is only three letters.

**Sammy.** Let’s see how much of it got as far as the program.

## 0:31–1:17 · Find the stopping point

*Put @image1 on the office screen. Sammy asks Sara to trace the text with the tip of a pencil.*

![The word ends at the space. The line continues to include Ali.](../../../assets/illustrations/visitor-input/badge-word-start.png)

**Sammy.** Put the pencil under the first letter. Move along until you get to a space. What have you read?

**Sara.** Sara.

**Sammy.** Now start again. This time keep going until you reach the end of the line.

**Sara.** Sara Ali. Are you saying the computer thought the space meant I’d finished?

**Sammy.** One of the instructions we used does exactly that when it reads a word. We’re going to give the same answer to two different instructions so you can see the difference.

## 1:17–1:55 · Read once and compare

*Show @image1 with the two results. Islam points back to the single question above them.*

![The same saved line supplies the word Sara and the complete text Sara Ali.](../../../assets/illustrations/visitor-input/badge-word-result.png)

**Islam.** How many times did you type the name?

**Sara.** Just once.

**Sammy.** Good. We kept the whole line. Then we asked for the first word in that line. Read them both out.

**Islam.** First word, Sara. Line, Sara Ali.

**Sammy.** So which one should we send to the badge preview?

**Sara.** The line. Can you do me a favour? Try putting two spaces in the middle.

## 1:55–2:20 · A question of spelling

*Sammy leaves the cursor in the space between the words.*

**Islam.** Are we going to take one of them out?

**Sammy.** Would you want the computer changing the way your name was written without asking you?

**Sara.** I’d rather see a preview first.

**Sammy.** Then that’s what we’ll give you.

[Work through the example](../../../start/reading-input-c/03-badge-word.md) · [Previous episode](558-read-keys.md) · [Next episode](560-greeting-line.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the prompt repeats, check for unwanted characters after the number.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/reading-input-c/03-badge-word.md) on screen.*

**Sammy** “Here’s a question for the next step. What does pressing Enter do?”
-->
