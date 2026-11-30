<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/foundations/05-find-the-queued-items.md

PURPOSE:
Select and order results, then keep a filter value separate from the SQL.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the queued items

Keep the practice outbox from the previous lesson open. First find the queued records using a fixed value.

~~~sql
SELECT id, destination
FROM outbox
WHERE state = 'queued'
ORDER BY id;
~~~

The first line names the columns to show. `FROM` chooses the table. `WHERE` keeps rows that match the condition. `ORDER BY` sorts the result. With the original rows, expect this output.

~~~text
id   destination
---  -----------
104  review
107  archive
~~~

To check the failed rows instead, first predict their IDs on paper. Then use a **parameter** for the filter. A parameter is a placeholder for a value supplied separately from the statement.

## Set the filter value in the SQLite shell

Enter these two dot commands at the SQLite prompt. The inner single quotes make the value SQL text. The outer double quotes keep those single quotes when the shell reads the argument.

~~~text
.parameter init
.parameter set :wanted "'failed'"
~~~

Run the same query with the placeholder.

~~~sql
SELECT id, destination
FROM outbox
WHERE state = :wanted
ORDER BY id;
~~~

Expect ID 106 with destination review. Use `.parameter list` to check the setting if the result is empty. Clear it with `.parameter clear` after the exercise. Parameters set this way belong to the current shell connection.

An application uses the SQLite library to bind values to prepared statements. The terminal’s dot commands are only a way to practise the idea. A placeholder stands for a value such as a state or ID. Choose table and column names when you write the query.

[Previous · Create the practice outbox](04-create-the-practice-outbox.md) · [Next · Edit one item inside a transaction](06-edit-one-item-inside-a-transaction.md)
