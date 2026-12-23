<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/845-slip-create.md

PURPOSE:
Demonstrate save_score.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 845 · Where will the file appear?

[Step 1 · Save one value and reopen the file](../../../start/visitor-slip-c/01-slip-create.md) · [Program and commands](../../../start/visitor-slip-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/save_score/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, where will the file appear?”

**Sammy** “Start in a new folder. Write 72, close the stream, and look at the digits in the file. Compare them with the value obtained after reopening it.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/save_score/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    const char *path = "score.txt";
    FILE *out = fopen(path, "wx");
~~~

**Islam** “Which folder should I open in the editor?”

**Sammy** “Look at the terminal’s working folder when you start the program. A relative name is resolved there. Check the singular filename carefully because a later exercise uses a different name.”

## 1:00–1:40 · Work through the example

**Sammy** “Check the current directory before running. Locate score.txt there afterwards.”

*On @image1, keep the saved text beside the conversion result. Mark which characters the read consumed and leave any unread characters visible.*

## 1:40–2:10 · Check the answer

**Islam** “The file appears in the directory where you launched the command.”

*Next question on @image1 · Will a second run replace my file?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-slip-c/01-slip-create.md) on screen.*

[Work through the example](../../../start/visitor-slip-c/01-slip-create.md) · [Previous episode](844-reply-restart.md) · [Next episode](846-slip-open.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Sammy, can I close the program now?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Sammy, can I close the program now?

**Episode 845** · Target 2:17 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Write three fields to a new file and check that the stream closed successfully.

## 0:00–0:31 · The end of the day

*Islam (@image3) has her coat over one arm. Sammy (@image2) is still at the Umicom reception desk.*

**Islam.** Sammy, can I close this now? I’m the last one here and Dana’s coming back tomorrow.

**Sammy.** Go ahead. What’s her order number?

**Islam.** Forty-one.

**Sammy.** And if I’m the first one in tomorrow, where am I going to find that?

**Islam.** I was hoping you were going to tell me.

## 0:31–1:21 · Before we leave

*Show @image1. Islam follows the handwritten slip with her finger while Sammy points to the file.*

![Order number 41, name Dana and quantity 2 become three lines in desk41.txt.](../../../assets/illustrations/visitor-slip/slip-create-start.png)

**Sammy.** Have a look. What would you leave on my desk if there was no computer here?

**Islam.** The number, Dana’s name and how many she asked for. Two.

**Sammy.** Fine. Let’s put those very same details in a file. One on each line. See the little x at the end of the mode?

**Islam.** Is that part of the name?

**Sammy.** No, that’s an instruction. If I’ve already got a file with that name, don’t replace it.

## 1:21–1:56 · One more look

*Cut to PowerShell on @image1. Hold the prompt still after the last line appears.*

![PowerShell lists the three saved lines after the C program has finished.](../../../assets/illustrations/visitor-slip/slip-create-result.png)

**Islam.** It says saved. Can I go now?

**Sammy.** Nearly. The program’s finished. Read the file from PowerShell for me.

**Islam.** Forty-one. Dana. Two. Hang on, I didn’t open our program again.

**Sammy.** You didn’t have to. The program closed the file. You’ve just asked something else to read it.

## 1:56–2:17 · The handover

*Islam picks up her bag. Sammy turns the paper slip face down.*

**Islam.** So tomorrow morning you can get the details yourself?

**Sammy.** Yes, provided you tell me which folder you used.

**Islam.** Ah. I knew there was going to be one more question.

[Work through the example](../../../start/visitor-slip-c/01-slip-create.md) · [Previous episode](844-reply-restart.md) · [Next episode](846-slip-open.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The file name is relative to the process working directory. Running from a different directory changes that location.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-slip-c/01-slip-create.md) on screen.*

**Sammy** “Here’s a question for the next step. Will a second run replace my file?”
-->
