<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/586-choose-list.md

PURPOSE:
Demonstrate text_fields.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 586 · What if the final newline is missing?

[Step 6 · Read a line of text from a file](../../../start/visitor-files-c/06-choose-list.md) · [Program and commands](../../../start/visitor-files-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_fields/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what if the final newline is missing?”

**Sammy** “This reader requires a newline in each successful read.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_fields/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        char *end = strchr(text, '\n');
        if (!end) { ok = 0; break; }
        *end = '\0';
~~~

**Sara** “Could the last word still be in the buffer?”

**Sammy** “Yes. A read can succeed with text just before the end of the file. The separate search for a newline enforces the rule we chose for this exercise. C itself permits a shorter final read.”

## 1:00–1:40 · Work through the example

**Sammy** “Remove the newline after BYE! only.”

*On @image1, show the temporary stream above the text array. Mark the current stream position and the terminator in the array separately.*

## 1:40–2:10 · Check the answer

**Sara** “The first line prints. The second stops the loop with failure.”

*Next question on @image1 · Why measure after trimming?*

*Leave the [written exercise](../../../start/visitor-files-c/06-choose-list.md) on screen.*

[Work through the example](../../../start/visitor-files-c/06-choose-list.md) · [Previous episode](585-locate-answer.md) · [Next episode](587-keep-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does a space in the filename make a difference?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does a space in the filename make a difference?

**Episode 586** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Accept one filename as a command-line argument and keep a name containing spaces together.

## 0:00–0:42 · Keep the name

*Islam (@image3) types at the desk. Sammy (@image2) watches the command appear.*

**Islam.** Hey Sammy, I ran the program with visitors dot txt. It worked. Then I gave it morning list dot txt and it's asking me for one filename. I did give it one.

**Sammy.** I believe you. Put your finger just after the word morning. What comes next?

**Islam.** A space. Is that a problem? I've got spaces in loads of filenames.

**Sammy.** You can keep them. Let me show you what the program actually received.

## 0:42–1:31 · Count the pieces

*Zoom to @image1. Compare the entries on the left with the entries on the right.*

![Without quotes morning and list.txt are two arguments. With quotes the shell sends one filename.](../../../assets/illustrations/visitor-files/choose-list-start.png)

**Sammy.** The first item here is the program itself. Now read the next two items.

**Islam.** Morning. List dot txt. Oh, they've come through separately.

**Sammy.** Yes. The shell uses that space to separate arguments. An argument is a piece of information we give a program as we start it.

**Islam.** So how do I tell it those two words belong together?

**Sammy.** Put quotation marks around the whole filename. Now count the items on the right, including the program.

**Islam.** Two. That's the number you're checking in the code.

## 1:31–1:52 · Run it again

*Bring up @image1. Islam points to the second command and reads the first line underneath it.*

![The first command omits quotes and gets the reminder. The second reads Islam Ali from morning list.txt.](../../../assets/illustrations/visitor-files/choose-list-result.png)

**Islam.** Morning list dot txt. Islam Ali. It opened the right file this time.

**Sammy.** Did we change a single line of C?

**Islam.** No. Just the way I typed the command.

## 1:52–2:11 · Look beyond the first line

*Sammy points to the last line on the paper copy.*

**Sammy.** Remember this one still has a problem further down. Would you replace the working list now?

**Islam.** I'd check the rest of it first.

**Sammy.** So would I.

[Work through the example](../../../start/visitor-files-c/06-choose-list.md) · [Previous episode](585-locate-answer.md) · [Next episode](587-keep-list.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A nonzero exit can mean a line failed the newline check.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-files-c/06-choose-list.md) on screen.*

**Sammy** “Here’s a question for the next step. Why measure after trimming?”
-->
