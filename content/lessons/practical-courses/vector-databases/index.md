<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/vector-databases/index.md

PURPOSE:
  Guide the learner through Vector databases. Rank two vectors by distance.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Vector databases · Rank two vectors by distance

**Continue this course** · [Next lesson · Compare vector length and direction](02/lesson.md)

[03 · Find the nearest eligible vector](03/lesson.md) · [Video script 03](03/script.md)

[04 · Resolve equal distances at a result limit](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Lesson 05 — Tensor Shapes, Memory and Ownership in C23](../../10-native-ai/05-tensor-shapes-and-ownership.md)

**Which stored vector is nearest to a query point?**

A vector is an ordered list of numbers. A vector database can compare a query with stored vectors using a distance measure. We’ll check an exact Euclidean search by drawing two coordinates on paper and comparing with pgvector.

## 1. Follow the data

1. **Plot the query.** Draw two axes. Start at the origin. Put a point at three across and four up. Put the other two units up the vertical axis.
2. **Calculate lengths.** Square each coordinate difference. For the first point the sum is twenty-five, so its distance is five. The second is two units away.
3. **Order the results.** Read the distance operator as Euclidean distance. Sort smallest first. Use the identifier as the second key so a tie has a predictable order.

![Plot the query · (0, 0). Calculate lengths · 5 and 2. Order the results · 2 before 5](trace.svg)

**Does every vector search use that distance?**

Different measures answer different questions. Here we’re comparing straight-line distances. Choose a measure appropriate to the data and use the same measure when you check the database result by hand.

## 2. Try the example

You can open [Example source](nearest.sql) in a text editor and copy one statement at a time.

Use a PostgreSQL practice session with pgvector already enabled. Enter this single query in your SQL editor and run it. It uses two temporary rows inside the statement. Read the id and distance columns.

```sql
WITH points(id, v) AS (
  VALUES (1, '[3,4]'::vector),
         (2, '[0,2]'::vector)
)
SELECT id, v <-> '[0,0]'::vector AS distance
FROM points
ORDER BY distance, id;
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
id 2   distance 2
id 1   distance 5
```

## 3. Change one thing

Replace just the query vector with `'[3,4]'` and run the statement again.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
id 1   distance 0
id 2   distance about 3.606
```

The first vector now coincides with the query. For the second, the horizontal and vertical differences have magnitudes three and two. The square root of thirteen is about 3.606.

### If your answer is different

If PostgreSQL cannot resolve the vector type, use the prepared database with the extension enabled. For a dimension error count the entries in each vector.

## 4. Test a tie

Use the original points and set the query to their midpoint `[1.5,3]`. Compare squared distances first.

**Worked answer.** Both squared distances are 3.25. The second sort key puts id 1 first. A tie on distance alone would leave their order unspecified.

### Check your understanding

Does this exercise need a search index?

**Answer.** It compares both rows directly. Approximate indexing is a separate design choice.

[Previous · Databases](../databases/index.md) · [Course directory](../index.md) · [Next · Calypso custom development](../calypso-custom-development/index.md)
