<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/15-plan-a-schema-migration.md

PURPOSE:
Identify the schema version, retained data and rules before upgrading a copy.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Plan a schema migration

The first outbox stores an ID, a destination, a state and the attempt count. The second version can also store a failure note. This lesson plans the change before you run it.

A **schema** defines the tables, columns and rules. A **migration** takes a database from one known schema to another. An application needs to know which schema it has before deciding what to do next. SQLite lets an application store a number for that purpose in `PRAGMA user_version`. In this exercise the number starts at 1 and becomes 2 after the change commits.

## Decide what to preserve

| Question | Decision for the outbox |
| --- | --- |
| Which database may be upgraded? | A practice copy with version 1 and the expected four columns. |
| Which data must survive? | The original IDs, destinations, states and attempt counts. |
| What should old rows say about errors? | The new note is `NULL`. Version 1 recorded no failure notes. |
| Which rule applies to new notes? | Only a failed row may contain a non-null failure note. |
| When may the database say it is version 2? | Once the same transaction commits the new column and index. |

## Follow the order

~~~text
Keep the original -> open a working copy -> acquire a write transaction
-> check its version and columns -> change the schema and version -> commit
-> open again and check the result
~~~

Two connections can take turns writing the same SQLite database. A version read before obtaining the write transaction is a preview. Another writer could change that version before your transaction begins. Version 2 is already finished when an inspector sees it. The version-1 script should refuse that second request without applying the changes again.

## Check your plan

An older row says it failed but contains no failure note. What should the new column contain? What would you inspect if an upgrade stopped before reporting success?

<details>
<summary>Check your answers</summary>

The note should stay NULL. Reopen the working copy and inspect its version, columns and rows. Keep the original copy available until you know the result.

</details>

[Course contents](index.md) · [Previous · Apply an edit to the version you observed](14-apply-an-observed-version-edit.md) · [Next · Prepare and copy a version-one outbox](16-prepare-and-copy-a-version-one-outbox.md)
