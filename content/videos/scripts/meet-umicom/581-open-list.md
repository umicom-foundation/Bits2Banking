<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/581-open-list.md

PURPOSE:
Demonstrate text_fields.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 581 · Where is the sample saved?

[Step 1 · Read a line of text from a file](../../../start/visitor-files-c/01-open-list.md) · [Program and commands](../../../start/visitor-files-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_fields/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, where is the sample saved?”

**Sammy** “Draw the two lines exactly as entered. Mark the newline after each. Now count the visible characters without those two separators.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_fields/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    FILE *f = tmpfile();
    if (!f) return 1;
~~~

**Islam** “What filename should I look for afterwards?”

**Sammy** “The library opens a temporary file for reading and writing. We work through the stream returned by the call. Check it succeeded first. Closing this stream removes the temporary file.”

## 1:00–1:40 · Work through the example

**Sammy** “Identify the pointer used for each operation.”

*On @image1, show the temporary stream above the text array. Mark the current stream position and the terminator in the array separately.*

## 1:40–2:10 · Check the answer

**Islam** “All operations on the file use f.”

*Next question on @image1 · What separates two lines?*

*Leave the [written exercise](../../../start/visitor-files-c/01-open-list.md) on screen.*

[Work through the example](../../../start/visitor-files-c/01-open-list.md) · [Previous episode](580-broken-pair.md) · [Next episode](582-number-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I can see the file. Why can’t the program find it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I can see the file. Why can’t the program find it?

**Episode 581** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Open a local text file for reading and handle an unsuccessful open before using the stream.

## 0:00–0:37 · The file is on the other screen

*Sara (@image5) points to her editor. Sammy (@image2) rolls his chair over.*

**Sara.** Hey Sammy, this makes no sense. It's telling me it can't find the file and I'm sitting here reading it.

**Sammy.** Can I have a look? Visitors dot txt. That's the name I expected. Where did you save it?

**Sara.** In the folder we used yesterday. Look, I've even left it open for you.

**Sammy.** Good. Now let's see where we're looking for it.

## 0:37–1:13 · Check the folder

*Zoom to @image1. Compare the folder above the filename on each side.*

![The editor has a file called visitors.txt. The terminal must be in the folder containing that file.](../../../assets/illustrations/visitor-files/open-list-start.png)

**Sammy.** In PowerShell, type Get, a dash, then Location. What does the last part of the address say?

**Sara.** Documents. Oh, the file is in VisitorInput.

**Sammy.** That's it. If I only give the program the filename, it looks in the folder we're working from. Having it open in the editor doesn't change that folder.

**Sara.** So I need to go into VisitorInput first.

## 1:13–1:51 · Read the two messages

*Bring up @image1. Pause between the opening and closing messages.*

![The program reports that visitors.txt opened for reading and that it closed the list.](../../../assets/illustrations/visitor-files/open-list-result.png)

**Sara.** That worked. Where are all the names?

**Sammy.** We haven't asked it to read any yet. I wanted to check we could open the file first. Look at that little letter r beside the filename in the program.

**Sara.** Is that for reading?

**Sammy.** Exactly. Keep it that way. Opening a file for writing with a w could clear the list before we'd even seen it.

## 1:51–2:05 · What did we establish?

*Sara holds up the paper copy.*

**Sara.** So it could still be empty?

**Sammy.** Absolutely. Let's count the lines and see what's actually in there.

[Work through the example](../../../start/visitor-files-c/01-open-list.md) · [Previous episode](580-broken-pair.md) · [Next episode](582-number-list.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The temporary stream remains available through its pointer until closed.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-files-c/01-open-list.md) on screen.*

**Sammy** “Here’s a question for the next step. What separates two lines?”
-->
