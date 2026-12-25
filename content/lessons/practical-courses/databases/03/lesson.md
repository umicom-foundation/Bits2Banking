<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/databases/03/lesson.md

PURPOSE:
  Guide the learner through Count missing values in each group · Databases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Databases 03 · Count missing values in each group

**Continue this course** · [Next lesson · Show only groups with missing readings](../04/lesson.md)

[Video script](script.md) · [groups.sql](groups.sql) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How can a group contain two rows but only one known reading?**

In the previous average, a missing value and a zero had different effects. We can use that distinction to count missing readings separately for each group in a single query.

## 1. Before you run it

![Group · A and B. Count rows · count(*). Count values · count(x)](trace.svg)

1. **Group.** Put rows with the same group label together. Both groups start with two rows.
2. **Count rows.** Count every row in each group, including rows containing a missing reading.
3. **Count values.** Count only known readings. Subtract that count from the number of rows to find the gaps.

**Would a zero disappear from the count?**

Zero is a known number. The second group contains a zero and a two, so both readings contribute to the count.

## 2. Try it on your computer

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

**Why include an ordering step?**

Grouping tells SQLite which rows belong together. Ordering makes the resulting groups easy to compare across runs.

### Read one output row

1. Write `A` on the left. Count the rows beginning with A and write two in the next column.
2. Cross out the null marker only for the purpose of counting known readings. One value remains. Put one in the third column.
3. Subtract one known value from two rows. Write the difference in the last column, then repeat for B without crossing out its zero.

![Databases example with the expected result](screen.svg)

### Expected result

```text
A|2|1|1
B|2|2|0
```

## 3. Can a group with no readings still appear?

Replace the seven in group A with `NULL`. Save the file and enter `.read groups.sql` again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
A|2|0|2
B|2|2|0
```

The two rows for A are still present. Both readings are missing. Grouping by the label lets us see the extent of the gap.

### If your result differs

If A disappears, check for a `WHERE x IS NOT NULL` filter. That would remove the rows before the groups are formed.

## 4. Check your understanding

What would the missing count be after adding one known value to A now?

**Worked answer.** There would be three rows and one known value. The difference is still two.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
