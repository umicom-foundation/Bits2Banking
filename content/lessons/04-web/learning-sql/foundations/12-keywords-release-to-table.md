<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/foundations/12-keywords-release-to-table.md

PURPOSE:
Explain the use of SQLite grammar words in this alphabetical range.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# SQLite keywords from RELEASE to TABLE

Look up the word you saw in a query, error or source file. The examples are fragments from different situations. Some use tables that the practice outbox does not create. SQLite recognises the words according to the features in the installed build. Other SQL engines may use a different list.

## Look up a word

- `RELEASE` appears in `RELEASE SAVEPOINT trial;`. Releases the named savepoint. With an outer transaction open, its work still belongs to that transaction.
- `RENAME` appears in `ALTER TABLE route RENAME TO delivery_route;`. Changes the name by which later statements refer to the table.
- `REPLACE` appears in `INSERT OR REPLACE INTO route (id, name) VALUES (104, 'archive');`. Can remove an existing row that conflicts with a uniqueness rule and then insert a new row.
- `RESTRICT` appears in `ON DELETE RESTRICT`. Refuses deletion of a parent row that still has matching children.
- `RETURNING` appears in `UPDATE outbox SET state = 'sent' WHERE id = 104 RETURNING id, state;`. Includes selected values from the modified row in the statement’s result.
- `RIGHT` appears in `FROM planned RIGHT JOIN actual ON planned.id = actual.id`. Keeps rows from the right side even when the left side has no match.
- `ROLLBACK` appears in `ROLLBACK;`. Undoes the uncommitted work in the transaction.
- `ROW` appears in `ROWS BETWEEN UNBOUNDED PRECEDING AND CURRENT ROW`. Identifies the current row as the end of the frame.
- `ROWS` appears in `ROWS BETWEEN 2 PRECEDING AND CURRENT ROW`. Measures window bounds by row positions.
- `SAVEPOINT` appears in `SAVEPOINT trial;`. Creates a named point to return to inside the current work.
- `SELECT` appears in `SELECT id, state FROM outbox;`. Reads the requested fields from each matching row.
- `SET` appears in `UPDATE outbox SET state = 'sent' WHERE id = 104;`. Introduces the assignment made by the update.
- `TABLE` appears in `CREATE TABLE route (id INTEGER PRIMARY KEY);`. Names the kind of object being created.

[SQLite keywords from ON to REINDEX](11-keywords-on-to-reindex.md) · [SQLite keywords from TEMP to WITHOUT](13-keywords-temp-to-without.md)
