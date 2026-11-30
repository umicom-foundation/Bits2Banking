<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/foundations/08-keywords-abort-to-current-timestamp.md

PURPOSE:
Explain the use of SQLite grammar words in this alphabetical range.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# SQLite keywords from ABORT to CURRENT_TIMESTAMP

Look up the word you saw in a query, error or source file. The examples are fragments from different situations. Some use tables that the practice outbox does not create. SQLite recognises the words according to the features in the installed build. Other SQL engines may use a different list.

Most examples use familiar table or column names. Read the fragment with its explanation first. Use a disposable practice database when trying a complete statement.

## Look up a word

- `ABORT` appears in `INSERT OR ABORT INTO route (id) VALUES (104);`. Cancels the statement on an applicable constraint violation.
- `ACTION` appears in `ON DELETE NO ACTION`. Leaves a foreign-key check to its usual timing when a parent row is deleted.
- `ADD` appears in `ALTER TABLE route ADD COLUMN note TEXT;`. Adds a column to an existing table.
- `AFTER` appears in `AFTER UPDATE ON outbox`. Runs a trigger after the row update.
- `ALL` appears in `SELECT id FROM a UNION ALL SELECT id FROM b;`. Keeps repeated results when combining the two queries.
- `ALTER` appears in `ALTER TABLE route RENAME TO delivery_route;`. Changes the definition of an existing table.
- `ALWAYS` appears in `total INTEGER GENERATED ALWAYS AS (units * price)`. Introduces a value computed from the other columns.
- `ANALYZE` appears in `ANALYZE outbox;`. Collects statistics SQLite can use when planning queries.
- `AND` appears in `WHERE id = 104 AND state = 'queued'`. Requires both conditions to be true.
- `AS` appears in `SELECT COUNT(*) AS items FROM outbox;`. Names the calculated result column.
- `ASC` appears in `ORDER BY id ASC`. Sorts from lower to higher IDs.
- `ATTACH` appears in `ATTACH DATABASE ':memory:' AS scratch;`. Adds a separate temporary database to the connection under the name scratch.
- `AUTOINCREMENT` appears in `id INTEGER PRIMARY KEY AUTOINCREMENT`. Uses SQLite’s special row-number policy that avoids reusing previously committed row IDs.
- `BEFORE` appears in `BEFORE INSERT ON outbox`. Runs a trigger before the inserted row is written.
- `BEGIN` appears in `BEGIN;`. Starts a transaction.
- `BETWEEN` appears in `WHERE id BETWEEN 104 AND 106`. Includes the lower and upper limits.
- `BY` appears in `GROUP BY state`. Names the column that determines groups.
- `CASCADE` appears in `ON DELETE CASCADE`. Deletes dependent child rows when the parent row is deleted under the foreign-key rule.
- `CASE` appears in `CASE WHEN attempts = 0 THEN 'new' ELSE 'tried' END`. Chooses one result according to the first true condition.
- `CAST` appears in `CAST(attempts AS TEXT)`. Converts the count to its text representation.
- `CHECK` appears in `CHECK (attempts >= 0)`. Rejects a write when the row violates this condition.
- `COLLATE` appears in `ORDER BY destination COLLATE NOCASE`. Uses SQLite’s built-in case-insensitive ordering for ASCII letters.
- `COLUMN` appears in `ALTER TABLE route ADD COLUMN note TEXT;`. Introduces the added column in this statement.
- `COMMIT` appears in `COMMIT;`. Keeps the changes made by the current transaction.
- `CONFLICT` appears in `ON CONFLICT (id) DO NOTHING`. Chooses an action when this uniqueness rule prevents an insert.
- `CONSTRAINT` appears in `CONSTRAINT attempts_ok CHECK (attempts >= 0)`. Gives the table rule a name.
- `CREATE` appears in `CREATE TABLE route (id INTEGER PRIMARY KEY);`. Creates a table in the connected database.
- `CROSS` appears in `FROM days CROSS JOIN channel`. Pairs every day with every channel.
- `CURRENT` appears in `ROWS BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW`. Ends the window frame at the current row.
- `CURRENT_DATE` appears in `SELECT CURRENT_DATE;`. Returns the current UTC date.
- `CURRENT_TIME` appears in `SELECT CURRENT_TIME;`. Returns the current UTC time.
- `CURRENT_TIMESTAMP` appears in `SELECT CURRENT_TIMESTAMP;`. Returns a UTC date and time value.

[Previous · Read a group summary](07-read-a-group-summary.md) · [SQLite keywords from DATABASE to IN](09-keywords-database-to-in.md)
