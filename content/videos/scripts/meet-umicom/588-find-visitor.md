<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/588-find-visitor.md

PURPOSE:
Demonstrate text_fields.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 588 · How do we recognise a clean finish?

[Step 8 · Read a line of text from a file](../../../start/visitor-files-c/08-find-visitor.md) · [Program and commands](../../../start/visitor-files-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/text_fields/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how do we recognise a clean finish?”

**Sammy** “A read at the end returns no new string. An error is recorded separately.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/text_fields/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    if (ferror(f)) ok = 0;
    if (fclose(f) != 0) ok = 0;
~~~

**Adam** “If I get no lines, has the read failed?”

**Sammy** “An empty file can reach its end immediately. Look at the stream’s error indicator and the earlier checks. With no error and no incomplete record, zero lines can be a valid result.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace an empty string in place of both lines.”

*On @image1, show the temporary stream above the text array. Mark the current stream position and the terminator in the array separately.*

## 1:40–2:10 · Check the answer

**Adam** “No lines print and the normal empty input returns zero.”

**Sammy** “A nonzero exit can mean a line failed the newline check.”

*Leave the [written exercise](../../../start/visitor-files-c/08-find-visitor.md) on screen.*

[Work through the example](../../../start/visitor-files-c/08-find-visitor.md) · [Previous episode](587-keep-list.md) · [Next episode](589-ask-again.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How many badges did Sara ask for?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many badges did Sara ask for?

**Episode 588** · Target 2:12 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Read the requests from a file and a search name from standard input without mixing the two sources.

## 0:00–0:36 · A question at the desk

*Sara (@image5) leans over the desk. Sammy (@image2) has just closed the editor.*

**Sara.** Hey Sammy, how many badges did I ask you for? I can't remember whether I put two or three.

**Sammy.** Let's ask the program. What's the name you put on the list?

**Sara.** Sara. Just Sara. Don't you need to open the file again?

**Sammy.** Have a look at the first line on my screen. We've already loaded the two requests.

## 0:36–1:14 · Two places to read from

*Bring up @image1. Sammy follows the file column down to Close file, then points to the keyboard column.*

![One path loads four lines from visitors.txt. A second path reads Sara from the keyboard. The lookup compares those values in memory.](../../../assets/illustrations/visitor-files/find-visitor-start.png)

**Sammy.** We opened the file, checked the requests and put them into our desk in memory. Then we closed the file. Now the program's waiting for something. Where's the next answer coming from?

**Sara.** From me, on the keyboard.

**Sammy.** Exactly. Look at the first argument to the line reader this time. It says stdin. That's standard input. Here at the desk we're typing into the terminal.

## 1:14–1:46 · Ask for Sara

*Zoom to @image1. Pause at the question before revealing Sara and the result.*

![After loading two requests the program asks for a name. Typing Sara returns ticket 2 and three copies.](../../../assets/illustrations/visitor-files/find-visitor-result.png)

**Sara.** Ticket two, three copies. That's what I wanted to know.

**Sammy.** Now let's run it again and look for Islam. What shall I type?

**Sara.** Islam Ali. You asked for the whole name. If I just type Islam will it find her?

**Sammy.** Try it. What do you see?

**Sara.** No matching name.

## 1:46–2:12 · A useful distinction

*Sammy places the checked list beside the keyboard.*

**Sammy.** Was there a problem opening the file?

**Sara.** No. It said it loaded both requests. It was the name I searched for.

**Sammy.** Exactly. Next time you see an empty result, look at that first message before you go changing the file.

[Work through the example](../../../start/visitor-files-c/08-find-visitor.md) · [Previous episode](587-keep-list.md) · [Opening series](index.md)

[Next episode · Do I have to start the program again for every visitor?](589-ask-again.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The first length is three and the second is four.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-files-c/08-find-visitor.md) on screen.*
-->
