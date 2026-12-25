<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/databases/index.md

PURPOSE:
  Guide the learner through Databases. Count rows and recorded values.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Databases · Count rows and recorded values

**Continue this course** · [Next lesson · Average readings with missing values](02/lesson.md)

[03 · Count missing values in each group](03/lesson.md) · [Video script 03](03/script.md)

[04 · Show only groups with missing readings](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Tables, rows and questions](../../04-web/learning-sql/01-tables-rows-and-questions.md)

**Can a table have three rows and only two measurements?**

A row can exist while one of its fields has no recorded value. SQL uses NULL for a missing value. We’ll ask SQLite two questions about the same rows and read the answers side by side.

## 1. Follow the data

1. **Make a table.** Give each row a distinct integer key. Allow the reading to be missing. The key lets us find that row again.
2. **Read the rows.** Point to the second reading. Nothing was recorded here. The last row contains a real measurement of zero.
3. **Count both ways.** Count every row with a star. Give the function a column name to count the entries that contain a value in that column.

![Make a table · id   reading. Read the rows · 7   NULL   0. Count both ways · 3 rows · 2 readings](trace.svg)

**Can I fill the gap with zero?**

Only if you know the actual reading was zero. Replacing missing data with a number changes the question a later average or count can answer. Keep the gap visible until you have evidence.

## 2. Try the example

You can open [Example source](readings.sql) in a text editor and copy one statement at a time.

Open a terminal with the SQLite command line installed. Type `sqlite3 :memory:` and press Enter. At the SQLite prompt enter each statement through its semicolon. The default separator is a vertical bar.

```sql
CREATE TABLE sample(id INTEGER PRIMARY KEY, reading INT);
INSERT INTO sample VALUES (1,7), (2,NULL), (3,0);
SELECT count(*), count(reading) FROM sample;
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
3|2
```

## 3. Change one thing

In the same session enter `UPDATE sample SET reading=9 WHERE id=2;` and repeat only the SELECT.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
3|3
```

The second row was there all along. Giving its reading a value adds one to the second count while the row count stays at three.

### If your answer is different

If SQLite reports that the table exists, reuse the current session and run the SELECT alone. Use `.quit` on its own line to discard this practice database.

## 4. Count missing observations

Use a fresh in-memory session with the original three rows. Enter `SELECT count(*) - count(reading) FROM sample;` before the update and repeat it afterwards.

**Worked answer.** One reading is missing at first, then zero. Both counts refer to the same rows, so the difference measures only the rows with a missing reading.

### Check your understanding

Would a condition of `reading IS NULL` select the original zero?

**Answer.** It selects only the original second row.

[Course directory](../index.md) · [Next · Vector databases](../vector-databases/index.md)
