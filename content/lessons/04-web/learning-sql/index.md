# Learning SQL

## Before the first exercise

SQL is a language for working with relational databases. A **database engine** reads a SQL statement and plans how to carry it out.

[Read the introduction to SQL](../../../start/language-introductions/sql.md)

## Work with a local outbox

Install SQLite and practise reading and changing a small in-memory database.

1. [Set up SQLite on your computer](foundations/01-set-up-sqlite.md)
2. [How a database answers a query](foundations/02-how-a-database-answers-a-query.md)
3. [Plan a small outbox table](foundations/03-plan-an-outbox-table.md)
4. [Create the practice outbox](foundations/04-create-the-practice-outbox.md)
5. [Find the queued items](foundations/05-find-the-queued-items.md)
6. [Edit one item inside a transaction](foundations/06-edit-one-item-inside-a-transaction.md)
7. [Read a group summary](foundations/07-read-a-group-summary.md)

## SQLite keyword reference

Look up the terms used by SQLite’s grammar.

1. [SQLite keywords from ABORT to CURRENT_TIMESTAMP](foundations/08-keywords-abort-to-current-timestamp.md)
2. [SQLite keywords from DATABASE to IN](foundations/09-keywords-database-to-in.md)
3. [SQLite keywords from INDEX to OFFSET](foundations/10-keywords-index-to-offset.md)
4. [SQLite keywords from ON to REINDEX](foundations/11-keywords-on-to-reindex.md)
5. [SQLite keywords from RELEASE to TABLE](foundations/12-keywords-release-to-table.md)
6. [SQLite keywords from TEMP to WITHOUT](foundations/13-keywords-temp-to-without.md)

## Continue with the earlier SQL lessons


Start with the first module and follow its lessons in order. Later project modules build on the earlier ideas. Each exercise identifies the source files, setup, expected result and recovery steps; keep your practice work in a separate folder.

## Tables and transactions

Ask questions of rows and treat related changes as one unit.

1. [Tables, rows and questions](01-tables-rows-and-questions.md)
1. [Changes and transactions](02-changes-and-transactions.md)
1. [Read a transaction as one unit of work](03-read-a-transaction-as-a-unit.md)

## Project: a course database

Create a small database, then filter, order, join and summarise its records.

1. [Create a small course database](04-create-a-small-course-database.md)
1. [Read, filter and order rows](05-read-filter-and-order-rows.md)
1. [Connect related rows with joins](06-connect-related-rows-with-joins.md)
1. [Summarise enrolments with aggregates](07-summarise-enrolments-with-aggregates.md)

## Changes and integrity

Practise rollback, savepoints, constraint failures and structural checks.

1. [Change records with rollback](08-change-records-with-rollback.md)
1. [Use savepoints for a local experiment](09-use-savepoints-for-a-local-experiment.md)
1. [Diagnose a constraint failure](10-diagnose-a-constraint-failure.md)
1. [Check application rules and structural health](11-check-application-rules-and-structural-health.md)

## Read snapshots in a native application

Follow a saved report across a separate SQLite write, then test visibility after refresh.

1. [Read one committed database view](12-read-one-committed-database-view.md)
1. [Refresh a consistent outbox report](13-refresh-a-consistent-outbox-report.md)
1. [Apply an edit to the version you observed](14-apply-an-observed-version-edit.md)

## Upgrade an outbox schema

Copy a practice database, apply a versioned change and check the result after both a commit and a failure.

1. [Plan a schema migration](15-plan-a-schema-migration.md)
2. [Prepare and copy a version-one outbox](16-prepare-and-copy-a-version-one-outbox.md)
3. [Apply and verify the outbox upgrade](17-apply-and-verify-the-outbox-upgrade.md)
4. [Rehearse an upgrade failure](18-rehearse-an-upgrade-failure.md)

<!-- The module guide above owns the reading order. Earlier explanations and reference links remain available for readers following existing material. -->

<details markdown="1">
<summary>Additional explanations and reference links</summary>

<!-- The second title repeated the heading above. The earlier heading is retained for review.
# Learning SQL
-->
<span id="learning-sql_1"></span>

Store and query a small learning catalogue, then group changes safely.

Understand files and a table of rows and columns. No programming language is required; the first SQL lesson introduces the table.

[Browser course](../../../courses/learning-sql/index.html) · [Choose a subject](../../../start/course-series.md)

## Reading order

1. [Tables, rows and questions](01-tables-rows-and-questions.md)
2. [Changes and transactions](02-changes-and-transactions.md)

## Course outline: later topics

<!-- The earlier outline is retained. The course now teaches these topics in its reading modules.
Keys and relationships; joins; parameter binding; transactions and migrations.
-->

Next, compare the recovery rules and migration tools of another database engine.

Read one topic at a time. The list above links to available lessons; the outline describes further study. Each practical lesson gives its own tool requirements.

## Continue with a practical source study

A database transaction groups changes that should succeed together. This lab reads the existing SQLite task example and then designs a small two-table exercise without adding a new Python script.

- [Read a transaction as one unit of work](03-read-a-transaction-as-a-unit.md)

- [Create a small course database](04-create-a-small-course-database.md)

- [Read, filter and order rows](05-read-filter-and-order-rows.md)

- [Connect related rows with joins](06-connect-related-rows-with-joins.md)

- [Summarise enrolments with aggregates](07-summarise-enrolments-with-aggregates.md)

- [Change records with rollback](08-change-records-with-rollback.md)

- [Use savepoints for a local experiment](09-use-savepoints-for-a-local-experiment.md)

- [Diagnose a constraint failure](10-diagnose-a-constraint-failure.md)

- [Check application rules and structural health](11-check-application-rules-and-structural-health.md)

</details>
