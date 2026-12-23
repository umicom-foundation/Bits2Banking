<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/727-end-between.md

PURPOSE:
Demonstrate scan_stream.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 727 · Why return to the start?

[Step 3 · Read integers from a stream](../../../start/visitor-register-c/03-end-between.md) · [Program and commands](../../../start/visitor-register-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/scan_stream/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why return to the start?”

**Sammy** “After the write, the file position is at the end. A successful positioning call prepares the update stream for reading.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/scan_stream/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (fputs("72\n73\n33\n", in) >= 0 &&
        fseek(in, 0L, SEEK_SET) == 0) {
        int n, rc;
~~~

**Sara** “How can we tell what the first read will see?”

**Sammy** “Count from the beginning of the temporary binary stream. Each digit takes one byte and so does the newline in this example. The offset tells us how many of those bytes to pass over.”

## 1:00–1:40 · Work through the example

**Sammy** “For this temporary binary stream set the offset to 3L. Count the bytes skipped.”

*On @image1, mark the unread part of the stream. Display the conversion result separately from the value assigned, and count only successful assignments.*

## 1:40–2:10 · Check the answer

**Sara** “The first two digits and newline are skipped. The first value read is 73.”

*Next question on @image1 · What does the conversion return?*

*Leave the [written exercise](../../../start/visitor-register-c/03-end-between.md) on screen.*

[Work through the example](../../../start/visitor-register-c/03-end-between.md) · [Previous episode](726-three-lines.md) · [Next episode](728-absent-count.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why look at line ten when we wrote nine lines?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why look at line ten when we wrote nine lines?

**Episode 727** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace a sequence of reads and distinguish an empty next line from the absence of another line.

## 0:00–0:33 · A surprising message

*Sara (@image5) counts the lines twice at an Umicom office terminal. Sammy (@image2) leans over.*

**Sara.** Sammy, can you check something for me? There are nine lines in my file. Your program says ten.

**Sammy.** I believe you. Where did the first request start?

**Sara.** Right at the top. Line one.

**Sammy.** Let's just count the places where a new request could begin. Can you point to them for me?

## 0:33–1:05 · Count the starting lines

*Zoom to @image1. Sara taps each starting line.*

![Lines one, four and seven begin requests. A read at line ten finds the end.](../../../assets/illustrations/visitor-register/end-between-start.png)

**Sara.** One, four, seven. And if we had another request it would start on ten.

**Sammy.** Exactly. Imagine you're reading the requests to me on the phone. You've just finished the third. What's the first thing I'm going to ask you?

**Sara.** Have you got any more?

**Sammy.** That's my line ten.

## 1:05–1:39 · Read the last message

*Switch @image1 to the report. Leave time to read the words after the final number.*

![Lines 1, 4 and 7 have references. The line 10 attempt reports End of file.](../../../assets/illustrations/visitor-register/end-between-result.png)

**Sara.** Oh, it says end of file. It didn't find another request.

**Sammy.** Right. Now, what if you pressed Enter again at the start of line ten and saved it?

**Sara.** It would still look empty.

**Sammy.** It would. But now we've given it a line ending without a reference. That's something the reader can actually read.

## 1:39–2:01 · Try it both ways

*Sara puts her hand on the Enter key.*

**Sara.** So one extra press can change the message?

**Sammy.** Yes. Try it, then undo that last press, save and compare the two replies.

[Work through the example](../../../start/visitor-register-c/03-end-between.md) · [Previous episode](726-three-lines.md) · [Next episode](728-absent-count.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the first attempt reaches the end straight away, look at the file position.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-register-c/03-end-between.md) on screen.*

**Sammy** “Here’s a question for the next step. What does the conversion return?”
-->
