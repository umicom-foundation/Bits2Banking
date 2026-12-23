<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/796-proof-mode.md

PURPOSE:
Demonstrate verify_order.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 796 · How much work does this check do?

[Step 8 · Check a sorted result](../../../start/visitor-verify-c/08-proof-mode.md) · [Program and commands](../../../start/visitor-verify-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/verify_order/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, how much work does this check do?”

**Sammy** “For matching arrays, each input position triggers two full scans. Doubling the length quadruples these comparisons.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/verify_order/step-8.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
    printf("Ordered %d, same values %d\n", sorted, same);
    return sorted && same ? 0 : 1;
}
~~~

**Adam** “Do I count the order check in that total?”

**Sammy** “Count just the element comparisons in the frequency function. Each key causes two full scans when everything matches. Multiply the number of keys by the combined length of those scans.”

## 1:00–1:40 · Work through the example

**Sammy** “Count the element comparisons in frequency for the seven matching elements.”

*On @image1, place the input above the proposed result. Mark neighbouring pairs for the order check and occurrences for the count check.*

## 1:40–2:10 · Check the answer

**Adam** “Fourteen scans of seven positions make 98 comparisons. This is a small reference check.”

**Sammy** “If both flags change, put the original output array back before changing just one position.”

*Leave the [written exercise](../../../start/visitor-verify-c/08-proof-mode.md) on screen.*

[Work through the example](../../../start/visitor-verify-c/08-proof-mode.md) · [Previous episode](795-proof-position.md) · [Next episode](797-five-refused.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “What does the extra word in the command change?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# What does the extra word in the command change?

**Episode 796** · Target 2:06 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Accept an optional command line switch and refuse an unknown rule before reading the file.

## 0:00–0:33 · One more argument

*In the Umicom office, Adam (@image4) points to the command Sammy (@image2) has just typed.*

**Adam.** Sammy, if I put that any order option in there, will it accept anything?

**Sammy.** Let's find out. What exactly did Islam ask us to allow?

**Adam.** She wanted to put Dana first on her list.

**Sammy.** Right. She didn't ask us to change anybody's order. Let's try two copies and see what happens.

## 0:33–1:06 · Read the rule

*Zoom to @image1. Cover the lower lines and compare the two headings.*

![The ordinary command checks positions. The optional switch permits a change in position while still checking every order.](../../../assets/illustrations/visitor-verify/proof-mode-start.png)

**Sammy.** If you leave the option out, what am I going to check?

**Adam.** The requests and where they appear. So the copy with Dana first should fail.

**Sammy.** And if you add the option?

**Adam.** I think that one should pass. All we've done is move the slips.

## 1:06–1:38 · Keep the option and change the file

*Switch @image1 to PowerShell. Pause after the second run.*

![The moved copy passes only with the option. The swapped copy fails even with the option.](../../../assets/illustrations/visitor-verify/proof-mode-result.png)

**Sammy.** Read me the last command carefully.

**Adam.** Two hyphens, any, hyphen, order. Same option. Different file. Oh, that's the one where we swapped the quantities.

**Sammy.** Would you give that to the printer?

**Adam.** No. And there's the failure. It still checks who gets how many.

## 1:38–2:06 · A useful record

*Sammy offers Adam a pen.*

**Sammy.** Write down the exact command you used and the result you expected.

**Adam.** Shall I put the file name on the sheet as well?

**Sammy.** Please do. Tomorrow somebody else should be able to repeat your check.

[Work through the example](../../../start/visitor-verify-c/08-proof-mode.md) · [Previous episode](795-proof-position.md) · [Opening series](index.md)

[Next episode · The program ran. Why does it say FAIL?](797-five-refused.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The two checks answer separate questions. An ordered result can still lose a value.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-verify-c/08-proof-mode.md) on screen.*
-->
