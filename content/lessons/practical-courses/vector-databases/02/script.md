<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/vector-databases/02/script.md

PURPOSE:
  Record the example for Compare vector length and direction · Vector databases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Vector databases 02 · Compare vector length and direction

**Continue this course** · [Next script · Find the nearest eligible vector](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Diagram](diagram.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [direction.sql](direction.sql) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Use the PostgreSQL session with pgvector from the first exercise. Run the statement and compare the two distance columns. The last column is rounded only for display.

```sql
WITH points(id, v) AS (
  VALUES (1, '[3,0]'::vector), (2, '[1,1]'::vector)
)
SELECT id, v <-> '[1,0]'::vector AS straight,
       round((v <=> '[1,0]'::vector)::numeric, 3) AS angle_gap
FROM points
ORDER BY straight, id;
```

## 0:00–0:28 · Draw the query

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Can a point farther away be a better match by direction?

**Sammy.** The first query used straight-line distance. Now compare two nonzero vectors with a query pointing along the horizontal axis. Cosine distance measures agreement in direction.

## 0:28–1:13 · Measure separation

![Draw the query · (1, 0). Measure separation · 2 versus 1. Compare directions · 0 versus 0.293](trace.svg)

*@image1 · Point to the dotted segment above the query, then trace the horizontal arrow from the origin.*

![A query at (1, 0) points along the horizontal axis. Point 1 at (3, 0) has the same direction. Point 2 at (1, 1) is nearer.](diagram.svg)

Measure from the gold dot for distance. Compare arrows from the origin for direction.

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Draw an arrow from zero to one on the horizontal axis. Use that same origin for both stored vectors.

**Sammy.** The first point is two units to the right of the query. The second is one unit above it. Straight-line distance favours the second.

**Sammy.** The first arrow points exactly along the query. The other rises at an angle. A smaller cosine distance means closer agreement in direction.

**Sara.** Why did we move away from the origin?

**Sammy.** The zero vector has no direction. Choosing a nonzero query gives the cosine comparison a meaning. Keep the stored vectors nonzero as well.

## 1:13–1:53 · Compare directions

![Vector databases example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Draw both arrows from the same origin and extend the horizontal one.*

**Sara.** Which tip lies nearer to the query point?

**Sammy.** The point directly above it lies just one unit away. The other point is farther along the very same line. That distinction explains why the rankings can disagree.

```text
id   straight   angle_gap
2       1       0.293
1       2       0.000
```

**Sara.** Can we order by direction instead?

**Sammy.** Replace the final line with `ORDER BY v <=> '[1,0]'::vector, id;` and run the statement again.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
1       2       0.000
2       1       0.293
```

**Sammy.** The underlying distances stay fixed. Only the ordering changes. Sorting by the unrounded expression preserves small differences.

**Sara.** Would doubling the length of the first arrow change its direction?

**Sammy.** No. A positive rescaling preserves direction, although its straight-line distance from the query changes.

**If the demonstration differs** · If the order stays unchanged, check that the final line uses the cosine operator and that you selected the entire query.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
