<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/756-confirm-phone.md

PURPOSE:
Demonstrate validate_index.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 756 · When do we read an element?

[Step 8 · Check an array index before use](../../../start/visitor-confirm-c/08-confirm-phone.md) · [Program and commands](../../../start/visitor-confirm-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/validate_index/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, when do we read an element?”

**Sammy** “All failure paths return before the subscript. A successful lookup has a complete number in bounds.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/validate_index/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    }
    printf("Score: %d\n", scores[pos]);
    return 0;
~~~

**Adam** “Which earlier check changes when another score is added?”

**Sammy** “The length expression is calculated from the array declaration. Rebuild the program and compare the old length with the new one. The final read is reached only after the new bound is checked.”

## 1:00–1:40 · Work through the example

**Sammy** “Append 72 as a fourth value. Try argument 3 again.”

*On @image1, keep the exact command line visible. Trace the argument through conversion and bounds checks before highlighting any array element.*

## 1:40–2:10 · Check the answer

**Adam** “The count grows with the array. The new last element prints as 72.”

**Sammy** “If the program asks for one index, enter it on the command line after the executable name.”

*Leave the [written exercise](../../../start/visitor-confirm-c/08-confirm-phone.md) on screen.*

[Work through the example](../../../start/visitor-confirm-c/08-confirm-phone.md) · [Previous episode](755-exact-yes.md) · [Next episode](757-slip-lines.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What exactly did I just confirm?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What exactly did I just confirm?

**Episode 756** · Target 2:10 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use an explicit reply to prepare a fresh note from a reviewed quantity while keeping both files untouched.

## 0:00–0:38 · A hand above the keyboard

*Adam (@image4) is about to press Enter. Sammy (@image2) pulls up a chair at the Umicom office desk.*

**Adam.** Sammy, if I say yes here, am I telling it the four is right or that I want five?

**Sammy.** I'm glad you stopped. Read me the question above the numbers first.

**Adam.** I've got the reference and Sam Lee. It was three, it's now four and I've asked for five.

**Sammy.** Did you check that last number with the visitor?

**Adam.** Yes. Five altogether.

## 0:38–1:16 · Make a fresh note

*Zoom to @image1. Sammy puts the earlier note beside a blank one.*

![The original note was three to five. After checking four with the visitor, the new note proposes four to five.](../../../assets/illustrations/visitor-confirm/confirm-phone-start.png)

**Sammy.** Then we'll keep that first note as it is. What's on the screen right now?

**Adam.** Four.

**Sammy.** Write that on the new note. What's the visitor just confirmed?

**Adam.** Five. So the new note says four to five.

**Sammy.** Exactly. You're saying you've checked the change with the visitor and you want to prepare that draft.

## 1:16–1:49 · Read the last line

*Switch @image1 to the end of the conversation. Pause on the word Draft.*

![With three originally, four now and five requested, yes prepares five in a separate draft.](../../../assets/illustrations/visitor-confirm/confirm-phone-result.png)

**Adam.** There's my five. Can we open the file and see it?

**Sammy.** Go on. Look at the third line of the later file.

**Adam.** Four. I thought I'd just changed it.

**Sammy.** You've prepared the change in memory. We haven't asked the program to write a file yet.

## 1:49–2:10 · Try the other answer

*Adam turns the note over.*

**Adam.** If I say no, what happens?

**Sammy.** Let's try it. This time look for the reply that says we've kept the current order.

[Work through the example](../../../start/visitor-confirm-c/08-confirm-phone.md) · [Previous episode](755-exact-yes.md) · [Opening series](index.md)

[Next episode · Why did you leave the labels off?](757-slip-lines.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The number 1 selects the middle value, 73.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-confirm-c/08-confirm-phone.md) on screen.*
-->
