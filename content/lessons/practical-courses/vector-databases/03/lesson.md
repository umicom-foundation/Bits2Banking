<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/vector-databases/03/lesson.md

PURPOSE:
  Guide the learner through Find the nearest eligible vector · Vector databases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Vector databases 03 · Find the nearest eligible vector

**Continue this course** · [Next lesson · Resolve equal distances at a result limit](../04/lesson.md)

[Video script](script.md) · [nearest.sql](nearest.sql) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**What if the closest point belongs to a group we did not ask for?**

Keep the same query vector and distance measure. Add a group to each row. Now we can see the difference between finding the nearest point overall and finding the nearest point in one group.

## 1. Before you run it

![Filter · group A → 1, 2. Measure · 2 and √2. Choose · ID 2](trace.svg)

1. **Filter.** First work out which rows satisfy the group condition. Leave the other group out of the comparison.
2. **Measure.** Point one is two units away. Point two is one unit across and one unit up.
3. **Choose.** Sort the eligible rows by distance. Return the first row, using its identifier to settle any tie.

**Why add a point at exactly the query position?**

It gives us a useful check. If we accidentally ignore the group, a distance of zero makes the error easy to spot.

## 2. Try it on your computer

In the previous PostgreSQL practice database with pgvector enabled, paste the complete statement or use `\i nearest.sql` in psql from the file directory. Read the id and distance columns. The query uses a small exact scan.

```sql
WITH points(id, grp, v) AS (
  VALUES (1, 'A', '[3,0]'::vector),
         (2, 'A', '[2,1]'::vector),
         (3, 'B', '[1,0]'::vector)
)
SELECT id, round((v <-> '[1,0]'::vector)::numeric, 3) AS distance
FROM points
WHERE grp = 'A'
ORDER BY v <-> '[1,0]'::vector, id
LIMIT 1;
```

**Does limiting the whole table first give the same answer?**

No. Taking only the closest point overall would leave a group B row and no candidate for A.

### Calculate the distance to each eligible point

1. Draw the query at `(1, 0)`. Point one is at `(3, 0)`, so its coordinate differences are two and zero.
2. Point two is at `(2, 1)`. Its differences are one and one. Square them, add them and take the square root of two.
3. Compare that distance with two before rounding. The smaller distance belongs to point two. Point three belongs to the other group.

![Vector databases example with the expected result](screen.svg)

### Expected result

```text
id   distance
2    1.414
```

## 3. Which point wins in the other group?

Change the group in the WHERE clause to `'B'`. Keep all three rows and the query vector unchanged.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
id   distance
3    0.000
```

The third point is identical to the query vector. Both coordinate differences are zero. It becomes eligible only after we choose group B.

### If your result differs

If you see two as the distance for point two, check the square root. The sum of squared differences is two. The operator returns its square root.

## 4. Check your understanding

Why order by the full distance when we display only three places?

**Worked answer.** Different distances may look equal after rounding. Full precision makes the comparison before the display rounds it.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
