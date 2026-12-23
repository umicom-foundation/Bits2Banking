<!--
Umicom Bits2Banking
File: content/videos/scripts/meet-umicom/641-all-equal.md

PURPOSE:
Demonstrate search_interval.c with the same question and result as the written exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Episode 641 · Why does the other branch keep mid as a bound?

[Step 5 · Halve a sorted search interval](../../../start/visitor-index-c/05-all-equal.md) · [Program and commands](../../../start/visitor-index-c/00-practice.md)

**Running time** 2:10 with the live demonstration. **Screen** @image1. **Sammy** @image2. **Adam** @image4.

## 0:00–0:25 · Start with the result

*Show the [original output](../../../assets/illustrations/c-workshop/search_interval/output.svg) on @image1. Hold on the result while Sammy points to the relevant value.*

**Adam** “Sammy, why does the other branch keep mid as a bound?”

**Sammy** “The upper bound is excluded from further inspection.”

## 0:25–1:00 · Read the code

*Zoom in on the [highlighted source](../../../assets/illustrations/c-workshop/search_interval/step-5.svg) on @image1. Trace the expression as Sammy reads it. Allow time to locate it in the full program.*

~~~c
        if (a[mid] < key) lo = mid + 1;
        else if (a[mid] > key) hi = mid;
        else { printf("Found %zu\n", mid); return 0; }
~~~

**Adam** “If I set the upper bound to the middle, will I inspect it again?”

**Sammy** “The upper bound is excluded. Setting it to the middle removes the value we just examined while keeping the position immediately before it available.”

## 1:00–1:40 · Work through the example

**Sammy** “Compare 100 with 50 at index 5.”

*On @image1, use one row for the sorted array and another for the indices. Mark the excluded upper bound just beyond the remaining candidates.*

## 1:40–2:10 · Check the answer

**Adam** “The only remaining candidate is index 4.”

*Next question on @image1 · How do we finish on a match?*

*Leave the [written exercise](../../../start/visitor-index-c/05-all-equal.md) on screen.*

[Work through the example](../../../start/visitor-index-c/05-all-equal.md) · [Previous episode](640-missing-place.md) · [Next episode](642-file-positions.md) · [Opening series](index.md)

<!-- The original description is retained with the earlier lesson below.

Stage the office conversation “I found Mona. Why are we still looking?”


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# I found Mona. Why are we still looking?

**Episode 641** · Target 2:01 · Umicom office

**Cast** Sammy (@image2) · Adam (@image4)

**Image references** @image1 screen · @image2 Sammy · @image3 Islam · @image4 Adam · @image5 Sara

**Learning goal** Use the first possible match as the start of a run of equal names and stop before the next different name.

## 0:00–0:36 · A familiar name

*Adam (@image4) points to the middle name on the monitor. Sammy (@image2) is sorting three request slips.*

**Adam.** Sammy, you can stop now. You were looking for Mona and there she is, right in the middle.

**Sammy.** Which Mona?

**Adam.** Ah. How many have you got?

**Sammy.** That’s what I’d like you to find out. Each of these slips belongs to a different visitor. I don’t want to miss somebody just because the first names happen to be the same.

## 0:36–1:10 · Look to the left

*Zoom to @image1. Keep the numbers above the columns visible.*

![The first comparison meets Mona in the middle. Looking left finds the first Mona at two. The matching range ends just before Omar.](../../../assets/illustrations/visitor-index/all-equal-start.png)

**Sammy.** We’ve found one Mona at position three. Could there be another one before her?

**Adam.** Yes. You’ve gone back to Alina. She comes before Mona. I’d check the name between those two.

**Sammy.** And there’s Mona at position two. Is there room for another one between Alina and this Mona?

**Adam.** No. So that’s the first one.

## 1:10–1:33 · Read along the group

*Switch @image1 to PowerShell. Adam counts the three lines with the pointer.*

![The terminal lists Mona at indices two, three and four with a final count of three.](../../../assets/illustrations/visitor-index/all-equal-result.png)

**Adam.** Two, three, four. And then Omar.

**Sammy.** Right. Omar’s at five. We stop just before him. Take our starting position away from five. What do you get?

**Adam.** Three. That’s how many slips you’ve got.

## 1:33–2:01 · A group at the very end

*Sammy replaces the search name with Sara in the example.*

**Sammy.** Now think about Sara. There’s nobody after her to tell us the group’s finished.

**Adam.** We need that check for the end of the list again.

**Sammy.** Exactly. Check that you still have a name to read before asking whether it’s the one you want.

[Work through the example](../../../start/visitor-index-c/05-all-equal.md) · [Previous episode](640-missing-place.md) · [Next episode](642-file-positions.md) · [Opening series](index.md)

-->

<!-- Keep the previous wording here for comparison. The visible explanation follows the exact expression in the accompanying C listing.
**Sammy** “The probes visit indices 3, 5 and 4.”

*On @image1 show the steps in the editor, debugger or terminal. For a paper trace, annotate the values in order. Pause before revealing the answer. Show the actual result of the demonstration separately from the original screen.*

*Restore the original program for the next demonstration. Leave the [written exercise](../../../start/visitor-index-c/05-all-equal.md) on screen.*

**Sammy** “Here’s a question for the next step. How do we finish on a match?”
-->
