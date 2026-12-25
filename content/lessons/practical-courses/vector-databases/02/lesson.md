<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/vector-databases/02/lesson.md

PURPOSE:
  Guide the learner through Compare vector length and direction · Vector databases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Vector databases 02 · Compare vector length and direction

**Continue this course** · [Next lesson · Find the nearest eligible vector](../03/lesson.md)

[Video script](script.md) · [direction.sql](direction.sql) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Can a point farther away be a better match by direction?**

The first query used straight-line distance. Now compare two nonzero vectors with a query pointing along the horizontal axis. Cosine distance measures agreement in direction.

## 1. Before you run it

![Draw the query · (1, 0). Measure separation · 2 versus 1. Compare directions · 0 versus 0.293](trace.svg)

### Compare the arrow with its endpoint

![A query at (1, 0) points along the horizontal axis. Point 1 at (3, 0) has the same direction. Point 2 at (1, 1) is nearer.](diagram.svg)

Measure from the gold dot for distance. Compare arrows from the origin for direction.

1. **Draw the query.** Draw an arrow from zero to one on the horizontal axis. Use that same origin for both stored vectors.
2. **Measure separation.** The first point is two units to the right of the query. The second is one unit above it. Straight-line distance favours the second.
3. **Compare directions.** The first arrow points exactly along the query. The other rises at an angle. A smaller cosine distance means closer agreement in direction.

**Why did we move away from the origin?**

The zero vector has no direction. Choosing a nonzero query gives the cosine comparison a meaning. Keep the stored vectors nonzero as well.

## 2. Try it on your computer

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

![Vector databases example with the expected result](screen.svg)

**Which tip lies nearer to the query point?**

The point directly above it lies just one unit away. The other point is farther along the very same line. That distinction explains why the rankings can disagree.

### Expected result

```text
id   straight   angle_gap
2       1       0.293
1       2       0.000
```

## 3. Can we order by direction instead?

Replace the final line with `ORDER BY v <=> '[1,0]'::vector, id;` and run the statement again.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
1       2       0.000
2       1       0.293
```

The underlying distances stay fixed. Only the ordering changes. Sorting by the unrounded expression preserves small differences.

### If your result differs

If the order stays unchanged, check that the final line uses the cosine operator and that you selected the entire query.

## 4. Check your understanding

Would doubling the length of the first arrow change its direction?

**Worked answer.** No. A positive rescaling preserves direction, although its straight-line distance from the query changes.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
