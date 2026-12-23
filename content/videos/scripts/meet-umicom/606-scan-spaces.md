<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/606-scan-spaces.md

PURPOSE:
Demonstrate word_limits.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 606 · When does the scan finish?

[Step 2 · Compare complete words in a string](../../../start/visitor-words-c/02-scan-spaces.md) · [Program and commands](../../../start/visitor-words-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/word_limits/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, when does the scan finish?”

**Sammy** “A zero byte ends the C string.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/word_limits/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const char *separators = ", ";
    while (*s) {
        s += strspn(s, separators);
~~~

**Adam** “What exactly does the loop test at the top?”

**Sammy** “The pointer tells us where to look. The star reads the character at that position. If the string is empty the first character is already the terminating zero.”

## 1:00–1:40 · Work through the example

**Sammy** “Try an empty input.”

*On @image1, mark the current pointer. Underline the next group of separators or letters and move the pointer only by the measured length.*

## 1:40–2:10 · Check the answer

**Adam** “The loop is skipped and no word is found.”

*Next question on @image1 · How do we skip a group of separators?*

*Leave the [written exercise](../../../start/visitor-words-c/02-scan-spaces.md) on screen.*

[Work through the example](../../../start/visitor-words-c/02-scan-spaces.md) · [Previous episode](605-name-edges-check.md) · [Next episode](607-each-word.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do you know where the first word starts?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do you know where the first word starts?

**Episode 606** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use strspn and strcspn to locate the first word while retaining the original bytes.

## 0:00–0:34 · A name that looks almost right

*Sara (@image5) brings a visitor badge to Sammy (@image2). The writing starts a little further to the right than the one underneath.*

**Sara.** Sammy, can you see anything different about these two?

**Sammy.** They're both Sara Ali. Hold them one above the other for me.

**Sara.** There. My S starts further along. I left two spaces in front when I typed it.

**Sammy.** Right. Let's leave the original exactly as you typed it and find where the word actually starts.

## 0:34–1:16 · Count twice

*Zoom to @image1. Sammy moves a pencil over the spaces. Sara starts the second count at the S.*

![The first count steps over two spaces. The next starts at S and counts the four letters in Sara.](../../../assets/illustrations/visitor-words/scan-spaces-start.png)

**Sammy.** Start right at the beginning. How many spaces have we got before the first letter?

**Sara.** Two.

**Sammy.** Fine. Now leave those alone. From the S onwards, how many letters can you read before the next space?

**Sara.** Four. S, a, r, a.

**Sammy.** That's all I need to know to show your first word. How far to move, then how much to read. The two functions in today's example do those two little jobs.

## 1:16–1:37 · Look inside the brackets

*Show @image1 and point to the left brackets on the final two lines.*

![The program skips 2 bytes and measures 4. The original entry still starts with two spaces.](../../../assets/illustrations/visitor-words/scan-spaces-result.png)

**Sara.** Look, the word on its own starts straight after the bracket. But the name underneath still has the two spaces.

**Sammy.** Exactly. We moved to the first letter without changing the original.

## 1:37–2:01 · What about a tab?

*Sara presses Tab in her editor and looks at the size of the gap.*

**Sara.** Now I've put a tab there. That's a bigger gap.

**Sammy.** On the screen, yes. Replace those spaces with a single tab in the exercise and check the number of bytes we stepped over. You'll get one.

[Work through the example](../../../start/visitor-words-c/02-scan-spaces.md) · [Previous episode](605-name-edges-check.md) · [Next episode](607-each-word.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Both words have five letters. Only the second equals world.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-words-c/02-scan-spaces.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we skip a group of separators?”
-->
