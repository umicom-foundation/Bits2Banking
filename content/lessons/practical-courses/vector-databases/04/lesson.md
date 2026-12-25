<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/vector-databases/04/lesson.md

PURPOSE:
  Explain the worked example in Resolve equal distances at a result limit · Vector databases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Vector databases 04 · Resolve equal distances at a result limit

[Video script](script.md) · [tie.sql](tie.sql) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**If the two closest vectors are equally far away, which one should appear first?**

Keep the query at one comma zero. Place one point directly above it and one below. A nearest-neighbour search can now find two equally good answers even when we ask for only one row.

## 1. Before you run it

![Measure · 1 unit each. Break the tie · smaller ID first. Limit · one row](trace.svg)

1. **Measure.** Both points share the query's first coordinate. Their second coordinates differ from zero by the same distance.
2. **Break the tie.** Use an identifier as the second ordering key. It matters only when the distances compare equal.
3. **Limit.** After ordering the eligible rows, take just the first one. We can predict which tied point will appear.

**Does the order of the rows in VALUES settle the tie?**

SQL does not guarantee that input order will decide equal sort keys. Include a unique second key when a repeatable choice matters.

## 2. Try it on your computer

Use the PostgreSQL database with pgvector from the earlier lessons. Save `tie.sql` and enter `\i tie.sql` in psql in the same folder. This small set is evaluated directly.

```sql
WITH points(id, v) AS (
  VALUES (9, '[1,-1]'::vector),
         (2, '[1,1]'::vector),
         (7, '[3,0]'::vector)
)
SELECT id, v <-> '[1,0]'::vector AS distance
FROM points
ORDER BY distance ASC, id ASC
LIMIT 1;
```

### Follow the example

1. Subtract each point from the query coordinate by coordinate.
2. Square each difference, add the two squares and take the square root. The distances are one, one and two.
3. Within the tied pair only, compare identifiers and apply the limit.

**Why keep the third point in the example?**

It shows that the first ordering key still matters. Even a preferred identifier must compete on distance first.

![Vector databases example with the expected result](screen.svg)

### Expected result

```text
id   distance
2    1
```

## 3. Can we prefer the larger identifier without changing the nearest distance?

Change only `id ASC` to `id DESC`. Leave distance ascending. Run the statement again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
id   distance
9    1
```

The choice switches from two to nine. Both are still one unit away. The point at distance two never enters the tie.

### If your result differs

If seven appears, check that DESC applies only to the identifier. Reversing distance would ask for the farthest point first.

## 4. Check your understanding

Which identifiers would a limit of two return in the original order?

**Worked answer.** Two followed by nine. The identifier rule orders the tied entries even when both fit in the result.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
