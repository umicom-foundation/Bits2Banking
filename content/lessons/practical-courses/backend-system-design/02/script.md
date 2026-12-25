<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/backend-system-design/02/script.md

PURPOSE:
  Record the example for Undo part of a database transaction · Backend system design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Backend system design 02 · Undo part of a database transaction

**Continue this course** · [Next script · Keep the first row when an identifier repeats](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [partial.sql](partial.sql) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Open a new `sqlite3 :memory:` session. Enter one statement at a time, including the semicolon. Pause after the first SELECT to predict the final value.

```sql
CREATE TABLE sample(value INTEGER);
INSERT INTO sample VALUES(7);
BEGIN;
UPDATE sample SET value=9;
SAVEPOINT keep9;
UPDATE sample SET value=2;
SELECT value FROM sample;
ROLLBACK TO keep9;
RELEASE keep9;
COMMIT;
SELECT value FROM sample;
```

## 0:00–0:28 · Change the reading

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Can I keep the first edit and undo just the second one?

**Sammy.** A savepoint names a position inside a transaction. Start with the reading from the rollback exercise. Change it twice and use a savepoint to return to the value after the first edit.

## 0:28–1:13 · Mark the position

![Change the reading · 7 → 9. Mark the position · SAVEPOINT keep9. Roll back part · 2 → 9](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The insertion happens before BEGIN. Set the value to nine inside the transaction. We still have a choice about keeping it.

**Sammy.** Name the current state. Change the reading to two and query it. This shows what the same connection sees before undoing anything.

**Sammy.** Roll back to the named position. Release its name, then commit the outer transaction. Query the final value.

**Sara.** Does releasing the name commit the first update?

**Sammy.** There is still an outer transaction. Releasing this inner savepoint removes the marker. The outer rollback or commit decides whether the first update survives.

## 1:13–1:53 · Roll back part

![Backend system design example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Mark the savepoint and cover all later statements.*

**Sara.** If we stopped the undo at this mark, which value would we recover?

**Sammy.** Nine was already in the row when we made the mark. Two arrived later. Only the later change is undone by going back that far.

```text
2
9
```

**Sara.** What would an outer rollback undo?

**Sammy.** In a fresh in-memory database repeat the example with `ROLLBACK;` replacing only `COMMIT;`.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
2
7
```

**Sammy.** The first edit was still part of the outer transaction. Rolling that back restores the original seven, which was inserted before BEGIN.

**Sara.** After ROLLBACK TO, is the named savepoint still available?

**Sammy.** Yes. Here we deliberately release it before finishing the outer transaction.

**If the demonstration differs** · If SQLite reports no such savepoint, check that you did not release the name before using ROLLBACK TO.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
