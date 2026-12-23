<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/728-absent-count.md

PURPOSE:
Demonstrate scan_stream.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 728 · What does the conversion return?

[Step 4 · Read integers from a stream](../../../start/visitor-register-c/04-absent-count.md) · [Program and commands](../../../start/visitor-register-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/scan_stream/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what does the conversion return?”

**Sammy** “For one small integer, success means one assignment. The address of n tells the function where to store the result.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/scan_stream/step-4.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        unsigned count = 0;
        while ((rc = fscanf(in, "%d", &n)) == 1) {
            printf("%d\n", n);
~~~

**Islam** “Is one the value of the score?”

**Sammy** “The return value counts successful assignments. The score goes into the integer whose address we passed. Check for one assignment before reading that integer.”

## 1:00–1:40 · Work through the example

**Sammy** “Replace 73 with a question mark in the string. Keep the other fields.”

*On @image1, mark the unread part of the stream. Display the conversion result separately from the value assigned, and count only successful assignments.*

## 1:40–2:10 · Check the answer

**Islam** “Only 72 prints before Invalid field. Use small representable values for this exercise.”

*Next question on @image1 · Why count inside the loop?*

*Leave the [written exercise](../../../start/visitor-register-c/04-absent-count.md) on screen.*

[Work through the example](../../../start/visitor-register-c/04-absent-count.md) · [Previous episode](727-end-between.md) · [Next episode](729-two-line-numbers.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can the last request go to the printer?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can the last request go to the printer?

**Episode 728** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Distinguish a missing quantity from the normal end after a complete request.

## 0:00–0:37 · A missing detail

*Sammy (@image2) hands Islam (@image3) a cropped printout at the Umicom office desk.*

**Sammy.** Islam, could you get Sam Lee's badges ready for me, please?

**Islam.** Which Sam Lee?

**Sammy.** The last request on that page.

**Islam.** I can see the number and the name. How many am I printing?

**Sammy.** What would you do if I wasn't here?

**Islam.** I'd go back to the original. I'm not putting a number in there for you.

## 0:37–1:12 · Find the gap

*Zoom to @image1. Follow the left copy down, then stop after the name on the right.*

![The complete file ends with three and a line ending. The short copy ends just after the name line.](../../../assets/illustrations/visitor-register/absent-count-start.png)

**Sammy.** Good. I've got two copies of the file. The one on your right ends exactly where your piece of paper ends.

**Islam.** Just after the name. On the other side I can see the three.

**Sammy.** Have we got enough information on the right to recognise that a request has started?

**Islam.** Yes. We've even got the name.

## 1:12–1:38 · What should the message say?

*Switch @image1 to the PowerShell message. Point at line nine.*

![The terminal directs the learner to the missing quantity on line nine.](../../../assets/illustrations/visitor-register/absent-count-result.png)

**Sammy.** So we can't say we've finished reading successfully. We're still waiting for something.

**Islam.** Check the quantity. That's exactly what I wanted to know.

**Sammy.** Look at the line number beside it. That's where the reader expected to find it.

## 1:38–2:01 · Refer to the original

*Islam checks the complete slip.*

**Islam.** Three. I'll put that in the practice copy and press Enter.

**Sammy.** Save it. Run the program again. This time you should have three complete requests.

[Work through the example](../../../start/visitor-register-c/04-absent-count.md) · [Previous episode](727-end-between.md) · [Next episode](729-two-line-numbers.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Underline the three groups of digits in the input. Next to each group write the return value of the conversion that reads it.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-register-c/04-absent-count.md) on screen.*

**Sammy** “Here’s a question for the next step. Why count inside the loop?”
-->
