<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/backend-system-design/03/script.md

PURPOSE:
  Record the example for Keep the first row when an identifier repeats · Backend system design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Backend system design 03 · Keep the first row when an identifier repeats

**Continue this course** · [Next script · Accept an update only when its version is newer](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [duplicate.sql](duplicate.sql) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `duplicate.sql`. Start `sqlite3 :memory:` in its directory. Enter `.mode list`, `.headers off` and `.read duplicate.sql` on separate lines. The first line of output is the change count.

```sql
CREATE TABLE readings(id INTEGER PRIMARY KEY, value INTEGER);
INSERT INTO readings VALUES(1, 7);
INSERT OR IGNORE INTO readings VALUES(1, 9);
SELECT changes();
SELECT id, value FROM readings ORDER BY id;
```

## 0:00–0:28 · Insert

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** If two writes use the same identifier, how do we see which value survived?

**Sammy.** Use a temporary database to compare a duplicate insert with a new one. A primary key gives each row a unique identifier. We will inspect both the stored row and the number of changes.

## 0:28–1:13 · Resolve

![Insert · 1 → 7. Resolve · OR IGNORE. Inspect · changes()](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Save seven under identifier one. The next statement tries to reuse that identifier.

**Sammy.** SQLite skips this conflicting insert. It leaves the existing value in place.

**Sammy.** Ask for the number of rows modified by the most recent insert, then read the table.

**Adam.** Does a command that finished quietly always write a row?

**Sammy.** No. A conflict policy can deliberately skip a row. A count of zero is a useful signal to check what is already there.

## 1:13–2:02 · Inspect

![Backend system design example with the expected result](screen.svg)

*Show the duplicate identifiers side by side and hide the stored value until the count appears.*

**Adam.** Can we read the change count after a later insert?

**Sammy.** That would describe the later write. Read it immediately after the statement you are investigating.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
0
1|7
```

**Adam.** What happens if the second identifier is new?

**Sammy.** Replace `(1, 9)` with `(2, 9)`. Leave the first insert alone. Quit with `.quit` and read the edited file in a fresh in-memory session.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
1
1|7
2|9
```

**Sammy.** Identifier two is available, so the second insert changes one row. The first row remains intact. The change count describes the last write, not the size of the table.

**Adam.** Does ignoring this conflict establish that the two submissions agreed?

**Sammy.** No. Seven and nine differ. An application that requires identical retries must compare their contents.

**If the demonstration differs** · If the table already exists, start a fresh in-memory session. In real schemas IGNORE can also skip other kinds of constraint failures. Inspect the stored data before assuming a duplicate.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
