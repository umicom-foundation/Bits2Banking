<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/790-proof-absent.md

PURPOSE:
Demonstrate verify_order.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 790 · Why start at the second element?

[Step 2 · Check a sorted result](../../../start/visitor-verify-c/02-proof-absent.md) · [Program and commands](../../../start/visitor-verify-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/verify_order/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why start at the second element?”

**Sammy** “An adjacent comparison needs a predecessor. The first pair has indices one and zero.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/verify_order/step-2.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    for (size_t i = 1; i < n; ++i)
        if (a[i] < a[i - 1]) return 0;
    return 1;
~~~

**Adam** “Which pair would we read if we started the loop at zero?”

**Sammy** “The comparison needs the current position and the one before it. At zero there’s no previous element. Starting at one gives us the first complete pair.”

## 1:00–1:40 · Work through the example

**Sammy** “Exchange 1 and 5 in the output only.”

*On @image1, place the input above the proposed result. Mark neighbouring pairs for the order check and occurrences for the count check.*

## 1:40–2:10 · Check the answer

**Adam** “The first comparison detects a decrease. The value counts still agree.”

*Next question on @image1 · Can equal neighbours be sorted?*

*Leave the [written exercise](../../../start/visitor-verify-c/02-proof-absent.md) on screen.*

[Work through the example](../../../start/visitor-verify-c/02-proof-absent.md) · [Previous episode](789-proof-size.md) · [Next episode](791-proof-spelling.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Does a missing order mean somebody cancelled it?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Does a missing order mean somebody cancelled it?

**Episode 790** · Target 2:05 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Check one expected reference independently of its position in a file.

## 0:00–0:33 · A note in the margin

*In the Umicom office, Adam (@image4) brings Sammy (@image2) a printed list.*

**Adam.** I can't find Dana's order on the new list, Sammy. Shall I write cancelled beside it?

**Sammy.** Who told you she'd cancelled?

**Adam.** Nobody. I thought if the order wasn't there any more, she must have cancelled it.

**Sammy.** Let's see how much of that we can actually find out from the computer.

## 0:33–1:11 · Follow one number

*Zoom to @image1. Adam reads the references on the left and then the right.*

![Dana’s reference is on line four in the morning. None of the later references matches.](../../../assets/illustrations/visitor-verify/proof-absent-start.png)

**Sammy.** Take her original slip. What are the last four digits?

**Adam.** Zero seven eight zero. There it is on line four in the morning. On the other side I've got a different number on line four.

**Sammy.** It could have moved. Have a look at the other two as well.

**Adam.** No. Neither of those is Dana's.

## 1:11–1:45 · What the reader knows

*Switch @image1 to the two replies in PowerShell.*

![The first run finds R-0780 at line four and the second reports it missing.](../../../assets/illustrations/visitor-verify/proof-absent-result.png)

**Sammy.** Now read me the last message exactly as it appears.

**Adam.** Missing. And then her number.

**Sammy.** Does it tell you who took it off, whether she changed her mind or even whether we opened the right file?

**Adam.** No. I was about to write down something I didn't know.

## 1:45–2:05 · A more useful note

*Adam turns his pencil over and points at the paper.*

**Adam.** I'll put “missing from the later list” and ask Islam to check the original.

**Sammy.** Good. Give her the reference as well.

[Work through the example](../../../start/visitor-verify-c/02-proof-absent.md) · [Previous episode](789-proof-size.md) · [Next episode](791-proof-spelling.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The two checks answer separate questions. An ordered result can still lose a value.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-verify-c/02-proof-absent.md) on screen.*

**Sammy** “Here’s a question for the next step. Can equal neighbours be sorted?”
-->
