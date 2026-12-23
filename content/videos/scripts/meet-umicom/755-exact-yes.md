<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/755-exact-yes.md

PURPOSE:
Demonstrate validate_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 755 · Can the index equal the length?

[Step 7 · Check an array index before use](../../../start/visitor-confirm-c/07-exact-yes.md) · [Program and commands](../../../start/visitor-confirm-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/validate_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, can the index equal the length?”

**Sammy** “For three elements the final valid index is two. The count is the first position past the array.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/validate_index/step-7.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    if (errno == ERANGE || pos < 0 ||
        (unsigned long)pos >= sizeof scores / sizeof scores[0]) {
        puts("Index out of range");
~~~

**Islam** “Why is the comparison greater than or equal to the count?”

**Sammy** “The count tells us how many elements exist. The last valid index is one less. Equality already puts us just outside the array.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare arguments 2 and 3.”

*On @image1, keep the exact command line visible. Trace the argument through conversion and bounds checks before highlighting any array element.*

## 1:40–2:10 · Check the answer

**Islam** “2 selects 33. 3 reports Index out of range.”

*Next question on @image1 · When do we read an element?*

*Leave the [written exercise](../../../start/visitor-confirm-c/07-exact-yes.md) on screen.*

[Work through the example](../../../start/visitor-confirm-c/07-exact-yes.md) · [Previous episode](754-read-conflict.md) · [Next episode](756-confirm-phone.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What if I say yes, but wait?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What if I say yes, but wait?

**Episode 755** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Sara (@image5)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Require a complete confirmation word and distinguish a refusal from an incomplete or invalid answer.

## 0:00–0:35 · Half an answer

*Sammy (@image2) sits at the Umicom office printer. Sara (@image5) looks up from an order.*

**Sammy.** Shall I get these ready for you?

**Sara.** Yes, but wait. I need to check one of the names.

**Sammy.** Sorry, I've already started.

**Sara.** Sammy, I hadn't finished speaking!

**Sammy.** I know. I haven't really started. But how often have you had somebody go ahead before you've finished explaining what you want?

**Sara.** Quite often, actually.

## 0:35–1:13 · Listen to the whole line

*Zoom to @image1. Sara points to the longest answer.*

![Only yes accepts. No or an empty line cancels. Extra characters require another answer.](../../../assets/illustrations/visitor-confirm/exact-yes-start.png)

**Sammy.** We can make exactly the same mistake in a program. Suppose I tell it to read the first three letters and go ahead if they say yes.

**Sara.** It would miss the bit where I said wait.

**Sammy.** Right. So we'll ask for a single word, but we'll still check that you've reached the end of the line.

## 1:13–1:43 · Try it at the keyboard

*Switch @image1 to the PowerShell example. Sara reads her first reply aloud.*

![The longer answer is refused. No cancels the proposal.](../../../assets/illustrations/visitor-confirm/exact-yes-result.png)

**Sara.** Yes but wait. It's asking me again. I'm going to say no for now.

**Sammy.** What happened?

**Sara.** Cancelled. That's what I wanted.

**Sammy.** And if you're not sure what to type, you can leave the line empty and press Enter.

## 1:43–2:07 · A small detail

*Sara points to the prompt.*

**Sara.** What about a capital Y?

**Sammy.** In this practice program it's lower case. If we decide to accept both later, we'll still have to listen to the whole answer.

[Work through the example](../../../start/visitor-confirm-c/07-exact-yes.md) · [Previous episode](754-read-conflict.md) · [Next episode](756-confirm-phone.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “Run the program with 1. Draw three boxes with indices 0, 1 and 2. Mark the box selected by the converted number.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-confirm-c/07-exact-yes.md) on screen.*

**Sammy** “Here’s a question for the next step. When do we read an element?”
-->
