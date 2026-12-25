<!--
Umicom Bits2Banking
File: content/lessons/learning-c/read-a-check-count-with-sqlite.md

PURPOSE:
Read one aggregate result from a SQL statement in a temporary SQLite database.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a check count from SQLite in C

So far the report has started with a fixed number in C. Suppose the
checks are kept as rows instead. A small SQLite query can count the
pending rows and give the number back to C.

## 1. Choose the library for the job

A library adds a capability to your C application. The earlier window
used GTK4 for its controls. This exercise uses SQLite for local rows
and queries. Other libraries cover different tasks.

| What the program needs | A library to study |
| --- | --- |
| Desktop widgets in C | GTK4, used in the previous lessons |
| Desktop widgets in a C++ project | [Learning Qt](../../courses/learning-qt/index.html) |
| Local tables and queries | SQLite, used below |
| Transfers such as HTTP requests | libcurl |
| Multimedia and input | SDL |
| A text interface in a terminal | ncurses |

Try these libraries in the next three lessons: [Read a local HTTP reply with libcurl](read-a-local-http-response-with-libcurl.md), [Draw a check progress bar with SDL2](draw-check-progress-with-sdl2.md), [Update a terminal checklist with ncurses](update-a-report-with-ncurses.md).

Install the SQLite development package in **MSYS2 UCRT64** on Windows,
or in Bash on Ubuntu.

```bash
pacman -S --needed mingw-w64-ucrt-x86_64-sqlite3 mingw-w64-ucrt-x86_64-pkgconf
```

```bash
sudo apt update
sudo apt install libsqlite3-dev pkg-config
```

Type `pkg-config --modversion sqlite3` in the shell you will use to build.
On Windows, use PowerShell with the UCRT64 tools on its path for the
build step.

## 2. Read the rows before writing code

The `completed` field holds `1` when a check is complete and `0` when it
is pending. Read the four rows in the picture and count the zeros.
You should get three.

![Illustration showing completed values 0, 1, 0, 0 and the SQLite query counting the three zeros](../../assets/illustrations/learning-c/sqlite-check-count-flow.png)

## 3. Save the complete C program

Create `sqlite_report.c` and enter the following program.

```c
/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/sqlite_report.c
 *
 * PURPOSE:
 *   Read one aggregate result from a SQL statement in a temporary SQLite database.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <sqlite3.h>
#include <stdio.h>
#include <stdlib.h>

static int count_pending(sqlite3 *database, int *out)
{
    sqlite3_stmt *query = NULL;
    int status = sqlite3_prepare_v2(database,
        "SELECT COUNT(*) FROM checks WHERE completed = 0", -1, &query, NULL);
    if (status != SQLITE_OK) {
        return status;
    }

    int step = sqlite3_step(query);
    int count = step == SQLITE_ROW ? sqlite3_column_int(query, 0) : 0;
    int close_query = sqlite3_finalize(query);
    if (step != SQLITE_ROW) {
        return step;
    }
    if (close_query != SQLITE_OK) {
        return close_query;
    }

    *out = count;
    return SQLITE_OK;
}

int main(void)
{
    sqlite3 *database = NULL;
    int status = sqlite3_open(":memory:", &database);
    if (status == SQLITE_OK) {
        status = sqlite3_exec(database,
            "CREATE TABLE checks (completed INTEGER NOT NULL);"
            "INSERT INTO checks VALUES (0), (1), (0), (0);",
            NULL, NULL, NULL);
    }

    int pending = 0;
    if (status == SQLITE_OK) {
        status = count_pending(database, &pending);
    }
    if (status != SQLITE_OK) {
        fputs(database ? sqlite3_errmsg(database) : "Could not open SQLite.", stderr);
        fputc('\n', stderr);
    }
    int closed = sqlite3_close(database);
    if (status != SQLITE_OK || closed != SQLITE_OK) {
        return EXIT_FAILURE;
    }

    printf("Pending checks: %d\n", pending);
    return EXIT_SUCCESS;
}
```

