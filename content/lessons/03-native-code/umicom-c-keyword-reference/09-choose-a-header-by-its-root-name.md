<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/09-choose-a-header-by-its-root-name.md

PURPOSE:
Choose a header by its root name in a guided native tools course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Choose a header by its root name

![Umicom](../../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom](../../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Choose a header in Umicom C · Step 2 of 2

Keep queue.c, normal.h and the terminal from the previous lesson. This exercise uses a compiler that supports angle brackets in its supplied-header profile. A quoted name may find a nearby setting. A bracketed name selects a name from the root of the supplied table.

## 1. Give the queue two settings

Keep the line #define LIMIT 8 in normal.h. Create nearby.h with the line below.

~~~c
#define LIMIT 19
~~~

Create entry.h with the include below. Replace the contents of your practice queue.c with the small program that follows.

~~~c
#include "normal.h"
~~~

~~~c
#include "cfg/entry.h"

int main(void)
{
    return LIMIT;
}
~~~

## 2. Ask for the nearby setting

~~~powershell
& $uc run queue.c --header cfg/entry.h entry.h --header cfg/normal.h nearby.h --header normal.h normal.h
~~~

~~~bash
umicom-c run queue.c --header cfg/entry.h entry.h --header cfg/normal.h nearby.h --header normal.h normal.h
~~~

Expect Result: 19. Although entry.h is on disk beside queue.c, its logical name is cfg/entry.h. The quoted lookup tries cfg/normal.h first and reads the setting from nearby.h.

## 3. Ask for the shared setting

Change only entry.h to the line below. Save it and repeat the same command.

~~~c
#include <normal.h>
~~~

Expect Result: 8. The supplied root contains normal.h. If the root entry is absent, a bracketed lookup cannot use cfg/normal.h instead. It also does not look in a system include directory.

~~~text
Quoted name inside cfg/entry.h → try cfg/normal.h, then normal.h.
Bracketed name                → try normal.h.
~~~

## 4. Use the header to read a statement row

Keep the same editor and terminal. A statement row such as A,7,9 has three fields. Each comma ends one field and starts the next. This example checks the two punctuation positions in that particular row. Quoted fields and file input come later.

[Download the program](../../../courses/umicom-c-keyword-reference/examples/count-fields.c) · [Download the format header](../../../courses/umicom-c-keyword-reference/examples/format.h)

Save both files in your practice folder. Open format.h. A header holds a setting the program reads before it runs. With USE_TABS set to false, FIELD_SEPARATOR means a comma. With true, it means a tab.

Open count-fields.c. The two variables hold the commas from A,7,9. The count starts at 1 for the first field. Each comparison adds 1 for a match or 0 for a different character.

~~~text
Start with 1 field.
If the first boundary matches the separator, add 1.
If the second boundary matches the separator, add 1.
Return the number of fields.
~~~

In PowerShell, use the compiler path you set during the workspace lesson.

~~~powershell
& $uc run count-fields.c --header format.h format.h
~~~

In Bash, run this command.

~~~bash
umicom-c run count-fields.c --header format.h format.h
~~~

Expect Result: 3. The first format.h on the command line is the name in the include directive. The second is the file on your disk. Now change false to true in format.h, save it and run the same command. Expect Result: 1. Neither comma matches a tab. Restore false to use the comma format again.

If the compiler cannot find the header, check that both files are in the terminal’s current folder and named exactly as shown. If it rejects the character or Boolean definition, use an Umicom C build that supports these two forms.

<details markdown="1"><summary>Count the same fields in ten other languages</summary>

Each example uses the same boundaries and separator. The assembly instructions take the two characters in a0 and a1 and the separator in a2.

| Language course | Count the fields |
| --- | --- |
| [C](../../learning-c/choose-a-journey-limit.md) | `int fields = 1 + (first == sep) + (second == sep);` |
| [C++](../learning-cpp/choose-a-journey-limit.md) | `int fields = 1 + (first == sep) + (second == sep);` |
| [D](../learning-d/choose-a-journey-limit.md) | `int fields = 1 + (first == sep ? 1 : 0) + (second == sep ? 1 : 0);` |
| [Java](../learning-java/choose-a-journey-limit.md) | `int fields = 1 + (first == sep ? 1 : 0) + (second == sep ? 1 : 0);` |
| [Python](../../02-programming/learning-python/choose-a-journey-limit.md) | `fields = 1 + int(first == sep) + int(second == sep)` |
| [JavaScript](../../04-web/learning-javascript/choose-a-journey-limit.md) | `const fields = 1 + Number(first === sep) + Number(second === sep);` |
| [Rust](../learning-rust/foundations/03-review-the-rust-basics.md) | `let fields = 1 + ((first == sep) as i32) + ((second == sep) as i32);` |
| [Pascal](../../02-programming/learning-pascal/foundations/03-review-the-pascal-basics.md) | `fields := 1 + Ord(first = sep) + Ord(second = sep);` |
| [FreeBASIC](../learning-freebasic/choose-a-journey-limit.md) | `Dim fields As Integer = 1 + IIf(first = sep, 1, 0) + IIf(second = sep, 1, 0)` |

[RISC-V Assembly](../learning-riscv-assembly/choose-a-journey-limit.md) returns the count in a0.

~~~asm
xor t0, a0, a2
seqz t0, t0
xor t1, a1, a2
seqz t1, t1
add a0, t0, t1
addi a0, a0, 1
~~~

</details>


## Read the same choice in another language

Selecting an include file happens before the program runs. Many languages choose a value inside a running program instead. The linked journey lessons compare that ordinary decision with identical inputs and show their expected results.

[C](../../learning-c/choose-a-journey-limit.md) · [C++](../learning-cpp/choose-a-journey-limit.md) · [Java](../learning-java/choose-a-journey-limit.md) · [D](../learning-d/choose-a-journey-limit.md) · [Python](../../02-programming/learning-python/choose-a-journey-limit.md) · [Rust](../learning-rust/foundations/03-review-the-rust-basics.md) · [Pascal](../../02-programming/learning-pascal/foundations/03-review-the-pascal-basics.md) · [JavaScript](../../04-web/learning-javascript/choose-a-journey-limit.md) · [FreeBASIC](../learning-freebasic/choose-a-journey-limit.md) · [RISC-V Assembly](../learning-riscv-assembly/choose-a-journey-limit.md)

[Previous · Run a program with an optional header](08-run-a-program-with-an-optional-header.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-c-keyword-reference/lessons/09-choose-a-header-by-its-root-name.html)
