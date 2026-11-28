<!--
Umicom Bits2Banking
File: content/lessons/00-getting-started/first-projects/ask-a-table.md

PURPOSE:
Ask a table for a total.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

![Umicom Foundation](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="280" }
![Umicom Foundation](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="280" }

# Ask a table for a total

Imagine a small course attendance register. A row describes one session. A column has the same meaning for every row. Enter only practice data in a new, empty database.

## Add two rows in a table

**SQL**

A table holds rows with the same columns. SUM adds the numeric entries in a column. COUNT counts rows. A training register can use both operations to describe the same sessions.

1. Use a practice SQL editor.
2. Run the commands together in a new database.
3. Then change SUM(n) to COUNT(*) and run just the final query.

```text
CREATE TABLE attendance (n INTEGER);
INSERT INTO attendance VALUES (2), (3);
SELECT SUM(n) FROM attendance;
```

**What happens.** The sum is 5 and the row count is 2. A total and a count of rows answer different questions.

**A second example.** Insert a third row containing zero. Run SUM(n) and COUNT(*) again.

**What changes.** The sum remains 5 and the row count becomes 3. A session with zero attendees is still one recorded session.

In the full library, continue with [Read, filter and order rows](../../04-web/learning-sql/05-read-filter-and-order-rows.md).

## Keep a practice database in memory

**SQLite**

SQLite can keep a small database in a file or in memory. An in-memory session is convenient for learning because its temporary data disappears when the session ends.

1. With the sqlite3 command installed, start sqlite3 :memory:.
2. Enter the query below.
3. Change GTK to C and run it again.

```text
SELECT length('GTK') AS letters;
```

**What happens.** The answers are 3 and 1. This session keeps its practice database in memory until you exit.

**A second example.** In the in-memory session run SELECT length('Studio') AS letters. Read the column name and its value.

**What changes.** The column is letters and the value is 6. This query only reads a literal value.

In the full library, continue with [Create a small course database](../../04-web/learning-sql/04-create-a-small-course-database.md).

## Give a result a useful column name

**MySQL**

The result of a calculation is a column in a query result. AS supplies that column with a readable name. A clear name gives the number a meaning when it reaches a report.

1. In a MySQL query window, run the sample.
2. Change the number on the right to 4 and run it again.

```text
SELECT 2 + 3 AS completed_exercises;
```

**What happens.** The column is named completed_exercises. It shows 5, then 6. AS names the result without creating a table.

**A second example.** Keep AS completed_exercises and change the calculation to 3 * 4.

**What changes.** The column keeps its name and displays 12. A label and the calculation it describes serve different purposes.

In the full library, continue with [Store signed cents in a training ledger](../../04-web/mysql-c23-ledger/01-store-ledger-values-as-integers.md).

## Group two sessions with the same course

**PostgreSQL**

Grouping puts rows with matching values together. Adding the attendance for each course produces one total per course even when the input has many sessions.

1. In a PostgreSQL query window, run the sample.
2. Change the second GTK to C.

```text
SELECT course, SUM(n) FROM (VALUES ('GTK',2),('GTK',3)) AS sessions(course,n) GROUP BY course ORDER BY course;
```

**What happens.** At first there is one row, GTK with 5. After the change there are two rows, C with 3 and GTK with 2.

**A second example.** Add a third row ('GTK', 1) to the original two GTK rows and run the grouped query.

**What changes.** GTK now has 6. Three input rows still form one group because their course names match.

In the full library, continue with [Compare SQL database dialects](../../04-web/practical-web-and-data-foundations/06-compare-sql-database-dialects.md).

## Select a field from a practice document

**MongoDB**

A document stores related fields together. The shell can also hold a practice document in a local variable. Reading a named field illustrates the structure before anything is saved in a database.

1. At a mongosh prompt enter the document as a local variable.
2. Read the title, then the completed field.
3. This example needs no database writes.

```text
const entry = { title: "GTK", completed: 2 };
entry.title
entry.completed
```

**What happens.** The two values are GTK and 2. A document keeps related fields together and names each one.

**A second example.** Set the practice document’s completed field to 0, then read that field by name.

**What changes.** It returns the number 0. Reading a missing field instead gives undefined in the shell.

In the full library, continue with [Create and read a training document](../../05-engineering/learning-nosql/02-create-and-read-a-document.md).

[Open the browser edition](../../../courses/projects/ask-a-table.html) · [Choose another written tutorial](index.md)
