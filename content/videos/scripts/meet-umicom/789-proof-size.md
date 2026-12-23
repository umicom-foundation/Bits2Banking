<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/789-proof-size.md

PURPOSE:
Demonstrate verify_order.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 789 · What does a correct sort guarantee?

[Step 1 · Check a sorted result](../../../start/visitor-verify-c/01-proof-size.md) · [Program and commands](../../../start/visitor-verify-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Islam** @image3.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/verify_order/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Islam** “Sammy, what does a correct sort guarantee?”

**Sammy** “Put a tick beside each adjacent pair that is in order. Then match every occurrence in the original sequence with one in the result.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/verify_order/step-1.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    int input[] = {20, 500, 10, 5, 100, 1, 50};
    int output[] = {1, 5, 10, 20, 50, 100, 500};
    size_t n = sizeof input / sizeof input[0];
~~~

**Islam** “Could I pass the ordering check with the wrong numbers?”

**Sammy** “An output can be in order and still omit an input or repeat another one. Match each occurrence once, then check neighbouring values separately.”

## 1:00–1:40 · Work through the example

**Sammy** “Cross out each input once against the candidate output.”

*On @image1, place the input above the proposed result. Mark neighbouring pairs for the order check and occurrences for the count check.*

## 1:40–2:10 · Check the answer

**Islam** “All seven inputs have a match. The result is in increasing order.”

*Next question on @image1 · Why start at the second element?*

*Leave the [written exercise](../../../start/visitor-verify-c/01-proof-size.md) on screen.*

[Work through the example](../../../start/visitor-verify-c/01-proof-size.md) · [Previous episode](788-desk-cases.md) · [Next episode](790-proof-absent.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “How did the wrong file pass?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# How did the wrong file pass?

**Episode 789** · Target 2:11 · Umicom office

**Cast** Sammy (@image2) · Islam (@image3)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Show how two accepted lists can have the same size and different orders.

## 0:00–0:31 · A name on the phone

*At the Umicom office, Islam (@image3) puts a call on hold and turns to Sammy (@image2).*

**Islam.** Sammy, Dana's asking about her badges. You said you checked the list this morning.

**Sammy.** I did. Three orders. I remember because I counted them twice.

**Islam.** Well, would you mind pointing out which one belongs to Dana?

**Sammy.** Let me have a look. Oh, I've got Nura here.

## 0:31–1:05 · Read more than the last line

*Zoom to @image1. Cover the names and then uncover them as Islam reads.*

![Both lists contain three requests. Dana appears only on the left.](../../../assets/illustrations/visitor-verify/proof-size-start.png)

**Sammy.** Count the orders on the left for me.

**Islam.** Three. And before you ask, there's three on the right as well.

**Sammy.** Exactly. So whichever file you gave me, I'd have told you the number was right.

**Islam.** And I'd still be standing here with Dana on the phone.

## 1:05–1:32 · What did we actually check?

*Switch @image1 to PowerShell. Pause beside the words count only.*

![The count check passes for both register.txt and later.txt.](../../../assets/illustrations/visitor-verify/proof-size-result.png)

**Sammy.** Read the full message this time.

**Islam.** Pass. Count only. Well, at least you're telling me what you checked.

**Sammy.** The name of the file changes between those two commands. The answer stays exactly the same.

## 1:32–2:11 · A better question

*Islam takes Dana's paper slip from the desk.*

**Islam.** Shall I give you the reference?

**Sammy.** Please do. Now we can ask a much more useful question. Is that particular order in the file?

**Islam.** Here you are. Can I ask Dana to read her number back to me as well?

**Sammy.** Yes, please. Let's make sure we're both looking for the same order before we tell her anything.

[Work through the example](../../../start/visitor-verify-c/01-proof-size.md) · [Previous episode](788-desk-cases.md) · [Next episode](790-proof-absent.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The result must be in order and contain exactly the original values. Each property can fail separately.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-verify-c/01-proof-size.md) on screen.*

**Sammy** “Here’s a question for the next step. Why start at the second element?”
-->
