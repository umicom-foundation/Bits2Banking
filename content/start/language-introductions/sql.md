<!--
Umicom Bits2Banking
File: content/start/language-introductions/sql.md

PURPOSE:
Explain what SQL is before the first worked lesson.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to SQL

SQL is a language for working with relational databases. A database stores information in tables. Each table has rows for records and columns for the information kept about them.

## Ask for one calculated result

`SELECT 5 - 2 AS outstanding;` returns one row with a column called `outstanding` and the value 3. `SELECT` asks for a result. `AS` supplies the column label. This expression works in SQLite without creating a table.

1. [Set up your tools](../../lessons/04-web/learning-sql/foundations/01-set-up-sqlite.md)
2. [Continue with the language basics](../../lessons/04-web/learning-sql/foundations/02-how-a-database-answers-a-query.md)

## How it runs

A **database engine** reads a SQL statement and plans how to carry it out. Its result may be a set of rows or a change to the stored data, depending on what the statement asks for.

## How it is organised

Queries are usually **declarative**. You describe the information you need and the engine works out how to find it. Start by recognising the table, the columns and the condition that selects its rows.

## Continue learning

[Read Learning SQL in order](../../lessons/04-web/learning-sql/index.md). Start with local setup, then create and query a temporary outbox.

[Open the SQL lessons](../../courses/learning-sql/index.html)

[How programming languages work](index.md)
