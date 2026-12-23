<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/14-compare-editions.md

PURPOSE:
Distinguish C keywords, identifiers and library names before comparing two standard editions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Identify keywords before comparing two editions

Read this line from the [average program](../growing/33-reception.md). Which spellings have a meaning defined by the C language?

```c
int main(void)
```

1. Underline `int`. It gives the return type of the function.
2. Circle `main`. It is the function name and has a special role as the entry point here.
3. Underline `void`. In this parameter list it says that the function accepts no arguments.

## Read the two tables

Open [c-words.c](../../../labs/native/score-series/c-words.c). The two lists follow section 6.4.1 of the C99 and C11 committee drafts, WG14 N1256 and N1570. We have placed the words in ASCII order to make the comparison easier to follow. These are historical editions. A keyword list alone cannot tell you whether your compiler supports every feature.

Look for both underlined words. Find `printf` as well. If you cannot find it, look at the header included by the average program. A library declaration and a keyword have different jobs.

[Previous](13-count-results.md) · [Next](15-count-editions.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set out two print editions and a rejected proof for a page-by-page comparison.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
