<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/backend-system-design/script.md

PURPOSE:
  Record a demonstration for Backend system design. Choose whether to keep a database change.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose whether to keep a database change · Backend system design

**Continue this course** · [Next script · Undo part of a database transaction](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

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

## 0:00–0:28 · Set the starting point

*Show the question on @image1. Keep the answer out of view.*

**Sara.** Can a query show an update that we later discard?

**Sammy.** A transaction groups changes under one decision. The same connection can see its own work before that decision is final. We’ll read a value twice, on either side of a rollback, and then repeat with a commit.

## 0:28–1:20 · Read inside the change

![Set the starting point · 7. Read inside the change · 9. Decide what survives · ROLLBACK → 7](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Create the table and insert seven before opening the transaction. This gives us a known starting point for both experiments.

**Sammy.** Begin the transaction and set the value to nine. The first query uses that connection and can already see nine.

**Sammy.** Roll back the transaction. The second query reads the earlier value. The original insertion happened before the transaction began.

**Sara.** Did the first query give a wrong answer?

**Sammy.** It gave the current value inside that transaction. A service that reports a completed change has to wait for the commit to succeed. Printing a value inside a transaction tells you only what that connection sees at that moment.

## 1:20–1:58 · Decide what survives

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
9
7
```

**Sara.** How do I keep nine for the next query?

**Sammy.** Repeat from `BEGIN` through the last query, replacing `ROLLBACK` with `COMMIT`.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
9
9
```

**Sammy.** The second run keeps the new value for subsequent queries in this database. It remains an in-memory database, so closing the connection still discards it.

**Sara.** Why does rollback leave the table in place?

**Sammy.** Both its creation and the first insert finished before BEGIN.

**Sammy.** If SQLite reports a duplicate key, you repeated the initial insert. Use the existing row and repeat only the transaction. End with `.quit` on a new line.

[Return to the lesson](index.md)
