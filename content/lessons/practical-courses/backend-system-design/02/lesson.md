<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/backend-system-design/02/lesson.md

PURPOSE:
  Guide the learner through Undo part of a database transaction · Backend system design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Backend system design 02 · Undo part of a database transaction

**Continue this course** · [Next lesson · Keep the first row when an identifier repeats](../03/lesson.md)

[Video script](script.md) · [partial.sql](partial.sql) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Can I keep the first edit and undo just the second one?**

A savepoint names a position inside a transaction. Start with the reading from the rollback exercise. Change it twice and use a savepoint to return to the value after the first edit.

## 1. Before you run it

![Change the reading · 7 → 9. Mark the position · SAVEPOINT keep9. Roll back part · 2 → 9](trace.svg)

1. **Change the reading.** The insertion happens before BEGIN. Set the value to nine inside the transaction. We still have a choice about keeping it.
2. **Mark the position.** Name the current state. Change the reading to two and query it. This shows what the same connection sees before undoing anything.
3. **Roll back part.** Roll back to the named position. Release its name, then commit the outer transaction. Query the final value.

**Does releasing the name commit the first update?**

There is still an outer transaction. Releasing this inner savepoint removes the marker. The outer rollback or commit decides whether the first update survives.

## 2. Try it on your computer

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

![Backend system design example with the expected result](screen.svg)

**If we stopped the undo at this mark, which value would we recover?**

Nine was already in the row when we made the mark. Two arrived later. Only the later change is undone by going back that far.

### Expected result

```text
2
9
```

## 3. What would an outer rollback undo?

In a fresh in-memory database repeat the example with `ROLLBACK;` replacing only `COMMIT;`.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
2
7
```

The first edit was still part of the outer transaction. Rolling that back restores the original seven, which was inserted before BEGIN.

### If your result differs

If SQLite reports no such savepoint, check that you did not release the name before using ROLLBACK TO.

## 4. Check your understanding

After ROLLBACK TO, is the named savepoint still available?

**Worked answer.** Yes. Here we deliberately release it before finishing the outer transaction.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
