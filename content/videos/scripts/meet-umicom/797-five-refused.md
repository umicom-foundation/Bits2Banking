<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/797-five-refused.md

PURPOSE:
Demonstrate last_item.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 797 · How can we predict three results before running?

[Step 1 · Diagnose a search that skips the last element](../../../start/visitor-repair-c/01-five-refused.md) · [Program and commands](../../../start/visitor-repair-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/last_item/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, how can we predict three results before running?”

**Sammy** “Place a mark above index 6. The last element is 50. Consider what happens if the loop stops just before it reaches that mark.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/last_item/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

static int contains(const int a[], size_t n, int key)
{
~~~

**Islam** “Why choose these three keys instead of just one?”

**Sammy** “Find the very first element, the very last one and a value nowhere in the array. Those cases tell us whether the search starts correctly, reaches the end and handles a missing key.”

## 1:00–1:40 · Work through the example

**Sammy** “Mark 20, 50 and 33 in the array if present.”

*On @image1, show the legal indices above the array. Mark each visited position and hold on the final index before revealing the three flags.*

## 1:40–2:10 · Check the answer

**Islam** “20 is first, 50 is last and 33 is absent.”

*Next question on @image1 · Can a passing first case hide a bug?*

*Leave the [written exercise](../../../start/visitor-repair-c/01-five-refused.md) on screen.*

[Work through the example](../../../start/visitor-repair-c/01-five-refused.md) · [Previous episode](796-proof-mode.md) · [Next episode](798-five-neighbours.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “The program ran. Why does it say FAIL?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# The program ran. Why does it say FAIL?

**Episode 797** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Reproduce a refusal and separate a compiler result from a failed comparison.

## 0:00–0:34 · The fifth visitor

*At the Umicom office, Islam (@image3) slides five name badges across Sammy’s desk (@image2).*

**Islam.** Hey Sammy, I’ve got five people coming in for a demonstration. I’ve got all five names. Why will your program only let me print four badges?

**Sammy.** Have you tried asking for five together?

**Islam.** Twice. I thought I’d made a mistake the first time.

**Sammy.** Well, let’s have a look before we send anybody home.

## 0:34–1:09 · Read the notice

*Zoom in on the desk notice on @image1. Cover the answer with a hand.*

![The notice permits one through five. Sam requests five. Our prediction is to accept it.](../../../assets/illustrations/visitor-repair/five-refused-start.png)

**Sammy.** If you were working at reception and I gave you this slip, what would you do?

**Islam.** Print five. It says one to five, including both ends.

**Sammy.** Exactly. That’s our expected answer. Write it down now, while you can still see the notice.

**Islam.** Accept. Shall I run the program?

## 1:09–1:44 · Read the reply

*Switch @image1 to PowerShell. Pause over the words Expected and Actual in turn.*

![The program reports five badges, expected accept, actual refuse and a failure status of one.](../../../assets/illustrations/visitor-repair/five-refused-result.png)

**Sammy.** Go ahead. What did you get?

**Islam.** Expected accept. Actual refuse. But Sammy, I compiled it a minute ago and there was no error.

**Sammy.** The compiler could translate our instructions. It had no idea what we’d promised the people at reception. We had to put that into a test ourselves.

## 1:44–2:10 · Keep the slip

*Sammy leaves the request next to the keyboard.*

**Islam.** So the test did its job. It found the very thing I rang you about.

**Sammy.** It did. Now keep that slip. I’d like to know what happens if one more person comes along.

[Work through the example](../../../start/visitor-repair-c/01-five-refused.md) · [Previous episode](796-proof-mode.md) · [Next episode](798-five-neighbours.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Use the first element, the last element and one key outside the list. These cases take different paths.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-repair-c/01-five-refused.md) on screen.*

**Sammy** “Here’s a question for the next step. Can a passing first case hide a bug?”
-->
