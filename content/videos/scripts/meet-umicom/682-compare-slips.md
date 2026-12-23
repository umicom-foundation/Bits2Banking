<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/682-compare-slips.md

PURPOSE:
Demonstrate write_table.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 682 · What happens when a write fails?

[Step 6 · Save a table of scores as text](../../../start/visitor-save-c/06-compare-slips.md) · [Program and commands](../../../start/visitor-save-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Sara** @image5.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/write_table/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Sara** “Sammy, what happens when a write fails?”

**Sammy** “A negative return sets the failure flag before leaving the loop.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/write_table/step-6.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
            ok = 0;
            break;
        }
~~~

**Sara** “Why leave the loop instead of returning immediately?”

**Sammy** “There’s still an open stream. We mark the operation as unsuccessful, stop writing further rows and reach the close call. The file may contain only part of the intended result.”

## 1:00–1:40 · Work through the example

**Sammy** “Trace the next statement after the break.”

*On @image1, show the working folder and the terminal together. Keep the first file intact. Use a fresh folder whenever the exercise calls for a new file.*

## 1:40–2:10 · Check the answer

**Sara** “The program still attempts to close the file.”

*Next question on @image1 · Can closing change the outcome?*

*Keep any file you created. Begin a fresh run in an empty folder unless you are checking an existing file. Leave the [written exercise](../../../start/visitor-save-c/06-compare-slips.md) on screen.*

[Work through the example](../../../start/visitor-save-c/06-compare-slips.md) · [Previous episode](681-refuse-pair.md) · [Next episode](683-confirm-copy.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “Can two lists of the same length disagree?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Can two lists of the same length disagree?

**Episode 682** · Target 2:07 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Compare fields in order and distinguish a missing row from a changed one.

## 0:00–0:36 · A quick count

*At the office desk Adam (@image4) puts two short lists in front of Sammy (@image2).*

**Adam.** Three requests here and three over there. Same names in the same order. I think they match.

**Sammy.** Would you send both of those to the printer and expect exactly the same number of badges to come out?

**Adam.** Let me have another look.

**Sammy.** Start at the top. Tell me the first place where you’d have to stop.

## 0:36–1:10 · Check more than the name

*Zoom to @image1. Adam moves a ruler down both lists together.*

![Only the last quantity changes. On these short lists Alison is ticket three.](../../../assets/illustrations/visitor-save/compare-slips-start.png)

**Adam.** Islam, two on both. Sara, three on both. Alison, one over here and two over there. That’s the difference.

**Sammy.** Good. So every time round the loop, check the name and the quantity. We’re interested in the first request where either one is different.

**Adam.** And I can stop looking as soon as I find it.

## 1:10–1:31 · Read the ticket

*Switch @image1 to the terminal. Sammy puts the longer practice list aside.*

![The program asks you to check ticket three.](../../../assets/illustrations/visitor-save/compare-slips-result.png)

**Adam.** Ticket three. Wasn’t Alison number six yesterday?

**Sammy.** She was. We’ve only put three requests into this little example. Her ticket depends on where she is in this list.

## 1:31–2:07 · When one list ends

*Sammy folds the second list above Alison’s name.*

**Sammy.** What about now? Compare the first two requests again.

**Adam.** Both fine. But I’ve run out of paper on the right.

**Sammy.** Exactly. You can’t compare the next two rows. You can still check whether the lists ended together.

**Adam.** So I’d tell you only one list has a third ticket.

[Work through the example](../../../start/visitor-save-c/06-compare-slips.md) · [Previous episode](681-refuse-pair.md) · [Next episode](683-confirm-copy.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “If creation fails, keep the old file and try a fresh folder.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-save-c/06-compare-slips.md) on screen.*

**Sammy** “Here’s a question for the next step. Can closing change the outcome?”
-->
