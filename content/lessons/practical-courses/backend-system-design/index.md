<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/backend-system-design/index.md

PURPOSE:
  Guide the learner through Backend system design. Choose whether to keep a database change.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Backend system design · Choose whether to keep a database change

**Continue this course** · [Next lesson · Undo part of a database transaction](02/lesson.md)

[03 · Keep the first row when an identifier repeats](03/lesson.md) · [Video script 03](03/script.md)

[04 · Accept an update only when its version is newer](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Changes and transactions](../../04-web/learning-sql/02-changes-and-transactions.md)

**Can a query show an update that we later discard?**

A transaction groups changes under one decision. The same connection can see its own work before that decision is final. We’ll read a value twice, on either side of a rollback, and then repeat with a commit.

## 1. Follow the data

1. **Set the starting point.** Create the table and insert seven before opening the transaction. This gives us a known starting point for both experiments.
2. **Read inside the change.** Begin the transaction and set the value to nine. The first query uses that connection and can already see nine.
3. **Decide what survives.** Roll back the transaction. The second query reads the earlier value. The original insertion happened before the transaction began.

![Set the starting point · 7. Read inside the change · 9. Decide what survives · ROLLBACK → 7](trace.svg)

**Did the first query give a wrong answer?**

It gave the current value inside that transaction. A service that reports a completed change has to wait for the commit to succeed. Printing a value inside a transaction tells you only what that connection sees at that moment.

## 2. Try the example

You can open [Example source](transaction.sql) in a text editor and copy one statement at a time.

Start `sqlite3 :memory:` in a terminal. Stay in one connection. Enter the statements in order, pausing after each SELECT. This practice database disappears when the session closes.

```sql
CREATE TABLE sample(id INTEGER PRIMARY KEY, value INT);
INSERT INTO sample VALUES(1, 7);
BEGIN;
UPDATE sample SET value=9 WHERE id=1;
SELECT value FROM sample WHERE id=1;
ROLLBACK;
SELECT value FROM sample WHERE id=1;
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
9
7
```

## 3. Change one thing

Repeat from `BEGIN` through the last query, replacing `ROLLBACK` with `COMMIT`.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
9
9
```

The second run keeps the new value for subsequent queries in this database. It remains an in-memory database, so closing the connection still discards it.

### If your answer is different

If SQLite reports a duplicate key, you repeated the initial insert. Use the existing row and repeat only the transaction. End with `.quit` on a new line.

## 4. Check the transaction boundary

After a successful commit of nine, begin another transaction. Change the value to seven and roll back. Read the value again.

**Worked answer.** The final value is nine. The later rollback can only undo changes since its own transaction began.

### Check your understanding

Why does rollback leave the table in place?

**Answer.** Both its creation and the first insert finished before BEGIN.

[Previous · Microservices](../microservices/index.md) · [Course directory](../index.md)
