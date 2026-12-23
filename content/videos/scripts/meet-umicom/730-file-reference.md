<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/730-file-reference.md

PURPOSE:
Demonstrate scan_stream.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 730 · Can I just retry the failed conversion?

[Step 6 · Read integers from a stream](../../../start/visitor-register-c/06-file-reference.md) · [Program and commands](../../../start/visitor-register-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/scan_stream/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, can I just retry the failed conversion?”

**Sammy** “A matching failure can leave the unexpected character unread. Repeating the same conversion could keep failing there.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/scan_stream/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (ferror(in)) puts("Read error");
        else if (rc == 0) puts("Invalid field");
        else {
~~~

**Sara** “Could the program read the number and still leave a letter behind?”

**Sammy** “The integer conversion stops at the first character that doesn’t fit. A later call can fail on that same letter. Repeating the same call without consuming anything would make no progress.”

## 1:00–1:40 · Work through the example

**Sammy** “Change 73 to 73x. Identify the first character that stops the next conversion.”

*On @image1, mark the unread part of the stream. Display the conversion result separately from the value assigned, and count only successful assignments.*

## 1:40–2:10 · Check the answer

**Sara** “72 and 73 print. The x causes the next attempt to return zero.”

*Next question on @image1 · How can I tell a read error from normal completion?*

*Leave the [written exercise](../../../start/visitor-register-c/06-file-reference.md) on screen.*

[Work through the example](../../../start/visitor-register-c/06-file-reference.md) · [Previous episode](729-two-line-numbers.md) · [Next episode](731-retain-list.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why does line seven become row two?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why does line seven become row two?

**Episode 730** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the current position of a reference only after the whole file passes its checks.

## 0:00–0:34 · Three answers

*Adam (@image4) shows Sammy (@image2) three numbers on a note beside the Umicom office monitor.*

**Adam.** Sammy, you said find the third request. I've got a seven, a two and a three. Which one's right?

**Sammy.** Could be all of them. What's on your slip?

**Adam.** R, dash, zero one three seven.

**Sammy.** Find that number in the text file. Where is it?

**Adam.** Line seven. That's the first number explained.

## 0:34–1:06 · Start counting in the right place

*Zoom to @image1. Sammy groups three lines at a time with his fingers.*

![R-0137 starts on line seven. The matching entry is at array position two and has three copies.](../../../assets/illustrations/visitor-register/file-reference-start.png)

**Sammy.** How many requests come before it?

**Adam.** Two. There are six lines above it, but that's two complete requests.

**Sammy.** Exactly. When we put them in the array, the first one goes at position zero. Where does Dana go?

**Adam.** One. So my request goes at two. That's my second number.

## 1:06–1:37 · What goes to the printer?

*Switch @image1 to the lookup. Hold on the last line.*

![Line seven maps to row two. R-0137 belongs to Sam Lee for three copies.](../../../assets/illustrations/visitor-register/file-reference-result.png)

**Sammy.** And now for the important one. If I send seven badges to the printer, is anybody going to be pleased?

**Adam.** No. It's three copies. There it is beside the name.

**Sammy.** Those numbers answer three different questions. Where in the file, where in the array and how many copies.

## 1:37–2:06 · Change the order

*Adam brings the last slip to the front.*

**Adam.** If I put mine first, the first two numbers change.

**Sammy.** Yes. And how many badges do you still want?

**Adam.** Three, please.

**Sammy.** Good. Check the slip before you print. That last number belongs to the order.

[Work through the example](../../../start/visitor-register-c/06-file-reference.md) · [Previous episode](729-two-line-numbers.md) · [Next episode](731-retain-list.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the first attempt reaches the end straight away, look at the file position.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-register-c/06-file-reference.md) on screen.*

**Sammy** “Here’s a question for the next step. How can I tell a read error from normal completion?”
-->
