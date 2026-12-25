<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/vector-databases/04/script.md

PURPOSE:
  Record the example for Resolve equal distances at a result limit · Vector databases.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Vector databases 04 · Resolve equal distances at a result limit

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [tie.sql](tie.sql) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

**Demonstration notes**

1. Subtract each point from the query coordinate by coordinate.
2. Square each difference, add the two squares and take the square root. The distances are one, one and two.
3. Within the tied pair only, compare identifiers and apply the limit.

## 0:00–0:28 · Measure

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** If the two closest vectors are equally far away, which one should appear first?

**Sammy.** Keep the query at one comma zero. Place one point directly above it and one below. A nearest-neighbour search can now find two equally good answers even when we ask for only one row.

## 0:28–1:13 · Break the tie

![Measure · 1 unit each. Break the tie · smaller ID first. Limit · one row](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Both points share the query's first coordinate. Their second coordinates differ from zero by the same distance.

**Sammy.** Use an identifier as the second ordering key. It matters only when the distances compare equal.

**Sammy.** After ordering the eligible rows, take just the first one. We can predict which tied point will appear.

**Islam.** Does the order of the rows in VALUES settle the tie?

**Sammy.** SQL does not guarantee that input order will decide equal sort keys. Include a unique second key when a repeatable choice matters.

## 1:13–2:02 · Limit

![Vector databases example with the expected result](screen.svg)

*Place both nearest points on a vertical line through the query.*

**Islam.** Why keep the third point in the example?

**Sammy.** It shows that the first ordering key still matters. Even a preferred identifier must compete on distance first.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
id   distance
2    1
```

**Islam.** Can we prefer the larger identifier without changing the nearest distance?

**Sammy.** Change only `id ASC` to `id DESC`. Leave distance ascending. Run the statement again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
id   distance
9    1
```

**Sammy.** The choice switches from two to nine. Both are still one unit away. The point at distance two never enters the tie.

**Islam.** Which identifiers would a limit of two return in the original order?

**Sammy.** Two followed by nine. The identifier rule orders the tied entries even when both fit in the result.

**If the demonstration differs** · If seven appears, check that DESC applies only to the identifier. Reversing distance would ask for the farthest point first.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
