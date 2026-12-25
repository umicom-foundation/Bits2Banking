<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/databases/04/script.md

PURPOSE:
  Record the example for Show only groups with missing readings · Databases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Databases 04 · Show only groups with missing readings

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [gaps.sql](gaps.sql) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `gaps.sql`. Start `sqlite3 :memory:` from its folder. Enter `.mode list`, `.headers off` and `.read gaps.sql` on separate lines. The columns show group, total rows and missing readings.

```sql
WITH sample(g,x) AS (
  VALUES ('A',7), ('A',NULL), ('B',0), ('B',2)
)
SELECT g, count(*), count(*) - count(x)
FROM sample
GROUP BY g
HAVING count(*) > count(x)
ORDER BY g;
```

**Demonstration notes**

1. Copy the two rows for A. Count the two row labels and the single number.
2. Do the same for B. Write both counts as two because zero is a number.
3. Keep the group whose first count is larger and subtract to find its missing count.

## 0:00–0:28 · Count

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** How can we keep the complete row count and still show only the groups with gaps?

**Sammy.** Use the two groups from the last query. First form each group and count its entries. Then ask which of those groups has fewer known readings than rows.

## 0:28–1:13 · Compare

![Count · A → 2 rows, 1 value. Compare · 2 > 1. Select · A](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** A missing reading contributes to the row count but does not contribute to the count of values.

**Sammy.** Apply the condition to the two counts for each group. This is the job of HAVING.

**Sammy.** Keep group A. The zero in B is a known reading, so both of its counts equal two.

**Islam.** What would happen if we filtered out all known values first?

**Sammy.** We would lose the other rows in each group. A would look like a group of one row and we could no longer report its full size.

## 1:13–2:02 · Select

![Databases example with the expected result](screen.svg)

*Slide a card over each group that fails the count comparison.*

**Islam.** Does removing a group from this result delete any readings?

**Sammy.** No. This SELECT chooses rows for the report. It makes no change to stored data.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
A|2|1
```

**Islam.** Can we show the complete groups instead?

**Sammy.** Change only the greater-than sign in HAVING to `=`. Save and enter `.read gaps.sql` again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
B|2|0
```

**Sammy.** Both B rows contain numbers. Its two counts are equal and subtracting them leaves zero gaps. A fails the new condition.

**Islam.** Would a group with two missing readings pass the original condition?

**Sammy.** Yes. Two rows is greater than zero known readings. Its final column would be two.

**If the demonstration differs** · If you see an aggregate error, keep the count comparison after GROUP BY. WHERE evaluates individual rows before the groups are ready.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
