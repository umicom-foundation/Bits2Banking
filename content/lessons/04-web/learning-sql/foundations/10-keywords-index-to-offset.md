<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/foundations/10-keywords-index-to-offset.md

PURPOSE:
Explain the use of SQLite grammar words in this alphabetical range.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# SQLite keywords from INDEX to OFFSET

Look up the word you saw in a query, error or source file. The examples are fragments from different situations. Some use tables that the practice outbox does not create. SQLite recognises the words according to the features in the installed build. Other SQL engines may use a different list.

## Look up a word

- `INDEX` appears in `CREATE INDEX outbox_state_index ON outbox(state);`. Creates a structure SQLite can use to look up rows by state.
- `INDEXED` appears in `FROM outbox INDEXED BY outbox_state_index`. Requires the named index for this table access.
- `INITIALLY` appears in `DEFERRABLE INITIALLY DEFERRED`. Sets the default timing of this deferrable constraint.
- `INNER` appears in `FROM outbox INNER JOIN route ON outbox.id = route.id`. Keeps rows for which both sides match.
- `INSERT` appears in `INSERT INTO outbox (id, destination, state, attempts) VALUES (108, 'review', 'queued', 0);`. Adds the listed row to the table.
- `INSTEAD` appears in `INSTEAD OF INSERT ON queued_items`. Uses a trigger to handle an attempted insert into a view.
- `INTERSECT` appears in `SELECT id FROM planned INTERSECT SELECT id FROM actual;`. Returns distinct IDs appearing in both results.
- `INTO` appears in `INSERT INTO route (id) VALUES (104);`. Introduces the target table.
- `IS` appears in `WHERE sent_at IS NULL`. Tests explicitly for an absent timestamp.
- `ISNULL` appears in `WHERE sent_at ISNULL`. Uses SQLite’s alternate spelling for a null test.
- `JOIN` appears in `FROM outbox JOIN route ON outbox.id = route.id`. Combines matching rows from related inputs.
- `KEY` appears in `PRIMARY KEY (id)`. Marks the column used to identify rows.
- `LAST` appears in `ORDER BY sent_at NULLS LAST`. Places absent timestamps after non-missing timestamps.
- `LEFT` appears in `FROM outbox LEFT JOIN route ON outbox.id = route.id`. Keeps every outbox row even when the matching route is absent.
- `LIKE` appears in `WHERE destination LIKE 'rev%'`. Matches destination names beginning with the stated pattern.
- `LIMIT` appears in `ORDER BY id LIMIT 5`. Keeps at most the first five ordered results.
- `MATCH` appears in `WHERE notes MATCH 'retry'`. Runs a text search when the chosen virtual-table module supplies the MATCH operator.
- `MATERIALIZED` appears in `WITH waiting AS MATERIALIZED (SELECT id FROM outbox WHERE state = 'queued')`. Asks SQLite to evaluate the named result into a temporary structure.
- `NATURAL` appears in `FROM outbox NATURAL JOIN route`. Uses all same-named columns as join keys. Spell the keys out when the schema can change.
- `NO` appears in `ON DELETE NO ACTION`. Selects the foreign-key action that leaves the usual constraint check in place.
- `NOT` appears in `WHERE NOT (state = 'sent')`. Negates the condition.
- `NOTHING` appears in `ON CONFLICT (id) DO NOTHING`. Leaves the conflicting row alone.
- `NOTNULL` appears in `WHERE sent_at NOTNULL`. Uses an alternate spelling of the non-null test.
- `NULL` appears in `INSERT INTO audit (result) VALUES (NULL);`. Uses the marker for an absent value.
- `NULLS` appears in `ORDER BY sent_at NULLS FIRST`. Introduces the requested order for absent values.
- `OF` appears in `AFTER UPDATE OF state ON outbox`. Makes this trigger listen for updates naming the state column.
- `OFFSET` appears in `ORDER BY id LIMIT 5 OFFSET 5`. Skips the first five ordered results before returning up to five more.

[SQLite keywords from DATABASE to IN](09-keywords-database-to-in.md) · [SQLite keywords from ON to REINDEX](11-keywords-on-to-reindex.md)
