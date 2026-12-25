<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/vector-databases/script.md

PURPOSE:
  Record a demonstration for Vector databases. Rank two vectors by distance.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Rank two vectors by distance · Vector databases

**Continue this course** · [Next script · Compare vector length and direction](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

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

## 0:00–0:28 · Plot the query

*Show the question on @image1. Keep the answer out of view.*

**Sara.** Which stored vector is nearest to a query point?

**Sammy.** A vector is an ordered list of numbers. A vector database can compare a query with stored vectors using a distance measure. We’ll check an exact Euclidean search by drawing two coordinates on paper and comparing with pgvector.

## 0:28–1:20 · Calculate lengths

![Plot the query · (0, 0). Calculate lengths · 5 and 2. Order the results · 2 before 5](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Draw two axes. Start at the origin. Put a point at three across and four up. Put the other two units up the vertical axis.

**Sammy.** Square each coordinate difference. For the first point the sum is twenty-five, so its distance is five. The second is two units away.

**Sammy.** Read the distance operator as Euclidean distance. Sort smallest first. Use the identifier as the second key so a tie has a predictable order.

**Sara.** Does every vector search use that distance?

**Sammy.** Different measures answer different questions. Here we’re comparing straight-line distances. Choose a measure appropriate to the data and use the same measure when you check the database result by hand.

## 1:20–1:58 · Order the results

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
id 2   distance 2
id 1   distance 5
```

**Sara.** Can I make the other point come first by moving the query?

**Sammy.** Replace just the query vector with `'[3,4]'` and run the statement again.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
id 1   distance 0
id 2   distance about 3.606
```

**Sammy.** The first vector now coincides with the query. For the second, the horizontal and vertical differences have magnitudes three and two. The square root of thirteen is about 3.606.

**Sara.** Does this exercise need a search index?

**Sammy.** It compares both rows directly. Approximate indexing is a separate design choice.

**Sammy.** If PostgreSQL cannot resolve the vector type, use the prepared database with the extension enabled. For a dimension error count the entries in each vector.

[Return to the lesson](index.md)
