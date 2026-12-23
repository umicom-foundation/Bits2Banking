<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/669-count-copies.md

PURPOSE:
Demonstrate score_counts.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 669 · How often does one value occur?

[Step 1 · Count occurrences in an array](../../../start/visitor-counts-c/01-count-copies.md) · [Program and commands](../../../start/visitor-counts-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/score_counts/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how often does one value occur?”

**Sammy** “Put one mark beside the score for each occurrence in the input. Read the marks back in increasing order of score.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/score_counts/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
{
    const int scores[] = {72, 73, 33, 72};
    unsigned frequency[101] = {0};
~~~

**Islam** “If I see the same number twice, do I give it a second row?”

**Sammy** “Write the number once. Each time it occurs, put a mark next to that same number. The array of counters will do the same job as those marks.”

## 1:00–1:40 · Work through the example

**Sammy** “Tally the four input values on paper.”

*On @image1, put the input row above the counter array. Use separate pointers for the input position and the counter selected by that value.*

## 1:40–2:10 · Check the answer

**Islam** “There are three distinct scores.”

*Next question on @image1 · Why reserve a hundred and one counters?*

*Leave the [written exercise](../../../start/visitor-counts-c/01-count-copies.md) on screen.*

[Work through the example](../../../start/visitor-counts-c/01-count-copies.md) · [Previous episode](668-paged-file.md) · [Next episode](670-file-quantity.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How many badges should I print?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How many badges should I print?

**Episode 669** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Trace a running total over three C array elements.

## 0:00–0:38 · A question from the printer

*In the Umicom office, Islam (@image3) hands Sammy (@image2) three request slips. Adam (@image4) is beside the printer.*

**Adam.** Hey Sammy, I’m about to put the badge paper in. How many do you need?

**Sammy.** Give me a second. I’ve got three slips here. Islam, how many did you ask for?

**Islam.** Two. And if you give me both, you’ve only got one left for Sara and Alina.

**Sammy.** Ah. So if I’d said three, we’d be standing here again in a minute.

## 0:38–1:12 · Keep the number you just worked out

*Zoom to @image1. Follow the three slips with a finger.*

![After one slip there are two badges. After two slips there are five. Three slips require six badges.](../../../assets/illustrations/visitor-counts/count-copies-start.png)

**Sammy.** Let’s see. Start with nothing. I put Islam’s two badges on the desk. Now Sara needs three more. How many have I got?

**Adam.** Five. And Alina needs one. Six in total.

**Sammy.** As we read each slip, we keep the answer from the previous one. In the program I’ve called that running total just total.

## 1:12–1:40 · Catch the first mistake

*Switch @image1 to the terminal. Hold a sheet over the last line.*

![The total rises from two to five to six. The program reports three requests and six badges.](../../../assets/illustrations/visitor-counts/count-copies-result.png)

**Islam.** Two, five, six. Can I uncover the answer?

**Sammy.** Go on. Those three lines show you exactly where the numbers came from. If yours said two, three, one, what would you suspect?

**Adam.** I’d be reading each slip and forgetting the previous ones.

## 1:40–2:10 · An extra slip

*Islam places another slip on the desk.*

**Sammy.** One more for Ali Hassan. He needs four. What should the program say now?

**Islam.** Four requests, ten badges.

**Sammy.** Add his four to the array and try it. I’ll let Adam know before he walks back to the printer.

[Work through the example](../../../start/visitor-counts-c/01-count-copies.md) · [Previous episode](668-paged-file.md) · [Next episode](670-file-quantity.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Frequency means the number of occurrences of a value.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-counts-c/01-count-copies.md) on screen.*

**Sammy** “Here’s a question for the next step. Why reserve a hundred and one counters?”
-->
