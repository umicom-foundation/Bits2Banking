<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/backend-system-design/03/lesson.md

PURPOSE:
  Guide the learner through Keep the first row when an identifier repeats · Backend system design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Backend system design 03 · Keep the first row when an identifier repeats

**Continue this course** · [Next lesson · Accept an update only when its version is newer](../04/lesson.md)

[Video script](script.md) · [duplicate.sql](duplicate.sql) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**If two writes use the same identifier, how do we see which value survived?**

Use a temporary database to compare a duplicate insert with a new one. A primary key gives each row a unique identifier. We will inspect both the stored row and the number of changes.

## 1. Before you run it

![Insert · 1 → 7. Resolve · OR IGNORE. Inspect · changes()](trace.svg)

1. **Insert.** Save seven under identifier one. The next statement tries to reuse that identifier.
2. **Resolve.** SQLite skips this conflicting insert. It leaves the existing value in place.
3. **Inspect.** Ask for the number of rows modified by the most recent insert, then read the table.

**Does a command that finished quietly always write a row?**

No. A conflict policy can deliberately skip a row. A count of zero is a useful signal to check what is already there.

## 2. Try it on your computer

Save `duplicate.sql`. Start `sqlite3 :memory:` in its directory. Enter `.mode list`, `.headers off` and `.read duplicate.sql` on separate lines. The first line of output is the change count.

```sql
CREATE TABLE readings(id INTEGER PRIMARY KEY, value INTEGER);
INSERT INTO readings VALUES(1, 7);
INSERT OR IGNORE INTO readings VALUES(1, 9);
SELECT changes();
SELECT id, value FROM readings ORDER BY id;
```

**Can we read the change count after a later insert?**

That would describe the later write. Read it immediately after the statement you are investigating.

### Read the two different outputs

1. Read the first SELECT on its own. A zero means the duplicate insert did not add or replace a row.
2. Read the next line as identifier, separator and stored value. `1|7` describes the original row.
3. Compare the stored seven with the attempted nine. This is why the change count and the stored contents answer different questions.

![Backend system design example with the expected result](screen.svg)

### Expected result

```text
0
1|7
```

## 3. What happens if the second identifier is new?

Replace `(1, 9)` with `(2, 9)`. Leave the first insert alone. Quit with `.quit` and read the edited file in a fresh in-memory session.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
1
1|7
2|9
```

Identifier two is available, so the second insert changes one row. The first row remains intact. The change count describes the last write, not the size of the table.

### If your result differs

If the table already exists, start a fresh in-memory session. In real schemas IGNORE can also skip other kinds of constraint failures. Inspect the stored data before assuming a duplicate.

## 4. Check your understanding

Does ignoring this conflict establish that the two submissions agreed?

**Worked answer.** No. Seven and nine differ. An application that requires identical retries must compare their contents.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
