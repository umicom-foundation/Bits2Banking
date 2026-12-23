<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/694-list-every-sam.md

PURPOSE:
Demonstrate occurrences.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 694 · Can a letter occur more than once?

[Step 2 · Find every occurrence of a character](../../../start/visitor-choice-c/02-list-every-sam.md) · [Program and commands](../../../start/visitor-choice-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/occurrences/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, can a letter occur more than once?”

**Sammy** “A search that stops at the first match can tell us whether the letter exists. To find out how often it occurs, carry on until the end of the string.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/occurrences/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const char text[] = "hello, world";
    const char target = 'l';
    size_t positions[sizeof text];
~~~

**Adam** “Does the search stop when it finds the first one?”

**Sammy** “Look below the comparison. The program records a position and continues scanning. Keep a separate mark for each occurrence until you reach the string terminator.”

## 1:00–1:40 · Work through the example

**Sammy** “Change the search character from 'l' to 'o'. Underline the matching positions on paper before rebuilding.”

*On @image1, number the characters from zero. Make a separate list of matching indices and number the choices from one.*

## 1:40–2:10 · Check the answer

**Adam** “The two positions are 4 and 8. The second match is the o in world.”

*Next question on @image1 · How much room do the positions need?*

*Leave the [written exercise](../../../start/visitor-choice-c/02-list-every-sam.md) on screen.*

[Work through the example](../../../start/visitor-choice-c/02-list-every-sam.md) · [Previous episode](693-same-name.md) · [Next episode](695-match-positions.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why did the search miss the second order?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why did the search miss the second order?

**Episode 694** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a full scan to list the original tickets for an exact name.

## 0:00–0:32 · An early answer

*Sara (@image5) starts reading the visitor list aloud. Sammy (@image2) stands beside the office monitor.*

**Sammy.** Sara, will you stop as soon as you find Sam Lee?

**Sara.** Nura, Sam Lee. Found him. Second ticket.

**Sammy.** Lovely. And what number’s on the other one?

**Sara.** You told me to stop.

**Sammy.** I did. And if I give my program those same instructions, it’ll make exactly the same mistake.

## 0:32–1:09 · Look at the spelling

*Zoom to @image1. Sara points out the extra letter on ticket three.*

![Sam Lee matches twice. Sami Lee has an extra i. The ending Li is different from Lee.](../../../assets/illustrations/visitor-choice/list-every-sam-start.png)

**Sara.** I nearly picked this one. It says Sami. There’s an i after Sam.

**Sammy.** Right. We’re asking for the full name exactly as we wrote it. Let’s carry on. Who’s next?

**Sara.** Dana. Then Sam Lee again. And there’s one last Sam, but the surname is spelt differently.

**Sammy.** So which tickets should I offer the caller?

**Sara.** Two and five.

## 1:09–1:39 · The number at the bottom

*Switch @image1 to PowerShell. Sammy covers the last line for a moment.*

![The program prints tickets 2 and 5, followed by a count of 2.](../../../assets/illustrations/visitor-choice/list-every-sam-result.png)

**Sammy.** Before I show you the count, what should it say?

**Sara.** Two. That’s a bit confusing. Two’s the number of the first ticket as well.

**Sammy.** Exactly. The count tells us how many answers we found. The numbers next to the names tell us which requests they are.

## 1:39–2:03 · One small experiment

*Sara shortens the search text in the editor.*

**Sara.** What if I leave just Sam?

**Sammy.** Try it. Think about what we asked for. Does any complete name on this list consist of just those three letters?

[Work through the example](../../../start/visitor-choice-c/02-list-every-sam.md) · [Previous episode](693-same-name.md) · [Next episode](695-match-positions.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The second match is at character index 3. The last is at index 10.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-choice-c/02-list-every-sam.md) on screen.*

**Sammy** “Here’s a question for the next step. How much room do the positions need?”
-->
