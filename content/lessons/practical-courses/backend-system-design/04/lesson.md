<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/backend-system-design/04/lesson.md

PURPOSE:
  Explain the worked example in Accept an update only when its version is newer · Backend system design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Backend system design 04 · Accept an update only when its version is newer

[Video script](script.md) · [revision.sql](revision.sql) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**We can ignore a duplicate. How can we accept a correction and still reject an older retry?**

Add a revision number to the row from our last SQLite exercise. A correction carries the same identifier and a higher revision. The conflict handler can compare the proposed revision with the stored one.

## 1. Before you run it

![Store · revision 1 → 7. Compare · 2 > 1. Update · revision 2 → 9](trace.svg)

1. **Store.** Start with identifier one, revision one and a reading of seven.
2. **Compare.** On a key conflict, the excluded row holds the proposed values. Compare its revision with the stored revision.
3. **Update.** If the proposed revision is greater, replace both the revision and the reading together.

**Why copy the revision as well as the value?**

The next arrival will be compared with that revision. Keeping the old number could allow the same correction to be accepted again.

## 2. Try it on your computer

Save `revision.sql`. In a fresh `sqlite3 :memory:` session enter `.headers off`, `.mode list` and `.read revision.sql` on separate lines. Use SQLite with UPSERT support.

```sql
CREATE TABLE readings(
  id INTEGER PRIMARY KEY,
  revision INTEGER NOT NULL,
  value INTEGER NOT NULL
);
INSERT INTO readings VALUES(1, 1, 7);
INSERT INTO readings VALUES(1, 2, 9)
ON CONFLICT(id) DO UPDATE SET
  revision = excluded.revision,
  value = excluded.value
WHERE excluded.revision > readings.revision;
SELECT changes();
SELECT id, revision, value FROM readings;
```

### Follow the example

1. Write the stored row in one column and the proposed row in another.
2. Evaluate the WHERE condition before copying either value.
3. Read the change count first. Then read the final row as identifier, revision and value.

**Which row does excluded refer to?**

It is the proposed row that could not be inserted because the identifier was already present.

![Backend system design example with the expected result](screen.svg)

### Expected result

```text
1
1|2|9
```

## 3. What if another submission uses the original revision?

Change the proposed row to `(1, 1, 9)`. Save and read the file in a fresh in-memory session with the same display settings.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
0
1|1|7
```

The two revisions are equal. The strict comparison fails, so the original seven survives and the write count is zero. A real system may need to flag conflicting values with equal revisions.

### If your result differs

If you see the table already exists, start a new session before reading the full file. Use the second insert alone when testing a retry against existing data.

## 4. Check your understanding

What happens if revision one arrives after revision two is stored?

**Worked answer.** The proposed revision is smaller and the update is skipped. Revision two remains current.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
