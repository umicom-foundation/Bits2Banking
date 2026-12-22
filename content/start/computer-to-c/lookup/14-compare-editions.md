<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/14-compare-editions.md

PURPOSE:
Set out two print editions and a rejected proof for a page-by-page comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Did the photographs change?

Place the two editions of the reception guide side by side. A caller has given you a page number. Which edition are they reading? Start by looking up a photograph in both copies.

## 1. Find the original

Open [your practice folder](00-files.md). Check that [reception.csv](00-files.md#receptioncsv) has nine photographs. The first line names the columns. Each line after it describes one page. You should find picture 17 on page 4.

An ID is the number printed on the back of a photograph. In these guides the same photograph keeps its ID if someone changes its caption or moves it to another page. Two photographs can share a caption. They must have different IDs.

## 2. Prepare the revised edition

Save the block below as plain text alongside the original. If you copied the example files earlier, simply open the file and follow along.

### revised.csv

```text
id,title
8,East entry
30,Lift
17,North lift
42,lift
44,Lift lobby
21,Side ramp
55,East entry
9,Bay lift
12,West door
68,Lift
```

Point to the first column and look for 17. Slide your finger to the right. The new caption reads North lift. Count down from the first picture and you should land on page 3.

## 3. Put the rejected proof aside

The printer has also sent a short file with a mistake. Save it under its own name for the final exercise. Can you spot the problem in the first column?

### repeat-id.csv

```text
id,title
8,East entry
30,Lift
8,West door
```

## 4. Make a prediction

Write down the picture numbers under Lift in each guide. For this search, Lift and lift belong together. North lift and Lift lobby have their own headings. How many picture numbers do both lists have in common?

[Compare your lists](15-count-editions.md) · [Previous](13-count-results.md) · [Course contents](index.md)
