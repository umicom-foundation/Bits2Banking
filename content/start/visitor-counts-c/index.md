<!--
Umicom Bits2Banking
File: content/start/visitor-counts-c/index.md

PURPOSE:
Introduce the chapter and connect the complete example to its guided exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count occurrences in an array

Use an integer score as a checked index into a frequency table.

Put one mark beside the score for each occurrence in the input. Read the marks back in increasing order of score.

[Prepare the program](00-practice.md) · [Download score_counts.c](../../labs/native/c-workshop/score_counts.c)

![Expected display of the original program](../../assets/illustrations/c-workshop/score_counts/output.svg)

## Work through the program

Run the unchanged version first. Start each experiment from that version unless a step says otherwise.

1. [How often does one value occur?](01-count-copies.md) · [Episode 669](../../videos/scripts/meet-umicom/669-count-copies.md)
2. [Why reserve a hundred and one counters?](02-file-quantity.md) · [Episode 670](../../videos/scripts/meet-umicom/670-file-quantity.md)
3. [Which counters begin at zero?](03-quantity-groups.md) · [Episode 671](../../videos/scripts/meet-umicom/671-quantity-groups.md)
4. [How does an input become an index?](04-request-bars.md) · [Episode 672](../../videos/scripts/meet-umicom/672-request-bars.md)
5. [Why check both limits?](05-rebuild-total.md) · [Episode 673](../../videos/scripts/meet-umicom/673-rebuild-total.md)
6. [What happens on the second occurrence?](06-mean-badges.md) · [Episode 674](../../videos/scripts/meet-umicom/674-mean-badges.md)
7. [Why is the output in ascending order?](07-popular-counts.md) · [Episode 675](../../videos/scripts/meet-umicom/675-popular-counts.md)
8. [Why are most counters invisible?](08-correct-quantity.md) · [Episode 676](../../videos/scripts/meet-umicom/676-correct-quantity.md)

## Review

The total of the three counters is four. The score 72 occurs twice. If each counter reads one, check that you increment the old value.

<!-- The original description is retained with the earlier lesson below.

Read a visitor list, chart the quantities and check a correction in a second report.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Count requests and badges in C

Seven people asked for badges. If you send the printer seven copies, who will be short? Work it out from the requests, then compare your answer with a C program.

![Start with three requests. Count all the badges, group the requests, check the totals, calculate a mean and find a change in a saved file.](../../assets/illustrations/visitor-counts/counts-route.png)

[Prepare the examples](00-practice.md) · [See the same names in a window](../visitor-controls-c/index.md)

### From individual requests to a chart

- [1. Count requests and copies separately](01-count-copies.md) · [Episode 669](../../videos/scripts/meet-umicom/669-count-copies.md)
- [2. Follow each quantity in the saved list](02-file-quantity.md) · [Episode 670](../../videos/scripts/meet-umicom/670-file-quantity.md)
- [3. Count how many people asked for each quantity](03-quantity-groups.md) · [Episode 671](../../videos/scripts/meet-umicom/671-quantity-groups.md)
- [4. Draw a chart in the terminal](04-request-bars.md) · [Episode 672](../../videos/scripts/meet-umicom/672-request-bars.md)

### Check the chart and compare the totals

- [5. Recover the badge total from the chart](05-rebuild-total.md) · [Episode 673](../../videos/scripts/meet-umicom/673-rebuild-total.md)
- [6. Calculate the average without losing the fraction](06-mean-badges.md) · [Episode 674](../../videos/scripts/meet-umicom/674-mean-badges.md)
- [7. Find every quantity tied for first place](07-popular-counts.md) · [Episode 675](../../videos/scripts/meet-umicom/675-popular-counts.md)
- [8. Check the effect of a corrected order](08-correct-quantity.md) · [Episode 676](../../videos/scripts/meet-umicom/676-correct-quantity.md)

## Keep both versions of the list

[Save a corrected visitor list in C](../visitor-save-c/index.md). Use a fresh filename and compare the saved orders with the original.

-->
