<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/16-prepare-and-copy-a-version-one-outbox.md

PURPOSE:
Create a versioned practice file and save two independent SQLite backups.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare and copy a version-one outbox

Follow [Set up SQLite on your computer](foundations/01-set-up-sqlite.md) before starting. Use a new local folder for this exercise. Save these four files into it, using the names shown.

- [create-version-one.sql](../../../labs/database/sqlite-outbox-schema/create-version-one.sql)
- [inspect-outbox.sql](../../../labs/database/sqlite-outbox-schema/inspect-outbox.sql)
- [upgrade-to-version-two.sql](../../../labs/database/sqlite-outbox-schema/upgrade-to-version-two.sql)
- [report-version-two.sql](../../../labs/database/sqlite-outbox-schema/report-version-two.sql)

Open PowerShell or Bash in that folder. Run `Get-Location` in PowerShell or `pwd` in Bash to check where you are. Confirm that there are no database files in this folder before you start.

## Create and inspect the original

These commands work in both terminals. Run one command at a time. Stop if it reports an error.

~~~text
sqlite3 -batch -bail outbox-original.db ".read create-version-one.sql"
sqlite3 -batch -bail -readonly outbox-original.db ".read inspect-outbox.sql"
~~~

A filename lets SQLite keep the data when the connection closes. The first file checks that the database is empty before creating the outbox. The second command opens it for reading. `.read` runs the named file through the SQLite shell. The `-bail` option stops the batch when a statement fails.

Look for `version|1`, four column lines from `id` to `attempts`, four rows with IDs 104 through 107, and `ok` from SQLite’s quick check. The inspection shows no `index|outbox_by_state` line yet.

## Save two working copies

Run these in the same new folder. Use a fresh folder if either destination already exists. SQLite’s backup operation can replace a destination, so keep these names separate from anything you want to preserve.

~~~text
sqlite3 -batch -bail -readonly outbox-original.db ".backup outbox-upgrade.db"
sqlite3 -batch -bail -readonly outbox-original.db ".backup outbox-rehearsal.db"
sqlite3 -batch -bail -readonly outbox-upgrade.db ".read inspect-outbox.sql"
sqlite3 -batch -bail -readonly outbox-rehearsal.db ".read inspect-outbox.sql"
~~~

Both copies should show version 1 and the same rows as the original. The backup command asks SQLite to copy a consistent database. The next lesson uses `outbox-upgrade.db`. Keep `outbox-original.db` and `outbox-rehearsal.db` for comparison.

If one of the expected SQL files is missing, check its spelling and extension in the terminal. If the baseline creation refuses the database, inspect that file and choose a fresh practice folder.

[Course contents](index.md) · [Previous · Plan a schema migration](15-plan-a-schema-migration.md) · [Next · Apply and verify the upgrade](17-apply-and-verify-the-outbox-upgrade.md)
