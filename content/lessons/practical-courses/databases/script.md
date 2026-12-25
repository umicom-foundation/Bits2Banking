<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/databases/script.md

PURPOSE:
  Record a demonstration for Databases. Count rows and recorded values.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Count rows and recorded values · Databases

**Continue this course** · [Next script · Average readings with missing values](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

You can open [Example source](readings.sql) in a text editor and copy one statement at a time.

Open a terminal with the SQLite command line installed. Type `sqlite3 :memory:` and press Enter. At the SQLite prompt enter each statement through its semicolon. The default separator is a vertical bar.

```sql
CREATE TABLE sample(id INTEGER PRIMARY KEY, reading INT);
INSERT INTO sample VALUES (1,7), (2,NULL), (3,0);
SELECT count(*), count(reading) FROM sample;
```

## 0:00–0:28 · Make a table

*Show the question on @image1. Keep the answer out of view.*

**Sara.** Can a table have three rows and only two measurements?

**Sammy.** A row can exist while one of its fields has no recorded value. SQL uses NULL for a missing value. We’ll ask SQLite two questions about the same rows and read the answers side by side.

## 0:28–1:20 · Read the rows

![Make a table · id   reading. Read the rows · 7   NULL   0. Count both ways · 3 rows · 2 readings](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Give each row a distinct integer key. Allow the reading to be missing. The key lets us find that row again.

**Sammy.** Point to the second reading. Nothing was recorded here. The last row contains a real measurement of zero.

**Sammy.** Count every row with a star. Give the function a column name to count the entries that contain a value in that column.

**Sara.** Can I fill the gap with zero?

**Sammy.** Only if you know the actual reading was zero. Replacing missing data with a number changes the question a later average or count can answer. Keep the gap visible until you have evidence.

## 1:20–1:58 · Count both ways

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
3|2
```

**Sara.** If the missing reading arrives, do I need to add another row?

**Sammy.** In the same session enter `UPDATE sample SET reading=9 WHERE id=2;` and repeat only the SELECT.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
3|3
```

**Sammy.** The second row was there all along. Giving its reading a value adds one to the second count while the row count stays at three.

**Sara.** Would a condition of `reading IS NULL` select the original zero?

**Sammy.** It selects only the original second row.

**Sammy.** If SQLite reports that the table exists, reuse the current session and run the SELECT alone. Use `.quit` on its own line to discard this practice database.

[Return to the lesson](index.md)
