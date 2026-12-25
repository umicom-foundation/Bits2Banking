<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/databases/02/lesson.md

PURPOSE:
  Guide the learner through Average readings with missing values · Databases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Databases 02 · Average readings with missing values

**Continue this course** · [Next lesson · Count missing values in each group](../03/lesson.md)

[Video script](script.md) · [averages.sql](averages.sql) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Should the missing reading count when we divide the total?**

Return to the three-row table with seven, a missing reading and zero. We’ll compare an average of known readings with the result of deliberately converting a missing reading to zero.

## 1. Before you run it

![Find the inputs · 7 · NULL · 0. Average known values · 7 ÷ 2. Try a replacement · 7 ÷ 3](trace.svg)

1. **Find the inputs.** Count the rows and then the known numbers. Zero contributes a number to the count even though it adds nothing to the sum.
2. **Average known values.** SQLite averages the two recorded numbers. Notice that the total alone cannot tell us which denominator to use.
3. **Try a replacement.** COALESCE returns the first nonmissing argument. The second expression supplies zero for the missing row before averaging.

**Which answer should I put in a report?**

Decide what a missing reading means first. If it means unobserved, give the average of known values and the number observed. Filling a gap with zero makes a different assumption.

## 2. Try it on your computer

Open `sqlite3 :memory:` in a terminal. Enter the statement below through its semicolon. The temporary list belongs to this one query.

```sql
WITH sample(x) AS (VALUES (7),(NULL),(0))
SELECT count(x), avg(x),
       round(avg(coalesce(x, 0)), 2)
FROM sample;
```

![Databases example with the expected result](screen.svg)

**If zero adds nothing, why does it matter?**

It still tells us a reading was taken. Count it alongside seven. We divide by two even though only one number increased the total.

### Expected result

```text
2|3.5|2.33
```

## 3. What happens when the missing reading arrives?

Replace NULL in the values list with 2 and run the full statement again.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
3|3.0|3.0
```

There are now three recorded values with a total of nine. The fallback is never needed, so the averages agree.

### If your result differs

If both initial results say 2.33, check whether the first average also receives the replacement expression.

## 4. Check your understanding

What if every row were NULL?

**Worked answer.** The count of known readings would be zero. The ordinary average would be NULL and the zero-filled average would be zero.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
