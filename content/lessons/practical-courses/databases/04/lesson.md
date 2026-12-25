<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/databases/04/lesson.md

PURPOSE:
  Explain the worked example in Show only groups with missing readings · Databases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Databases 04 · Show only groups with missing readings

[Video script](script.md) · [gaps.sql](gaps.sql) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How can we keep the complete row count and still show only the groups with gaps?**

Use the two groups from the last query. First form each group and count its entries. Then ask which of those groups has fewer known readings than rows.

## 1. Before you run it

![Count · A → 2 rows, 1 value. Compare · 2 > 1. Select · A](trace.svg)

1. **Count.** A missing reading contributes to the row count but does not contribute to the count of values.
2. **Compare.** Apply the condition to the two counts for each group. This is the job of HAVING.
3. **Select.** Keep group A. The zero in B is a known reading, so both of its counts equal two.

**What would happen if we filtered out all known values first?**

We would lose the other rows in each group. A would look like a group of one row and we could no longer report its full size.

## 2. Try it on your computer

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

### Follow the example

1. Copy the two rows for A. Count the two row labels and the single number.
2. Do the same for B. Write both counts as two because zero is a number.
3. Keep the group whose first count is larger and subtract to find its missing count.

**Does removing a group from this result delete any readings?**

No. This SELECT chooses rows for the report. It makes no change to stored data.

![Databases example with the expected result](screen.svg)

### Expected result

```text
A|2|1
```

## 3. Can we show the complete groups instead?

Change only the greater-than sign in HAVING to `=`. Save and enter `.read gaps.sql` again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
B|2|0
```

Both B rows contain numbers. Its two counts are equal and subtracting them leaves zero gaps. A fails the new condition.

### If your result differs

If you see an aggregate error, keep the count comparison after GROUP BY. WHERE evaluates individual rows before the groups are ready.

## 4. Check your understanding

Would a group with two missing readings pass the original condition?

**Worked answer.** Yes. Two rows is greater than zero known readings. Its final column would be two.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
