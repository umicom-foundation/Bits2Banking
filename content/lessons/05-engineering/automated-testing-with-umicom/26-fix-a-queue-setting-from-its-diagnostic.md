<!--
Umicom Bits2Banking
File: content/lessons/05-engineering/automated-testing-with-umicom/26-fix-a-queue-setting-from-its-diagnostic.md

PURPOSE:
Check a local program, use the reported location to repair a supplied header, then run it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Fix a queue setting from its diagnostic

A small utility reports how many queue slots remain. The limit comes from a header, a separate text file that supplies the program with a definition. You will check a working copy, introduce one error and use the reported location to repair it.

## 1. Put both files in a practice folder

- [Queue utility](../../../labs/native/queue-diagnostics/queue_request.uc)
- [Queue settings](../../../labs/native/queue-diagnostics/queue-settings.h)

Save `queue_request.uc` and `queue-settings.h` together in a folder where you can edit files. Open a terminal in that folder. The program uses the queue limit and subtracts the two reserved slots.

~~~c
#include "queue_settings.h"

int main(void) {
    int reserved_slots = 2;
    return QUEUE_LIMIT - reserved_slots;
}
~~~

Make a copy of the header with a space in its name. In PowerShell, run the first command. In Bash, run the second.

~~~powershell
Copy-Item -LiteralPath './queue-settings.h' -Destination './queue settings.h'
~~~

~~~bash
cp ./queue-settings.h 'queue settings.h'
~~~

## 2. Check the working program

In either shell, run the following command. It needs an Umicom C compiler whose help lists `check SOURCE --diagnostics=gcc`.

~~~text
umicom-c check queue_request.uc --diagnostics=gcc --header queue_settings.h "queue settings.h"
~~~

The name `queue_settings.h` is the name after `#include` in the program. The quoted path is the file to read from your folder. Expect a line that starts with `Syntax and bytecode structure accepted:`. The check examines the source without running the calculation.

## 3. Find a mistake in the header

Open `queue settings.h`. Replace the line `#define QUEUE_LIMIT 40` with `#error "queue limit is missing"`, then save it. Repeat the same check. The `#error` directive deliberately tells the compiler to stop.

*Editor location mock-up. With the supplied header, the directive is on line 16.*

~~~text
queue settings.h:16:1: error: selected #error directive
└──── file ────┘ │ │
                 │ └─ start of the directive
                 └─── line in the supplied header
~~~

Open the path named before the line and column. The program includes `queue_settings.h`, but the error points to your physical copy, `queue settings.h`. Read that file to see the quoted message you wrote.

## 4. Restore the setting and run the program

Replace your `#error` line with `#define QUEUE_LIMIT 40`. Save the file and run the check from step 2 again. When it is accepted, run the utility.

~~~text
umicom-c run queue_request.uc --header queue_settings.h "queue settings.h"
~~~

Look for `Result: 38`. If the compiler says it cannot open the header, check your current directory, the spelling of `queue settings.h` and the quotes around it.

## Check your understanding

Which value would leave 10 slots after reserving two? Change 40 to 12 in your copy, repeat the check and run the utility. Expect `Result: 10`. The program file stays the same.

- [Course contents](index.md)
- [Standalone lesson](../../../courses/automated-testing-with-umicom/lessons/26-fix-a-queue-setting-from-its-diagnostic.html)
- [Find the right file in a build log](25-find-the-right-file-in-a-build-log.md)