`sqlite3_open(":memory:")` creates a database for this run. The two SQL
statements in `sqlite3_exec` create the table and put the four sample
rows into it. Nothing needs to be installed in a database server.

`sqlite3_prepare_v2` prepares the count query. `sqlite3_step` runs it
until one result row is available. Read its first column, numbered zero,
then finalise the statement before closing the database. The count is
given back to the caller only after the statement has been used and
released successfully.

## 4. Compile and check the number

PowerShell:

```powershell
$libraryFlags = (pkg-config --cflags --libs sqlite3) -split '\s+'
gcc -std=c23 -Wall -Wextra -Wpedantic sqlite_report.c -o sqlite_report.exe @libraryFlags
.\sqlite_report.exe
```

Bash:

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic sqlite_report.c $(pkg-config --cflags --libs sqlite3) -o sqlite_report
./sqlite_report
```

Expected terminal output:

```text
Pending checks: 3
```

If the SQLite header or library is missing, repeat the package version
check in the same shell. The command needs the development files as
well as the runtime library.

## Why does a count of zero still give a row?

The database starts with four entries. Each zero means a check is pending. The SQL asks for a single number describing how many rows match.

1. Read the four values in the insert statement in order. Mark the ones that match `completed = 0`.
2. Replace the values with `(1), (1), (1), (1)`. Preserve the SQL punctuation and rebuild.
3. Follow `sqlite3_step` and the read of column 0. Compare the printed result with the first run.

<figure style="margin:1.2em 0;border:1px solid #47617b;border-radius:8px;overflow:hidden;background:#102033;text-align:left"><figcaption style="margin:0;padding:.6em 1em;background:#1c354e;color:#eff8ff;font-style:normal;text-align:left"><strong>SQLite · count query</strong> · mock-up</figcaption><pre style="background:#102033;color:#c2f4e8;margin:0;padding:1em;text-align:left;overflow-x:auto;line-height:1.6">Values           Matching entries    COUNT(*)
0  1  0  0                3              3
1  1  1  1                0              0</pre></figure>

In this query the count itself is a result. SQLite returns a row holding zero even though no check matched. The program can read that zero from the first column.

### Try it yourself

Set the first two entries to zero. Will the next run also contain the four entries from the previous run?

<details markdown="1">
<summary>Check your answer</summary>

No. Each run opens its own in-memory database. You should see `Pending checks: 2`. The earlier database disappears when its connection is closed.

</details>

## Exercise and explanation

Change the fourth row from `(0)` to `(1)` and rebuild. It now represents
a completed check, so the program prints two pending checks. The query
is still the same because it always counts rows where `completed` is zero.

[Study tables and filtering in the SQL course](../../courses/learning-sql/index.html).

<details><summary>Compare the same operation in other languages</summary>

These examples show the part of the program that makes the decision or calculation. In the x86-64 System V example, the function returns the result in `eax`. The Umicom C examples return it from `main`.

**Pseudocode:**

```text
count each zero in 0, 1, 0, 0
```

**C:**

```c
int pending = 1 + 0 + 1 + 1;
```

**Java:**

```java
int pending = 1 + 0 + 1 + 1;
```

**Umicom C:**

```c
int main(void) { return 1 + 0 + 1 + 1; }
```

**Python:**

```python
pending = [0, 1, 0, 0].count(0)
```

**x86-64 Assembly (GNU syntax):**

```asm
.text
.globl compare_result
compare_result:
    movl $3, %eax
    ret
```

Result: 3. The full C program obtains this count from an SQLite query.

</details>

[Previous · Lay out a window and add a Help menu](add-a-gtk4-help-menu.md) · [Course contents](index.md) · [Next · Read a local HTTP reply with libcurl](read-a-local-http-response-with-libcurl.md)

[Go directly to the command-line report](build-a-command-line-check-report.md).

<!-- The former Next link stays here. The three worked library lessons now lead to the command-line report. [Next · Build a complete command-line check report](build-a-command-line-check-report.md) -->
