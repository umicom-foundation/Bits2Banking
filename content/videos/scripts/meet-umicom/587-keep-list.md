<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/587-keep-list.md

PURPOSE:
Demonstrate text_fields.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 587 · Why measure after trimming?

[Step 7 · Read a line of text from a file](../../../start/visitor-files-c/07-keep-list.md) · [Program and commands](../../../start/visitor-files-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_fields/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, why measure after trimming?”

**Sammy** “The replacement zero excludes the newline from the string length.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_fields/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        *end = '\0';
        printf("[%s] %zu\n", text, strlen(text));
    }
~~~

**Islam** “Does the length include the square brackets on screen?”

**Sammy** “Those brackets come from the format string. Measure the text between them. The newline has already been replaced with a zero, and the length calculation stops before that zero.”

## 1:00–1:40 · Work through the example

**Sammy** “Count the printable bytes inside each pair of brackets.”

*On @image1, show the temporary stream above the text array. Mark the current stream position and the terminator in the array separately.*

## 1:40–2:10 · Check the answer

**Islam** “The lengths are 3 and 4.”

*Next question on @image1 · How do we recognise a clean finish?*

*Leave the [written exercise](../../../start/visitor-files-c/07-keep-list.md) on screen.*

[Work through the example](../../../start/visitor-files-c/07-keep-list.md) · [Previous episode](586-choose-list.md) · [Next episode](588-find-visitor.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can we try a new list without losing the one we have?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can we try a new list without losing the one we have?

**Episode 587** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check an entire file in separate storage before replacing a working list.

## 0:00–0:30 · An unexpected change

*Adam (@image4) is waiting at the desk. Sara (@image5) hands Sammy (@image2) a replacement list.*

**Adam.** Sammy, you haven't forgotten my badge, have you?

**Sammy.** No, you're right here. Adam, one copy.

**Sara.** I've got the morning list for you. Can you put that on the screen instead?

**Sammy.** I can. Before we change anything let's see what happens if there's a mistake halfway down.

## 0:30–1:16 · Keep the working list in sight

*Show @image1. Hold a sheet over the last panel. Sammy points to the original request.*

![The original request is Adam and 1. The draft includes Islam Ali and an invalid quantity for Sara. The original survives.](../../../assets/illustrations/visitor-files/keep-list-start.png)

**Sammy.** Adam, suppose I rub your name out and start writing the new list straight away. Islam's request is fine. What happens when I get to Sara's quantity?

**Adam.** There's an x on the end. You'd have to stop and you've already rubbed my name out.

**Sara.** Why don't you write mine on a second sheet first?

**Sammy.** That's exactly what we've done. We've got another desk in memory. We call it the draft. Every request goes in there while we're checking it.

## 1:16–1:36 · Read the original back

*Zoom to @image1. Adam follows the line number and reads the last row aloud.*

![Line 4 is refused. Adam with one copy remains on the original list.](../../../assets/illustrations/visitor-files/keep-list-result.png)

**Adam.** Line four needs checking. And there I am. Adam, one copy.

**Sammy.** Good. We can put Sara's list to one side while she checks it. We haven't lost your request.

## 1:36–2:05 · What happens with a good list?

*Sara offers the other file. Sammy keeps both sheets visible.*

**Sara.** What if I give you the one with all the right quantities?

**Sammy.** Then we'll replace the whole list. That's important. If you wanted me to add your visitors to Adam's request instead, that would be a different job.

**Adam.** I'll have my badge first then, please.

[Work through the example](../../../start/visitor-files-c/07-keep-list.md) · [Previous episode](586-choose-list.md) · [Next episode](588-find-visitor.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Draw the two lines exactly as entered. Mark the newline after each. Now count the visible characters without those two separators.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-files-c/07-keep-list.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we recognise a clean finish?”
-->
