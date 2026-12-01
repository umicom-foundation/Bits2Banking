<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/08-run-a-program-with-an-optional-header.md

PURPOSE:
Run a program with an optional header in a guided native tools course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Run a program with an optional header

![Umicom](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Choose a header in Umicom C · Step 1 of 2

[Open the compiler and editor setup](set-up-your-workspace.md)

A header is a source file that a program can include. Here it holds one setting for the number of items in a queue. Prepare an editor, an empty folder and the Umicom C compiler before typing the program.

## 1. Prepare the workspace

Open the editor and terminal described in this course’s Set up your workspace lesson. Create an empty folder called queue-practice, open it in the editor, then open its terminal. In PowerShell use the full compiler path saved in $uc during setup. In Bash the examples assume umicom-c is on PATH. Type the version command first.

~~~powershell
& $uc --version
~~~

~~~bash
umicom-c --version
~~~

Look for the compiler version. If PowerShell says the command is invalid, set $uc to the full path of your umicom-c.exe in this terminal. If Bash cannot find the compiler, use its full path in place of umicom-c.

## 2. Write the fallback

Create queue.c in the empty folder and save the complete program below. The question after #if asks if the logical name normal.h was supplied to the compiler.

~~~c
#if __has_include("normal.h")
#include "normal.h"
#else
#define LIMIT 4
#endif

int main(void)
{
    return LIMIT;
}
~~~

~~~text
If the caller supplied normal.h, use its setting.
Otherwise use 4.
Return the setting.
~~~

## 3. Observe both results

~~~powershell
& $uc run queue.c
~~~

~~~bash
umicom-c run queue.c
~~~

Expect Result: 4. Now create normal.h beside queue.c and save the one line below.

~~~c
#define LIMIT 8
~~~

~~~powershell
& $uc run queue.c --header normal.h normal.h
~~~

~~~bash
umicom-c run queue.c --header normal.h normal.h
~~~

Expect Result: 8. The first normal.h on the command line names the entry inside the compiler. The second names the file that supplies its bytes. Leaving the file on disk and omitting --header selects 4 again.

[Previous · Compare negative division and remainder](07-compare-negative-division.md) · [Course contents](index.md) · [Next · Choose a header by its root name](09-choose-a-header-by-its-root-name.md) · [HTML edition](../../../courses/umicom-c-keyword-reference/lessons/08-run-a-program-with-an-optional-header.html)
