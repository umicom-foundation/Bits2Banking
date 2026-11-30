<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/foundations/13-keywords-temp-to-without.md

PURPOSE:
Explain the use of SQLite grammar words in this alphabetical range.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# SQLite keywords from TEMP to WITHOUT

Look up the word you saw in a query, error or source file. The examples are fragments from different situations. Some use tables that the practice outbox does not create. SQLite recognises the words according to the features in the installed build. Other SQL engines may use a different list.

## Look up a word

- `TEMP` appears in `CREATE TEMP TABLE notes (message TEXT);`. Creates the table in the connection’s temporary schema.
- `TEMPORARY` appears in `CREATE TEMPORARY TABLE notes (message TEXT);`. Spells out the same temporary table option.
- `THEN` appears in `CASE WHEN state = 'sent' THEN 'done' ELSE 'open' END`. Introduces the result for a true condition.
- `TIES` appears in `GROUPS BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW EXCLUDE TIES`. Keeps the current row while excluding other rows that tie with it in the ordering.
- `TO` appears in `ROLLBACK TO SAVEPOINT trial;`. Names the point to return to while retaining the surrounding transaction.
- `TRANSACTION` appears in `BEGIN TRANSACTION;`. Spells out that the operation starts a transaction.
- `TRIGGER` appears in `CREATE TRIGGER outbox_seen AFTER INSERT ON outbox BEGIN INSERT INTO audit (id) VALUES (NEW.id); END;`. Registers work that happens when the named event occurs. The example assumes the audit table exists.
- `UNBOUNDED` appears in `ROWS BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW`. Starts the frame at the first row in the partition.
- `UNION` appears in `SELECT id FROM planned UNION SELECT id FROM actual;`. Combines both results and removes repeated rows.
- `UNIQUE` appears in `code TEXT UNIQUE`. Requires each non-null code to be distinct.
- `UPDATE` appears in `UPDATE outbox SET state = 'sent' WHERE id = 104;`. Changes selected rows without replacing the table.
- `USING` appears in `FROM planned JOIN actual USING (id)`. Joins the same-named ID columns directly.
- `VACUUM` appears in `VACUUM;`. Rebuilds the database file to reclaim unused space. Use a dedicated practice file for maintenance exercises.
- `VALUES` appears in `INSERT INTO route (id) VALUES (104);`. Introduces the row that the statement should insert.
- `VIEW` appears in `CREATE VIEW queued_items AS SELECT id FROM outbox WHERE state = 'queued';`. Stores a named query.
- `VIRTUAL` appears in `total INTEGER GENERATED ALWAYS AS (units * price) VIRTUAL`. Computes this generated column when it is read.
- `WHEN` appears in `CASE WHEN attempts > 0 THEN 'tried' ELSE 'new' END`. Introduces a condition to check.
- `WHERE` appears in `WHERE state = 'queued'`. Limits the input to matching rows.
- `WINDOW` appears in `WINDOW by_state AS (PARTITION BY state ORDER BY id)`. Defines a named window that a calculation can use.
- `WITH` appears in `WITH sample AS (SELECT 104 AS id) SELECT id FROM sample;`. Introduces a named result for this statement.
- `WITHOUT` appears in `CREATE TABLE route (code TEXT PRIMARY KEY) WITHOUT ROWID;`. Uses the declared key without SQLite’s separate internal row ID.

[SQLite keywords from RELEASE to TABLE](12-keywords-release-to-table.md) · [Course contents](../index.md) · [Continue to Tables, rows and questions](../01-tables-rows-and-questions.md)
