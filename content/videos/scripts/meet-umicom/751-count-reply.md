<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/751-count-reply.md

PURPOSE:
Demonstrate validate_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 751 · How do we tell zero from a failed conversion?

[Step 3 · Check an array index before use](../../../start/visitor-confirm-c/03-count-reply.md) · [Program and commands](../../../start/visitor-confirm-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/validate_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, how do we tell zero from a failed conversion?”

**Sammy** “The end pointer stays at the start if no digit was used. A zero return alone cannot tell us this.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/validate_index/step-3.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    long pos = strtol(argv[1], &end, 10);
    if (end == argv[1] || *end != '\0') {
        puts("Expected a decimal integer");
~~~

**Sara** “Which part tells me that the digit zero really was read?”

**Sammy** “Compare the starting address with the position returned through the end pointer. A valid zero consumes a digit. When no digits are converted the two positions coincide.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare the arguments 0 and x.”

*On @image1, keep the exact command line visible. Trace the argument through conversion and bounds checks before highlighting any array element.*

## 1:40–2:10 · Check the answer

**Sara** “Zero selects 72. The letter leads to the decimal integer message.”

*Next question on @image1 · What if a number has extra text?*

*Leave the [written exercise](../../../start/visitor-confirm-c/03-count-reply.md) on screen.*

[Work through the example](../../../start/visitor-confirm-c/03-count-reply.md) · [Previous episode](750-key-reply.md) · [Next episode](752-phone-note.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Why ask me twice when I typed five?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Why ask me twice when I typed five?

**Episode 751** · Target 2:03 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Repeat a quantity prompt without carrying a rejected value into a later answer.

## 0:00–0:38 · One extra letter

*Islam (@image3) types at an Umicom office terminal. Sammy (@image2) looks over when she laughs.*

**Islam.** Your computer's asking me the same question again, Sammy. I've just told it five.

**Sammy.** Did you? Let's have a look at what you actually sent it.

**Islam.** Five. Oh, and an x. I didn't notice that.

**Sammy.** You know what you meant. Would you want me to teach the computer to just ignore anything after the five?

**Islam.** That sounds convenient. What's the catch?

## 0:38–1:16 · Read the whole answer

*Zoom to @image1. Sammy covers the x, then reveals it.*

![The first answer 5x is rejected as a whole. A fresh line containing 5 is accepted.](../../../assets/illustrations/visitor-confirm/count-reply-start.png)

**Sammy.** Imagine instead of x, you'd typed a zero. Should it accept five when you wrote fifty?

**Islam.** No. I'd want it to tell me it couldn't take fifty.

**Sammy.** Exactly. We check the whole reply. Then we give you a fresh line to type on.

**Islam.** Does that x come back the next time it asks me?

## 1:16–1:40 · Watch the second question

*Switch @image1 to the two attempts. Wait for Islam to find the second five.*

![The desk refuses 5x, asks again and accepts 5 as the requested total.](../../../assets/illustrations/visitor-confirm/count-reply-result.png)

**Sammy.** Look at the second question. What's underneath it?

**Islam.** Just five. And this time it's happy.

**Sammy.** Right. The first line is finished. We start again with your next answer.

## 1:40–2:03 · Try another reply

*Islam moves her hand back to the keyboard.*

**Islam.** Let me try zero three.

**Sammy.** Go ahead. What number did you get?

**Islam.** Three.

**Sammy.** Both characters were digits, and three is a quantity we can accept.

[Work through the example](../../../start/visitor-confirm-c/03-count-reply.md) · [Previous episode](750-key-reply.md) · [Next episode](752-phone-note.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the program asks for one index, enter it on the command line after the executable name.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-confirm-c/03-count-reply.md) on screen.*

**Sammy** “Here’s a question for the next step. What if a number has extra text?”
-->
