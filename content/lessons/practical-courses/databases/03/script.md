<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/databases/03/script.md

PURPOSE:
  Record the example for Count missing values in each group · Databases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Databases 03 · Count missing values in each group

**Continue this course** · [Next script · Show only groups with missing readings](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [groups.sql](groups.sql) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `groups.sql`. Start `sqlite3 :memory:` in that folder and enter `.mode list`, `.headers off` and `.read groups.sql` on separate lines. Read the columns as group, rows, known and missing.

```sql
WITH sample(g,x) AS (
  VALUES ('A',7), ('A',NULL), ('B',0), ('B',2)
)
SELECT g, count(*), count(x), count(*) - count(x)
FROM sample
GROUP BY g
ORDER BY g;
```

## 0:00–0:28 · Group

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** How can a group contain two rows but only one known reading?

**Sammy.** In the previous average, a missing value and a zero had different effects. We can use that distinction to count missing readings separately for each group in a single query.

## 0:28–1:13 · Count rows

![Group · A and B. Count rows · count(*). Count values · count(x)](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Put rows with the same group label together. Both groups start with two rows.

**Sammy.** Count every row in each group, including rows containing a missing reading.

**Sammy.** Count only known readings. Subtract that count from the number of rows to find the gaps.

**Adam.** Would a zero disappear from the count?

**Sammy.** Zero is a known number. The second group contains a zero and a two, so both readings contribute to the count.

## 1:13–2:02 · Count values

![Databases example with the expected result](screen.svg)

*Point to the zero in group B before revealing either count.*

**Adam.** Why include an ordering step?

**Sammy.** Grouping tells SQLite which rows belong together. Ordering makes the resulting groups easy to compare across runs.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
A|2|1|1
B|2|2|0
```

**Adam.** Can a group with no readings still appear?

**Sammy.** Replace the seven in group A with `NULL`. Save the file and enter `.read groups.sql` again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
A|2|0|2
B|2|2|0
```

**Sammy.** The two rows for A are still present. Both readings are missing. Grouping by the label lets us see the extent of the gap.

**Adam.** What would the missing count be after adding one known value to A now?

**Sammy.** There would be three rows and one known value. The difference is still two.

**If the demonstration differs** · If A disappears, check for a `WHERE x IS NOT NULL` filter. That would remove the rows before the groups are formed.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
