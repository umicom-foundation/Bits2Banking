<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/830-print-select.md

PURPOSE:
Demonstrate visit_scores.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 830 · How do we describe the callback?

[Step 2 · Pass a printing function as an argument](../../../start/visitor-printer-c/02-print-select.md) · [Program and commands](../../../start/visitor-printer-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/visit_scores/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how do we describe the callback?”

**Sammy** “Printer names a pointer to a function taking a size\_t and an int. It returns no value.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/visit_scores/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c

typedef void (*Printer)(size_t, int);
~~~

**Adam** “How do I read those parentheses around the star and the name?”

**Sammy** “The name stands for a pointer to a function. Read the parameter list on the right, then the return type on the left. Both printing functions must fit that description.”

## 1:00–1:40 · Work through the example

**Sammy** “Check both function definitions against that description.”

*On @image1, point from the last argument to the selected function. Trace each printed character, including separators and line breaks.*

## 1:40–2:10 · Check the answer

**Adam** “Both take an index followed by an integer and return void.”

*Next question on @image1 · Why pass the name without parentheses?*

*Leave the [written exercise](../../../start/visitor-printer-c/02-print-select.md) on screen.*

[Work through the example](../../../start/visitor-printer-c/02-print-select.md) · [Previous episode](829-print-preview.md) · [Next episode](831-print-count.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did the same line print two different messages?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did the same line print two different messages?

**Episode 830** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use a function pointer to choose between two views of a badge request.

## 0:00–0:34 · The paper estimate

*Sara (@image5) brings a list to Sammy’s (@image2) desk in the Umicom office.*

**Sara.** Sammy, I’m working out how much paper we need. Can you give me just the quantities? I don’t need everybody’s names.

**Sammy.** I can. Have a look at these two lines for me.

**Sara.** They’re identical. Show, Sam Lee, three. You’ve written it twice.

**Sammy.** I have. Now read the line just above each one.

## 0:34–1:15 · Look one line higher

*Zoom in on @image1. Point to full and then to count_only.*

![Show points to a function taking a name and an integer and returning no value.](../../../assets/illustrations/visitor-printer/print-select-start.png)

**Sara.** The first one says full. The second says count only. What’s show, then?

**Sammy.** It’s a variable. This one can hold the address of a function. When we give it full, that’s the function it points to.

**Sara.** Have we called full yet?

**Sammy.** No. We choose it first. On the next line, the brackets and the two details tell it to go ahead.

## 1:15–1:45 · Change the destination

*Switch @image1 to the two messages. Pause after the first.*

![Full shows the name and quantity. Count only shows the paper requirement.](../../../assets/illustrations/visitor-printer/print-select-result.png)

**Sara.** The first one’s got the name. The second one’s exactly what I need. Paper for three badges.

**Sammy.** Right. What did we change between those two calls?

**Sara.** Which function show points to. We didn’t have to change the order itself.

## 1:45–2:08 · Reverse the views

*Sara points back to the screen.*

**Sammy.** If we choose count only first and full second, where would the name appear?

**Sara.** On the second line. Let me change those two assignments and find out.

[Work through the example](../../../start/visitor-printer-c/02-print-select.md) · [Previous episode](829-print-preview.md) · [Next episode](831-print-count.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “One pass gives an index and value on each line. The next puts all the values on one line.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-printer-c/02-print-select.md) on screen.*

**Sammy** “Here’s a question for the next step. Why pass the name without parentheses?”
-->
