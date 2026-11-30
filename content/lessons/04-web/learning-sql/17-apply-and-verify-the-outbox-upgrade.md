<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/17-apply-and-verify-the-outbox-upgrade.md

PURPOSE:
Run the guarded upgrade and verify the committed result from a new connection.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Apply and verify the outbox upgrade

Use the copies from [Prepare and copy a version-one outbox](16-prepare-and-copy-a-version-one-outbox.md). Open `upgrade-to-version-two.sql` in a text editor. Follow the three parts before running it.

1. `BEGIN IMMEDIATE` starts the write transaction. The guard then reads the version and checks the four expected column definitions. A failed check stops the batch before changing the main schema.
2. `ALTER TABLE` adds the optional note. The check permits a note only on a failed row. `CREATE INDEX` adds a way for SQLite to find rows by state and ID.
3. The script writes version 2 and commits. The version and schema are in the same transaction.

The column check describes this practice database. It is one part of a migration contract. A deployed application may also need to verify other structures, permissions and history before a change.

## Run the upgrade on the working copy

Use PowerShell or Bash in the practice folder.

~~~text
sqlite3 -batch -bail "file:outbox-upgrade.db?mode=rw" ".read upgrade-to-version-two.sql"
~~~

The quoted SQLite filename requests an existing file that can be read and written. It does not create a file if the name is wrong. The migration can succeed without printing a result. Immediately check the command’s exit status with `$LASTEXITCODE` in PowerShell or `$?` in Bash. Expect zero.

If SQLite reports that the database is locked, stop. Close other practice connections, inspect the file and retry only if it is still at version 1. Do not change the version number by hand.

## Inspect what committed

~~~text
sqlite3 -batch -bail -readonly outbox-upgrade.db ".read inspect-outbox.sql"
sqlite3 -batch -bail -readonly outbox-upgrade.db ".read report-version-two.sql"
sqlite3 -batch -bail -readonly outbox-original.db ".read inspect-outbox.sql"
~~~

| Check | Upgraded copy | Original file |
| --- | --- | --- |
| Version | 2 | 1 |
| Columns | The original four plus last_error | The original four |
| State index | outbox_by_state | Absent |
| Original ID and value fields | The same four rows | The same four rows |

In the new report, each old row shows `(not recorded)` as the failure note. This is display text for a missing value. SQLite did not fill the stored note with that phrase.

Try the upgrade command on `outbox-upgrade.db` a second time. Expect a nonzero exit status and a version guard error. Reopen the file for inspection. It should still be version 2 and contain the same four rows.

[Course contents](index.md) · [Previous · Prepare and copy a version-one outbox](16-prepare-and-copy-a-version-one-outbox.md) · [Next · Rehearse an upgrade failure](18-rehearse-an-upgrade-failure.md)
