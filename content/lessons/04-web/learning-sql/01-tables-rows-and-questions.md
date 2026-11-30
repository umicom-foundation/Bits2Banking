# Tables, rows and questions

## Open a SQL prompt and ask one question

[Set up SQLite on your computer](foundations/01-set-up-sqlite.md), then run `sqlite3 :memory:` in PowerShell or Bash. At the SQLite prompt, enter the following exercise.

<!-- The earlier exercise opened an external download page and referred to a browser editor. The local setup lesson now serves Windows and Ubuntu. Keep the earlier steps for source review.
## Open a SQL prompt and ask one question

[SQLite downloads](https://www.sqlite.org/download.html)

1. On a Windows x64 computer, open the link above and find Precompiled Binaries for Windows. Download the sqlite-tools-win-x64 ZIP. In File Explorer, right-click the download and choose Extract All.
2. Open the extracted folder that contains sqlite3.exe. Click its address bar, type powershell and press Enter. A PowerShell window opens in that folder. Enter .\sqlite3.exe :memory: and press Enter. Wait for the sqlite> prompt. This opens a temporary practice database.
3. At the sqlite> prompt, type the line below and press Enter. Leave the prompt itself out of the command. On another platform you can use the SQLite browser editor described later on this page.
-->

Plan in plain words: add 12 minutes on the bus to 8 minutes on foot, then show the total.

~~~sql
SELECT 12 + 8 AS journey_minutes;
~~~

SELECT asks SQLite for a result. The plus sign adds the bus and walking times. AS gives the result a column name. The semicolon finishes the statement.

Look for 20 in the output. Change 8 to 7 and enter the statement again. Expect 19. A continuation prompt means SQLite is waiting for the rest of the command. Type the missing semicolon and press Enter.

Keep this SQL prompt open for the course table below. If you close the window, start a new temporary database the same way.

**Compare the same calculation:** [C](../../learning-c/add-two-journey-times.md) · [C++](../../03-native-code/learning-cpp/add-two-journey-times.md) · [Java](../../03-native-code/learning-java/add-two-journey-times.md) · [Python](../../02-programming/learning-python/add-two-journey-times.md) · [D](../../03-native-code/learning-d/add-two-journey-times.md) · [Rust](../../03-native-code/learning-rust/add-two-journey-times.md) · [Pascal](../../02-programming/learning-pascal/add-two-journey-times.md) · [FreeBASIC](../../03-native-code/learning-freebasic/add-two-journey-times.md) · [Umicom C](../../03-native-code/umicom-c-keyword-reference/add-two-journey-times.md) · [RISC-V Assembly](../../03-native-code/learning-riscv-assembly/add-two-journey-times.md)



[Course contents](index.md) · [Next: Changes and transactions](02-changes-and-transactions.md)

## What you will learn

A database stores organised information. A table contains rows about one kind of thing; each column describes one property. SQL is a language for asking a database to store, change or retrieve information. Start with a learning catalogue rather than a real bank database.

## Open a disposable workspace

Run `sqlite3 :memory:` in your terminal. This creates a database that lasts until you close that connection.

<!-- The earlier route mentioned a browser editor. Use the local SQLite shell from the setup lesson for this exercise.
Use the SQLite browser fiddle linked in the reference, or install the SQLite command-line tool from its official site. In a terminal run `sqlite3 :memory:`. The special name creates a temporary database that disappears when that connection closes. A terminal accepts commands typed by you; SQLite then displays its own prompt for SQL. Do not type prompt symbols as part of the commands.
-->

```sql
CREATE TABLE lesson (
  id INTEGER PRIMARY KEY,
  title TEXT NOT NULL,
  minutes INTEGER NOT NULL CHECK (minutes > 0)
);
INSERT INTO lesson VALUES (1, 'Finding a file', 12);
INSERT INTO lesson VALUES (2, 'Reading a C program', 20);
SELECT title, minutes FROM lesson
WHERE minutes <= 15 ORDER BY id;
```

Enter the statements in order. A semicolon ends a statement. `PRIMARY KEY` gives each row a distinct identity. `TEXT` stores characters. `NOT NULL` requires a value; it does not reject an empty string. `CHECK` rejects a row whose duration is not positive. Single quotes delimit text values.

## Read the result

The question asks for two columns from lessons taking at most 15 minutes. Expect one row: `Finding a file`, `12`. `WHERE` selects rows; `ORDER BY` makes their order explicit. A database does not promise the same visible order just because rows were inserted in that order.

```text
Stored rows: 1 (12 minutes), 2 (20 minutes)
Condition:  minutes <= 15
Result:    row 1 only
```

## Exercise and answer

Insert a third row called `Opening a project` lasting 15 minutes. Use id 3, then repeat the query. Expect rows 1 and 3. Try inserting another row with id 3: the key rejects it. Use a fresh id for a genuinely new lesson, rather than removing the constraint.

## Connect this to Umicom

The linked Framework architecture lesson distinguishes shared data services from application screens. Later, a screen can request catalogue rows through such a service. This exercise creates a separate toy table and does not change an Umicom database. If the prompt waits for more input, look for a missing quote or semicolon. Leave SQLite with `.quit` when finished.

[Review the prerequisite course](../../../courses/learning-computer-architecture/index.html).


## Source and further reading

[Read the related Umicom example](../../../courses/framework-and-finance/framework-boundaries/lessons/shared-services.html). Path: `content/courses/framework-and-finance/framework-boundaries/lessons/shared-services.html`. This reference connects the topic to the codebase; it does not imply a language runtime or adapter is implemented in Umicom.

<!-- The course now provides local setup and a reference in its own reading order.
[Technical reference](https://www.sqlite.org/quickstart.html). Check the version requirements in the lesson before practical work.
-->

[Find a SQLite keyword](foundations/08-keywords-abort-to-current-timestamp.md).

[Read this lesson as HTML](../../../courses/learning-sql/lessons/01-tables-rows-and-questions.html).

[Course contents](index.md) · [Next: Changes and transactions](02-changes-and-transactions.md)

Sammy Hegab · Umicom Foundation · Original learning material.
