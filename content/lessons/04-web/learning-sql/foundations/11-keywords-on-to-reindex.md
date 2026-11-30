<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/foundations/11-keywords-on-to-reindex.md

PURPOSE:
Explain the use of SQLite grammar words in this alphabetical range.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# SQLite keywords from ON to REINDEX

Look up the word you saw in a query, error or source file. The examples are fragments from different situations. Some use tables that the practice outbox does not create. SQLite recognises the words according to the features in the installed build. Other SQL engines may use a different list.

## Look up a word

- `ON` appears in `FROM outbox JOIN route ON outbox.id = route.id`. Introduces the condition connecting the two inputs.
- `OR` appears in `WHERE state = 'queued' OR state = 'failed'`. Accepts a row if either condition is true.
- `ORDER` appears in `ORDER BY id`. Sorts a query result by the named column.
- `OTHERS` appears in `ROWS BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW EXCLUDE NO OTHERS`. Keeps every row that would ordinarily belong to this window frame.
- `OUTER` appears in `FROM outbox LEFT OUTER JOIN route ON outbox.id = route.id`. Shows that unmatched rows from the preserved side are retained.
- `OVER` appears in `COUNT(*) OVER (PARTITION BY state)`. Uses a window calculation without collapsing the result to one row per group.
- `PARTITION` appears in `COUNT(*) OVER (PARTITION BY state)`. Divides the window input into separate groups by state.
- `PLAN` appears in `EXPLAIN QUERY PLAN SELECT id FROM outbox;`. Requests the estimated access plan.
- `PRAGMA` appears in `PRAGMA foreign_keys = ON;`. Enables foreign-key enforcement for this connection.
- `PRECEDING` appears in `ROWS BETWEEN 2 PRECEDING AND CURRENT ROW`. Starts the frame up to two rows earlier in the ordered input.
- `PRIMARY` appears in `PRIMARY KEY (id)`. Declares the column used as the table’s primary identifier.
- `QUERY` appears in `EXPLAIN QUERY PLAN SELECT id FROM outbox;`. Introduces the query-plan form of EXPLAIN.
- `RAISE` appears in `SELECT RAISE(ABORT, 'Invalid state');`. Reports an error from inside a trigger.
- `RANGE` appears in `RANGE BETWEEN 1 PRECEDING AND CURRENT ROW`. Uses a distance in the ordered value, for example one day-number unit, for this window frame.
- `RECURSIVE` appears in `WITH RECURSIVE seq(n) AS (SELECT 1 UNION ALL SELECT n + 1 FROM seq WHERE n < 3)`. Lets a named calculation refer to its earlier results. This example stops at 3.
- `REFERENCES` appears in `route_id INTEGER REFERENCES route(id)`. Names the parent table and column for the foreign key.
- `REGEXP` appears in `WHERE label REGEXP '^[0-9]+$'`. Asks the supplied regular-expression function to match the label. That function must be available in the connection.
- `REINDEX` appears in `REINDEX outbox_state_index;`. Recreates the named index from the current table data.

[SQLite keywords from INDEX to OFFSET](10-keywords-index-to-offset.md) · [SQLite keywords from RELEASE to TABLE](12-keywords-release-to-table.md)
