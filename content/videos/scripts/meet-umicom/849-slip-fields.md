<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/849-slip-fields.md

PURPOSE:
Demonstrate save_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 849 · Where does the new read start?

[Step 5 · Save one value and reopen the file](../../../start/visitor-slip-c/05-slip-fields.md) · [Program and commands](../../../start/visitor-slip-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, where does the new read start?”

**Sammy** “The new stream opens the existing file for reading. Its initial position is the beginning.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_score/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

    FILE *in = fopen(path, "r");
    if (!in) return 1;
~~~

**Adam** “Does the read continue from the position reached by the writer?”

**Sammy** “The writer has been closed. A new read stream starts at the beginning of this file. Both calls use the same path, but each successful open creates its own stream.”

## 1:00–1:40 · Work through the example

**Sammy** “Follow the file name used by each call to fopen.”

*On @image1, keep the saved text beside the conversion result. Mark which characters the read consumed and leave any unread characters visible.*

## 1:40–2:10 · Check the answer

**Adam** “Both calls use the same path. The second stream starts before the first digit.”

*Next question on @image1 · What does the field width limit?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-slip-c/05-slip-fields.md) on screen.*

[Work through the example](../../../start/visitor-slip-c/05-slip-fields.md) · [Previous episode](848-slip-exact.md) · [Next episode](850-slip-digits.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why is there a gap in the middle of my label?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why is there a gap in the middle of my label?

**Episode 849** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a bounded line reader to separate the order number, the name and the quantity.

## 0:00–0:26 · The awkward label

*Adam (@image4) shows Sammy (@image2) a printed mock-up at the office. He folds the paper between 41 and the closing bracket.*

**Adam.** If I fold this bit under, the bracket’s exactly where I want it.

**Sammy.** Very clever. How many times are you prepared to do that today?

**Adam.** Once. Then I’m going to ask you how to fix it properly.

## 0:26–1:14 · A place to stop

*Show @image1. Move a pointer across the first two boxes, stopping at LF.*

![Each successful call consumes one line feed and returns the text before it.](../../../assets/illustrations/visitor-slip/slip-fields-start.png)

**Sammy.** Let’s decide what we want to keep. Four?

**Adam.** Yes.

**Sammy.** One?

**Adam.** Yes. The line feed tells me where the number ends, so I don’t want to print that.

**Sammy.** Lovely. We’ve read it. We’ll leave it out of the text and put a zero byte there so C knows where the string ends.

**Adam.** Will the next read start with Dana?

**Sammy.** With the D, yes. It’ll carry on until the next line feed.

## 1:14–1:44 · One line per field

*Change @image1 to the labelled fields. Point to both ends of Dana.*

![Each of the three strings is enclosed in brackets on a single line.](../../../assets/illustrations/visitor-slip/slip-fields-result.png)

**Adam.** That’s better. Do we need four spaces in memory for Dana?

**Sammy.** Put a finger down for each letter. Now where does that final zero go?

**Adam.** Ah. Five. I nearly forgot the thing that fixed the bracket.

## 1:44–2:07 · A small experiment

*Adam unfolds the paper and writes a five on it.*

**Sammy.** Give the name four spaces in your practice copy and see what the reader does.

**Adam.** It ought to refuse it.

**Sammy.** Then give it five. You’ll know exactly what that extra byte is doing.

[Work through the example](../../../start/visitor-slip-c/05-slip-fields.md) · [Previous episode](848-slip-exact.md) · [Next episode](850-slip-digits.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The stored characters are converted back to the integer 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-slip-c/05-slip-fields.md) on screen.*

**Sammy** “Here’s a question for the next step. What does the field width limit?”
-->
