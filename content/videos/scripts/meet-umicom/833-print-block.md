<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/833-print-block.md

PURPOSE:
Demonstrate visit_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 833 · What puts each result on its own line?

[Step 5 · Pass a printing function as an argument](../../../start/visitor-printer-c/05-print-block.md) · [Program and commands](../../../start/visitor-printer-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/visit_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, what puts each result on its own line?”

**Sammy** “The format ends with a newline. Each call to row finishes one line.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/visit_scores/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    printf("%zu: %d\n", i, value);
}
~~~

**Adam** “Does the loop move to the next output line automatically?”

**Sammy** “The row function supplies a newline at the end of each call. The loop decides how many times to call it. Read the format string to see where each line ends.”

## 1:00–1:40 · Work through the example

**Sammy** “Pass a length of two to the first visit only.”

*On @image1, point from the last argument to the selected function. Trace each printed character, including separators and line breaks.*

## 1:40–2:10 · Check the answer

**Adam** “The first layout loses its last row. The second still prints three scores.”

*Next question on @image1 · How do we avoid a leading comma?*

*Leave the [written exercise](../../../start/visitor-printer-c/05-print-block.md) on screen.*

[Work through the example](../../../start/visitor-printer-c/05-print-block.md) · [Previous episode](832-print-callback.md) · [Next episode](834-print-decline.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How do we prove nothing was sent?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How do we prove nothing was sent?

**Episode 833** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Detect an incorrect call even when the sender returns an error.

## 0:00–0:39 · A late warning

*Sara (@image5) brings Sammy (@image2) a warning message at the Umicom office.*

**Sara.** Sammy, it says I can’t have six badges. That’s what we wanted. Are we finished?

**Sammy.** What if I sent six to the printer first and then showed you that lovely message?

**Sara.** I’d be standing here thinking nothing had happened while six badges were coming out.

**Sammy.** Exactly. So how can we check whether I sent anything?

**Sara.** Put that counter back on the receiving end.

## 0:39–1:20 · Agree on the counts

*Zoom to @image1. Sara covers the right column and reads the attempts.*

![Three invalid attempts leave the counter at zero. One valid request raises it to one.](../../../assets/illustrations/visitor-printer/print-block-start.png)

**Sammy.** I’ve got an empty name. Then a name with two spaces in it. Then Sam asking for six badges. How many calls?

**Sara.** None. What’s Dana doing at the bottom? She only wants one.

**Sammy.** I want you to tell me what it would mean if we got zero for absolutely everything.

**Sara.** Oh, the counter might not be working. Dana should get through.

## 1:20–1:49 · See it change

*Switch @image1 to the running count in PowerShell.*

![Calls remain at zero for attempts one through three and reach one on attempt four.](../../../assets/illustrations/visitor-printer/print-block-result.png)

**Sara.** Zero, zero, zero, one. Now I can see the counter working as well.

**Sammy.** Try asking for five on the third attempt. What do you expect?

**Sara.** Sam should get through this time. That makes one. Then Dana makes two.

## 1:49–2:10 · Keep the prediction

*Sammy notes the two changed readings.*

**Sammy.** So even though you changed one request, two lines on your report will change.

**Sara.** Yes, because we’re counting all the calls so far.

[Work through the example](../../../start/visitor-printer-c/05-print-block.md) · [Previous episode](832-print-callback.md) · [Next episode](834-print-decline.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “One pass gives an index and value on each line. The next puts all the values on one line.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-printer-c/05-print-block.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we avoid a leading comma?”
-->
