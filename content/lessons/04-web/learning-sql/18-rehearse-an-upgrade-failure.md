<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/18-rehearse-an-upgrade-failure.md

PURPOSE:
Cause a controlled failure after schema changes and verify what SQLite rolls back.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Rehearse an upgrade failure

Use the untouched `outbox-rehearsal.db` backup. The original script succeeds for this database. Make a copy of `upgrade-to-version-two.sql` called `rehearse-failure.sql`. Leave the original script available for the retry.

## Make one step fail

In the rehearsal script, insert the line below after `CREATE INDEX` and before `PRAGMA main.user_version = 2;`.

~~~sql
UPDATE main.outbox SET last_error = 'test note' WHERE id = 104;
~~~

The original row 104 is queued. The new schema allows a non-null note only on a failed row. Predict which parts of the migration could still exist if the script ran each change in a separate transaction.

Run the altered script in a separate SQLite process.

~~~text
sqlite3 -batch -bail "file:outbox-rehearsal.db?mode=rw" ".read rehearse-failure.sql"
~~~

Expect a check-constraint error and a nonzero exit status. The shell stops before the version write and commit. Closing this practice connection rolls back the still-open transaction, including its schema changes.

## Compare the file after the error

~~~text
sqlite3 -batch -bail -readonly outbox-rehearsal.db ".read inspect-outbox.sql"
~~~

Expect version 1, four columns, no new index, the original four rows and `ok`. Inspect the schema as well as the version. If you only check version 1, you could miss a column or index that was committed too early.

Now run the original migration on that same rehearsal copy and inspect it again.

~~~text
sqlite3 -batch -bail "file:outbox-rehearsal.db?mode=rw" ".read upgrade-to-version-two.sql"
sqlite3 -batch -bail -readonly outbox-rehearsal.db ".read inspect-outbox.sql"
~~~

Expect version 2 and the new column and index. The separate `outbox-original.db` still gives you the baseline. Keep the rehearsal script if you want to repeat the failure on a fresh copy.

## Follow the same order in Framework

In a local Umicom Framework checkout, read `include/umicom/data/migration.h` and `src/data/migration.c`. The plan describes the version observed at the time of planning. When applying a change, the Framework starts the Data Server transaction, reads the current version through that transaction, and applies each eligible step. It records its schema version in the Framework store. The standalone practice files use SQLite’s `user_version` for their own marker.

Find where the Framework calls commit before publishing the number of applied steps. In `tests/test_migrations.c`, follow the SQLite case where the second step attempts to create the first step’s table again. The case checks that a failed run leaves the original version and can be retried with a corrected migration.

[Course contents](index.md) · [Previous · Apply and verify the outbox upgrade](17-apply-and-verify-the-outbox-upgrade.md)
