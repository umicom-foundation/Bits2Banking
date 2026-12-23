<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/725-read-slip.md

PURPOSE:
Demonstrate scan_stream.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 725 · Where does the input come from?

[Step 1 · Read integers from a stream](../../../start/visitor-register-c/01-read-slip.md) · [Program and commands](../../../start/visitor-register-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/scan_stream/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, where does the input come from?”

**Sammy** “Underline the three groups of digits in the input. Next to each group write the return value of the conversion that reads it.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/scan_stream/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    FILE *in = tmpfile();
    if (!in) return 1;
~~~

**Islam** “Why doesn’t the program wait for me to type the scores?”

**Sammy** “Look at the first argument of the input call. It reads from a temporary stream. This program supplies the text itself before going back to read it.”

## 1:00–1:40 · Work through the example

**Sammy** “Find the first return. Trace which operations would be skipped if the stream could not open.”

*On @image1, mark the unread part of the stream. Display the conversion result separately from the value assigned, and count only successful assignments.*

## 1:40–2:10 · Check the answer

**Islam** “The program exits before writing or reading.”

*Next question on @image1 · Where does each number end?*

*Leave the [written exercise](../../../start/visitor-register-c/01-read-slip.md) on screen.*

[Work through the example](../../../start/visitor-register-c/01-read-slip.md) · [Previous episode](724-ask-reference.md) · [Next episode](726-three-lines.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do I read yesterday’s requests?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do I read yesterday’s requests?

**Episode 725** · Target 2:04 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Open the practice file and check the first line before attempting the rest of the request.

## 0:00–0:37 · The morning shift

*Islam (@image3) opens a text file beside Sammy (@image2) in the Umicom office.*

**Islam.** Morning, Sammy. I've brought yesterday's requests. Where do you want me to type them?

**Sammy.** You've already typed them.

**Islam.** Yes, in this file. I thought I'd have to put them in the program as well.

**Sammy.** Imagine doing that every morning. Come and have a look. What's the name at the top of your editor?

**Islam.** Register, dot, t x t.

## 0:37–1:07 · Cover part of the list

*Zoom to @image1. Islam covers everything below the first line with a sheet of paper.*

![Only the first line goes into the reference. The name and quantity remain in the file.](../../../assets/illustrations/visitor-register/read-slip-start.png)

**Sammy.** Good. Can you see that same file in the folder where we're running the program?

**Islam.** Yes.

**Sammy.** Now, keep your hand there. Just tell me what's on that first line.

**Islam.** R, dash, zero zero four two.

**Sammy.** That's all we're asking the computer to read today.

## 1:07–1:38 · What did it copy?

*Switch @image1 to the first reference in PowerShell.*

![The terminal reports R-0042, including both zeros.](../../../assets/illustrations/visitor-register/read-slip-result.png)

**Islam.** Hang on a minute. You closed the file before you printed that.

**Sammy.** I did. Did you close your notebook when I put the original away yesterday?

**Islam.** No. I'd copied the reference into it.

**Sammy.** Exactly. That little space we set aside in the program holds our copy.

## 1:38–2:04 · A different morning

*Islam lifts the sheet.*

**Islam.** So tomorrow I can put a different request at the top?

**Sammy.** You can. Save the file and run the very same program again. Which reference do you expect it to show?

[Work through the example](../../../start/visitor-register-c/01-read-slip.md) · [Previous episode](724-ask-reference.md) · [Next episode](726-three-lines.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “A temporary stream lets us write known values and read them back in one run. The pointer is null if creation fails.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-register-c/01-read-slip.md) on screen.*

**Sammy** “Here’s a question for the next step. Where does each number end?”
-->
