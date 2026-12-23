<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/846-slip-open.md

PURPOSE:
Demonstrate save_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 846 · Will a second run replace my file?

[Step 2 · Save one value and reopen the file](../../../start/visitor-slip-c/02-slip-open.md) · [Program and commands](../../../start/visitor-slip-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, will a second run replace my file?”

**Sammy** “Exclusive creation requests a new file. The call fails if the name already exists on supported systems.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_score/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    const char *path = "score.txt";
    FILE *out = fopen(path, "wx");
    if (!out) { puts("Cannot create score.txt"); return 1; }
~~~

**Adam** “If I run it twice, will I see the reading step twice?”

**Sammy** “The second attempt stops at creation if the earlier file is still there. Keep that file for inspection. Run the program in a fresh directory when you want to repeat the full sequence.”

## 1:00–1:40 · Work through the example

**Sammy** “Run again in the same folder and inspect the existing text.”

*On @image1, keep the saved text beside the conversion result. Mark which characters the read consumed and leave any unread characters visible.*

## 1:40–2:10 · Check the answer

**Adam** “Cannot create score.txt appears. The original contents remain.”

*Next question on @image1 · How is the integer stored?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-slip-c/02-slip-open.md) on screen.*

[Work through the example](../../../start/visitor-slip-c/02-slip-open.md) · [Previous episode](845-slip-create.md) · [Next episode](847-slip-bytes.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “It’s right there. Why can’t C find it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# It’s right there. Why can’t C find it?

**Episode 846** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Open a receipt from a second process and inspect its first line without changing the file.

## 0:00–0:30 · Two windows

*Adam (@image4) shows Sammy (@image2) two windows on the same Umicom monitor.*

**Adam.** Hey Sammy, I’m looking straight at the file. The program says it can’t open it.

**Sammy.** Where are you looking?

**Adam.** In the folder we made yesterday.

**Sammy.** Lovely. And where’s the program looking?

**Adam.** On this computer.

**Sammy.** That gives it quite a few places to choose from, Adam.

## 0:30–1:11 · Read the name

*Zoom to @image1 and point to the quoted name before showing the second argument.*

![The editor shows the filename, mode rb and a check for an unsuccessful open.](../../../assets/illustrations/visitor-slip/slip-open-start.png)

**Sammy.** Read what we gave it.

**Adam.** Desk forty-one, dot txt.

**Sammy.** Did we tell it which folder?

**Adam.** No. I thought it would use the one I opened in the editor.

**Sammy.** That’s a reasonable guess. Type Get-Location in the window where you’re running the program. What’s the last part?

**Adam.** Downloads. Oh, I can see what I’ve done. I need ReceiptFiles.

## 1:11–1:44 · A curious bracket

*Show @image1 after Adam changes to the folder holding both files. Trace the two brackets.*

![The opening bracket and 41 appear on one line. The closing bracket appears below.](../../../assets/illustrations/visitor-slip/slip-open-result.png)

**Adam.** It’s opened it. But the end bracket’s fallen off the line.

**Sammy.** What did we put immediately after forty-one yesterday?

**Adam.** A new line.

**Sammy.** Exactly. That little instruction to move down is in the file. The first read brought it back with the digits.

## 1:44–2:06 · Two useful clues

*Adam points to the prompt, then the open editor.*

**Adam.** Next time I’ll check where I am before I save another copy.

**Sammy.** Good. And keep an eye on that bracket. It’s shown us something about the file we couldn’t see yesterday.

[Work through the example](../../../start/visitor-slip-c/02-slip-open.md) · [Previous episode](845-slip-create.md) · [Next episode](847-slip-bytes.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The stored characters are converted back to the integer 72.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-slip-c/02-slip-open.md) on screen.*

**Sammy** “Here’s a question for the next step. How is the integer stored?”
-->
