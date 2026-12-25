<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/vector-databases/03/script.md

PURPOSE:
  Record the example for Find the nearest eligible vector · Vector databases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Vector databases 03 · Find the nearest eligible vector

**Continue this course** · [Next script · Resolve equal distances at a result limit](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [nearest.sql](nearest.sql) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

## 0:00–0:28 · Filter

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** What if the closest point belongs to a group we did not ask for?

**Sammy.** Keep the same query vector and distance measure. Add a group to each row. Now we can see the difference between finding the nearest point overall and finding the nearest point in one group.

## 0:28–1:13 · Measure

![Filter · group A → 1, 2. Measure · 2 and √2. Choose · ID 2](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** First work out which rows satisfy the group condition. Leave the other group out of the comparison.

**Sammy.** Point one is two units away. Point two is one unit across and one unit up.

**Sammy.** Sort the eligible rows by distance. Return the first row, using its identifier to settle any tie.

**Adam.** Why add a point at exactly the query position?

**Sammy.** It gives us a useful check. If we accidentally ignore the group, a distance of zero makes the error easy to spot.

## 1:13–2:02 · Choose

![Vector databases example with the expected result](screen.svg)

*Cover the group column first, then uncover it before choosing a point.*

**Adam.** Does limiting the whole table first give the same answer?

**Sammy.** No. Taking only the closest point overall would leave a group B row and no candidate for A.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
id   distance
2    1.414
```

**Adam.** Which point wins in the other group?

**Sammy.** Change the group in the WHERE clause to `'B'`. Keep all three rows and the query vector unchanged.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
id   distance
3    0.000
```

**Sammy.** The third point is identical to the query vector. Both coordinate differences are zero. It becomes eligible only after we choose group B.

**Adam.** Why order by the full distance when we display only three places?

**Sammy.** Different distances may look equal after rounding. Full precision makes the comparison before the display rounds it.

**If the demonstration differs** · If you see two as the distance for point two, check the square root. The sum of squared differences is two. The operator returns its square root.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
