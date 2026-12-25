<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/backend-system-design/04/script.md

PURPOSE:
  Record the example for Accept an update only when its version is newer · Backend system design.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Backend system design 04 · Accept an update only when its version is newer

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [revision.sql](revision.sql) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

**Demonstration notes**

1. Write the stored row in one column and the proposed row in another.
2. Evaluate the WHERE condition before copying either value.
3. Read the change count first. Then read the final row as identifier, revision and value.

## 0:00–0:28 · Store

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** We can ignore a duplicate. How can we accept a correction and still reject an older retry?

**Sammy.** Add a revision number to the row from our last SQLite exercise. A correction carries the same identifier and a higher revision. The conflict handler can compare the proposed revision with the stored one.

## 0:28–1:13 · Compare

![Store · revision 1 → 7. Compare · 2 > 1. Update · revision 2 → 9](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Start with identifier one, revision one and a reading of seven.

**Sammy.** On a key conflict, the excluded row holds the proposed values. Compare its revision with the stored revision.

**Sammy.** If the proposed revision is greater, replace both the revision and the reading together.

**Islam.** Why copy the revision as well as the value?

**Sammy.** The next arrival will be compared with that revision. Keeping the old number could allow the same correction to be accepted again.

## 1:13–2:02 · Update

![Backend system design example with the expected result](screen.svg)

*Write the two revision numbers over the columns used by the condition.*

**Islam.** Which row does excluded refer to?

**Sammy.** It is the proposed row that could not be inserted because the identifier was already present.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
1
1|2|9
```

**Islam.** What if another submission uses the original revision?

**Sammy.** Change the proposed row to `(1, 1, 9)`. Save and read the file in a fresh in-memory session with the same display settings.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
0
1|1|7
```

**Sammy.** The two revisions are equal. The strict comparison fails, so the original seven survives and the write count is zero. A real system may need to flag conflicting values with equal revisions.

**Islam.** What happens if revision one arrives after revision two is stored?

**Sammy.** The proposed revision is smaller and the update is skipped. Revision two remains current.

**If the demonstration differs** · If you see the table already exists, start a new session before reading the full file. Use the second insert alone when testing a retry against existing data.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
