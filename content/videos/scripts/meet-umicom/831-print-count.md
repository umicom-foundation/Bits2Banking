<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/831-print-count.md

PURPOSE:
Demonstrate visit_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 831 · Why pass the name without parentheses?

[Step 3 · Pass a printing function as an argument](../../../start/visitor-printer-c/03-print-count.md) · [Program and commands](../../../start/visitor-printer-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/visit_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why pass the name without parentheses?”

**Sammy** “Passing row supplies a function pointer. Parentheses with arguments would call the function immediately.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/visit_scores/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

static void visit(const int a[], size_t n, Printer print)
{
~~~

**Sara** “Would adding parentheses make the first call clearer?”

**Sammy** “Parentheses would ask C to call the function there. We want to supply the function itself so the loop can call it later with the current position and score.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the first call from main into visit. Identify which function print designates.”

*On @image1, point from the last argument to the selected function. Trace each printed character, including separators and line breaks.*

## 1:40–2:10 · Check the answer

**Sara** “During this pass print refers to row.”

*Next question on @image1 · Where is the callback invoked?*

*Leave the [written exercise](../../../start/visitor-printer-c/03-print-count.md) on screen.*

[Work through the example](../../../start/visitor-printer-c/03-print-count.md) · [Previous episode](830-print-select.md) · [Next episode](832-print-callback.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Did we send one job or three?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Did we send one job or three?

**Episode 831** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Count how often a destination is called separately from the copies requested.

## 0:00–0:33 · The printer receipt

*At the Umicom office Adam (@image4) shows Sammy (@image2) a note with three written on it.*

**Adam.** Sammy, if a visitor needs three badges, shouldn’t we call the print function three times?

**Sammy.** What are you going to tell it each time?

**Adam.** Print three for Sam Lee.

**Sammy.** All right. Here’s the first slip. How many badges have we got?

**Adam.** Three. Oh, I can see what you’re doing.

## 0:33–1:17 · Add up the copies

*Zoom to @image1. Trace the repeated jobs on the right.*

![One submission of three makes three copies. Three submissions of three make nine.](../../../assets/illustrations/visitor-printer/print-count-start.png)

**Sammy.** Here’s the second slip with exactly the same instruction. And here’s the third.

**Adam.** That’s nine. I was only thinking about how many times I pressed the button.

**Sammy.** That’s why I’d like us to count two things. Put a mark here when a job arrives. Over here add the number of badges on that job.

**Adam.** So we’re expecting one mark on the left and three badges on the right.

## 1:17–1:46 · Check the counters

*Switch @image1 to PowerShell. Pause over the two numbers.*

![One job and three badges give a passing check.](../../../assets/illustrations/visitor-printer/print-count-result.png)

**Sammy.** We’ve asked our function to keep those counts for us. What did we get?

**Adam.** Jobs one. Badges three. Can I put another call in and see whether the test spots it?

**Sammy.** Certainly. Leave the expected numbers alone.

## 1:46–2:07 · Add a call on paper

*Adam draws one more mark beside the first.*

**Adam.** Two jobs. Six badges. I’d expect a failure this time.

**Sammy.** Exactly. And we can do the whole experiment without wasting a single sheet.

[Work through the example](../../../start/visitor-printer-c/03-print-count.md) · [Previous episode](830-print-select.md) · [Next episode](832-print-callback.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the second line of output starts with a comma, check how the callback handles index zero.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-printer-c/03-print-count.md) on screen.*

**Sammy** “Here’s a question for the next step. Where is the callback invoked?”
-->
