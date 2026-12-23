<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/754-read-conflict.md

PURPOSE:
Demonstrate validate_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 754 · Why check the sign before the cast?

[Step 6 · Check an array index before use](../../../start/visitor-confirm-c/06-read-conflict.md) · [Program and commands](../../../start/visitor-confirm-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/validate_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, why check the sign before the cast?”

**Sammy** “The converted value can be negative. A negative index is invalid even when the conversion succeeded.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/validate_index/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    if (errno == ERANGE || pos < 0 ||
        (unsigned long)pos >= sizeof scores / sizeof scores[0]) {
~~~

**Sara** “Where does a negative index get rejected?”

**Sammy** “Read the conditions in order. A negative value makes the sign check true. The remaining comparison is skipped, so this path never converts that negative value to an unsigned index.”

## 1:00–1:40 · Work through the example

**Sammy** “Supply -1. Locate the condition that ends this attempt.”

*On @image1, keep the exact command line visible. Trace the argument through conversion and bounds checks before highlighting any array element.*

## 1:40–2:10 · Check the answer

**Sara** “The sign check stops the expression before the unsigned conversion.”

*Next question on @image1 · Can the index equal the length?*

*Leave the [written exercise](../../../start/visitor-confirm-c/06-read-conflict.md) on screen.*

[Work through the example](../../../start/visitor-confirm-c/06-read-conflict.md) · [Previous episode](753-later-slip.md) · [Next episode](755-exact-yes.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What should the message tell me?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What should the message tell me?

**Episode 754** · Target 2:08 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Display the original, present and requested quantities for the record that needs review.

## 0:00–0:36 · An unhelpful phone call

*Islam (@image3) answers a practice call from Sammy (@image2) across the Umicom office.*

**Sammy.** Hello, Islam. I'm calling about your order. Something's changed.

**Islam.** What has?

**Sammy.** The quantity.

**Islam.** From what to what?

**Sammy.** Ah. Give me a minute. I'll have to look that up.

**Islam.** Sammy, you called me!

**Sammy.** I know. That's how I feel when a program tells me there's a problem and makes me go looking for the details.

## 0:36–1:06 · Read three labels

*Zoom to @image1. Islam reads each label and waits for Sammy to supply the value.*

![The note supplies the old number and the proposal. The newer list supplies the current number.](../../../assets/illustrations/visitor-confirm/read-conflict-start.png)

**Islam.** Let's try that again. What did you see when you first opened my order?

**Sammy.** Three.

**Islam.** What does it say now?

**Sammy.** Four.

**Islam.** And what have I just asked you for?

**Sammy.** Five. That's a much easier conversation to have.

## 1:06–1:37 · Check the display

*Switch @image1 to the complete message. Point at the reference above the numbers.*

![The desk identifies R-0137 and Sam Lee before displaying three, four and five.](../../../assets/illustrations/visitor-confirm/read-conflict-result.png)

**Sammy.** I've put the slip number and the name on the first line. Why do you think I did that?

**Islam.** So I can check you're even talking about my order before I start explaining the numbers.

**Sammy.** Exactly. Now I'll ring you back.

## 1:37–2:08 · One clear question

*Sammy picks up the phone again.*

**Sammy.** I've got your request ending in one three seven. We originally had three, it's now showing four and you've just asked for five altogether. Have I got that right?

**Islam.** Yes. And this time I didn't have to ask you a single question.

[Work through the example](../../../start/visitor-confirm-c/06-read-conflict.md) · [Previous episode](753-later-slip.md) · [Next episode](755-exact-yes.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If the program asks for one index, enter it on the command line after the executable name.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-confirm-c/06-read-conflict.md) on screen.*

**Sammy** “Here’s a question for the next step. Can the index equal the length?”
-->
