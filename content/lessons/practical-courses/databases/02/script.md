<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/databases/02/script.md

PURPOSE:
  Record the example for Average readings with missing values · Databases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Databases 02 · Average readings with missing values

**Continue this course** · [Next script · Count missing values in each group](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [averages.sql](averages.sql) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Open `sqlite3 :memory:` in a terminal. Enter the statement below through its semicolon. The temporary list belongs to this one query.

```sql
WITH sample(x) AS (VALUES (7),(NULL),(0))
SELECT count(x), avg(x),
       round(avg(coalesce(x, 0)), 2)
FROM sample;
```

## 0:00–0:28 · Find the inputs

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Should the missing reading count when we divide the total?

**Sammy.** Return to the three-row table with seven, a missing reading and zero. We’ll compare an average of known readings with the result of deliberately converting a missing reading to zero.

## 0:28–1:13 · Average known values

![Find the inputs · 7 · NULL · 0. Average known values · 7 ÷ 2. Try a replacement · 7 ÷ 3](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Count the rows and then the known numbers. Zero contributes a number to the count even though it adds nothing to the sum.

**Sammy.** SQLite averages the two recorded numbers. Notice that the total alone cannot tell us which denominator to use.

**Sammy.** COALESCE returns the first nonmissing argument. The second expression supplies zero for the missing row before averaging.

**Sara.** Which answer should I put in a report?

**Sammy.** Decide what a missing reading means first. If it means unobserved, give the average of known values and the number observed. Filling a gap with zero makes a different assumption.

## 1:13–1:53 · Try a replacement

![Databases example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Cover the averages and point to the zero.*

**Sara.** If zero adds nothing, why does it matter?

**Sammy.** It still tells us a reading was taken. Count it alongside seven. We divide by two even though only one number increased the total.

```text
2|3.5|2.33
```

**Sara.** What happens when the missing reading arrives?

**Sammy.** Replace NULL in the values list with 2 and run the full statement again.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
3|3.0|3.0
```

**Sammy.** There are now three recorded values with a total of nine. The fallback is never needed, so the averages agree.

**Sara.** What if every row were NULL?

**Sammy.** The count of known readings would be zero. The ordinary average would be NULL and the zero-filled average would be zero.

**If the demonstration differs** · If both initial results say 2.33, check whether the first average also receives the replacement expression.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
