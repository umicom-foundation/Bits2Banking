<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-sql/foundations/01-set-up-sqlite.md

PURPOSE:
Install the local SQLite command-line tool and open a temporary practice database.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Set up SQLite on your computer

SQLite is the database engine for this course. Its command-line tool lets you ask questions and see the results in your terminal. Install SQLite 3.39 or later. This covers the course’s strict tables and both outer join examples.

## PowerShell on Windows

1. Open Start and search for **PowerShell**. If you only have Windows PowerShell 5.1, follow [Install PowerShell 7](../../../../simple-steps/powershell-setup.md).

    ![Windows Start search showing the PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

2. In PowerShell, check whether the package manager is available.

    ~~~powershell
    winget --version
    ~~~

    Continue if you see a version number. If the command is missing, check that Windows **App Installer** is installed and up to date.

3. Install the SQLite package and read the result before opening a fresh terminal.

    ~~~powershell
    winget install --id SQLite.SQLite --exact --source winget
    ~~~

4. In the fresh PowerShell window, check SQLite and open a temporary database.

    ~~~powershell
    sqlite3 --version
    sqlite3 :memory:
    ~~~

## Bash on Ubuntu

1. Open a terminal and install the SQLite command-line package.

    ~~~bash
    sudo apt update
    sudo apt install sqlite3
    ~~~

2. Check the version and open a temporary database.

    ~~~bash
    sqlite3 --version
    sqlite3 :memory:
    ~~~

## Check which prompt you are using

The first command prints a version. The second opens SQLite. Look for `sqlite>`, then type `.quit` to return to PowerShell or Bash.

~~~text
SQLite version 3.45.1 ...
sqlite> .quit
~~~

This is example output. Your version and startup text may differ. The word `sqlite>` is the prompt. Type only the command that follows it.

`:memory:` starts a new database for that connection. Closing the connection discards it. Use this mode while you practise. No file or account is needed.

If Windows reports that `sqlite3` is unknown, close the terminal, open a new one and run `Get-Command sqlite3`. If Ubuntu cannot find the package, check whether `apt update` succeeded. If PowerShell or Bash treats `.quit` as a file name, start SQLite first.

[Course contents](../index.md) · [Next · How a database answers a query](02-how-a-database-answers-a-query.md)
