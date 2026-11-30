<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/foundations/02-how-a-database-answers-a-query.md

PURPOSE:
Explain relational tables, SQLite’s role, and the difference between reading and writing.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a database answers a query

A database organises records so a program can store them and find them again. In a relational database, a **table** holds one kind of record. A **row** describes one record. A **column** holds the same kind of information about each row.

An application might keep an **outbox** with a row for each item waiting to be delivered. One column holds the item’s ID. Others hold its destination and current state. The practice course uses made-up items. It does not deliver them.

## From a question to rows

~~~text
Terminal input     Database engine                       Terminal output
SQL statement  ->  read the statement and carry it out -> matching rows or an error
~~~

SQL describes the data you want and the conditions it should meet. The engine decides how to find the matching rows. This style is called **declarative**. An application can still use step-by-step code around a query, for example to ask SQLite for rows and then display them.

SQLite can work inside an application as a library. Its command-line tool is a separate way to talk to the same kind of database engine. From the terminal you enter a statement just as an application would pass a statement to the library.

## What a statement can do

| Task | What the engine does |
| --- | --- |
| Read queued items | Finds rows and returns chosen columns. |
| Add an outbox item | Creates a new row if it follows the table’s rules. |
| Update one state | Changes the value in matching rows. |
| Group related changes | Lets the caller keep them together or undo the group. |

A change to data needs a row selection as well as a new value. If you only intend to edit one row, identify it before writing. A **transaction** groups work so a later decision can keep or undo the changes.

## Quick check

A person asks for the IDs of items still queued. Should this statement modify a row? What happens to the exercise database if you close the terminal’s in-memory SQLite session?

<details>
<summary>Check your answers</summary>

The question only reads the rows. Closing the connection discards the in-memory database.

</details>

[Previous · Set up SQLite](01-set-up-sqlite.md) · [Next · Plan a small outbox table](03-plan-an-outbox-table.md)
