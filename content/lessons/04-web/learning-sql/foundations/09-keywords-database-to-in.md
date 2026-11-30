<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/foundations/09-keywords-database-to-in.md

PURPOSE:
Explain the use of SQLite grammar words in this alphabetical range.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# SQLite keywords from DATABASE to IN

Look up the word you saw in a query, error or source file. The examples are fragments from different situations. Some use tables that the practice outbox does not create. SQLite recognises the words according to the features in the installed build. Other SQL engines may use a different list.

## Look up a word

- `DATABASE` appears in `ATTACH DATABASE ':memory:' AS scratch;`. Identifies the kind of object being attached.
- `DEFAULT` appears in `attempts INTEGER NOT NULL DEFAULT 0`. Supplies a count when the insert leaves that column out.
- `DEFERRABLE` appears in `REFERENCES route(id) DEFERRABLE INITIALLY DEFERRED`. Lets this foreign-key check wait until commit.
- `DEFERRED` appears in `BEGIN DEFERRED;`. Defers the start of actual database access until the first statement that needs it.
- `DELETE` appears in `DELETE FROM outbox WHERE id = 104;`. Removes rows matching the condition.
- `DESC` appears in `ORDER BY attempts DESC`. Sorts from higher to lower attempt counts.
- `DETACH` appears in `DETACH DATABASE scratch;`. Removes the named attached database from the connection.
- `DISTINCT` appears in `SELECT DISTINCT destination FROM outbox;`. Returns each destination value once.
- `DO` appears in `ON CONFLICT (id) DO UPDATE SET state = 'queued'`. Introduces what happens when the uniqueness conflict is handled.
- `DROP` appears in `DROP VIEW IF EXISTS queued_items;`. Removes the named view if it is present.
- `EACH` appears in `FOR EACH ROW`. Describes row-by-row trigger execution.
- `ELSE` appears in `CASE WHEN attempts = 0 THEN 'new' ELSE 'tried' END`. Gives the result when no earlier condition matches.
- `END` appears in `CASE WHEN attempts = 0 THEN 'new' ELSE 'tried' END`. Closes the conditional expression.
- `ESCAPE` appears in `WHERE code LIKE 'IT!_%' ESCAPE '!'`. Makes the underscore after the escape character match literally.
- `EXCEPT` appears in `SELECT id FROM scheduled EXCEPT SELECT id FROM finished;`. Returns distinct IDs present in the first result and absent from the second.
- `EXCLUDE` appears in `ROWS BETWEEN 1 PRECEDING AND 1 FOLLOWING EXCLUDE CURRENT ROW`. Leaves the current row out of a window frame.
- `EXCLUSIVE` appears in `BEGIN EXCLUSIVE;`. Starts a write transaction under the exclusive rules of the current journal mode.
- `EXISTS` appears in `WHERE EXISTS (SELECT 1 FROM route WHERE route.id = outbox.id)`. Matches if the inner query produces at least one row.
- `EXPLAIN` appears in `EXPLAIN QUERY PLAN SELECT id FROM outbox WHERE state = 'queued';`. Shows the planned table and index access.
- `FAIL` appears in `UPDATE OR FAIL route SET name = 'archive' WHERE id > 0;`. Stops on an applicable constraint error while retaining prior changes from the same statement.
- `FILTER` appears in `COUNT(*) FILTER (WHERE state = 'failed')`. Lets only failed rows contribute to that count.
- `FIRST` appears in `ORDER BY sent_at NULLS FIRST`. Places missing timestamps before non-missing timestamps.
- `FOLLOWING` appears in `ROWS BETWEEN CURRENT ROW AND 1 FOLLOWING`. Includes the next row in the window frame when one is available.
- `FOR` appears in `FOR EACH ROW`. Introduces the row-level trigger clause.
- `FOREIGN` appears in `FOREIGN KEY (route_id) REFERENCES route(id)`. Requires the child key to refer to a valid parent where the rule applies.
- `FROM` appears in `SELECT id FROM outbox;`. Names the table that supplies the query input.
- `FULL` appears in `FROM planned FULL OUTER JOIN actual ON planned.id = actual.id`. Keeps unmatched rows from both sides of the join.
- `GENERATED` appears in `total INTEGER GENERATED ALWAYS AS (units * price)`. Marks the column as derived from an expression.
- `GLOB` appears in `WHERE id_text GLOB 'RUN-[0-9]*'`. Matches the specified pattern using SQLite’s glob rules.
- `GROUP` appears in `GROUP BY state`. Collects matching states into groups for calculation.
- `GROUPS` appears in `GROUPS BETWEEN 1 PRECEDING AND CURRENT ROW`. Measures a window frame using groups of tied ordering values.
- `HAVING` appears in `GROUP BY state HAVING COUNT(*) > 1`. Keeps only groups with more than one row.
- `IF` appears in `CREATE TABLE IF NOT EXISTS route (id INTEGER PRIMARY KEY);`. Makes the statement conditional on whether the object already exists.
- `IGNORE` appears in `INSERT OR IGNORE INTO route (id) VALUES (104);`. Skips an offending row for an applicable constraint instead of stopping the statement.
- `IMMEDIATE` appears in `BEGIN IMMEDIATE;`. Starts a write transaction without waiting for the first write statement.
- `IN` appears in `WHERE state IN ('queued', 'failed')`. Matches a value from the list.

[SQLite keywords from ABORT to CURRENT_TIMESTAMP](08-keywords-abort-to-current-timestamp.md) · [SQLite keywords from INDEX to OFFSET](10-keywords-index-to-offset.md)
