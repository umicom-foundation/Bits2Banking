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

## Read the same choice in another language

Selecting an include file happens before the program runs. Many languages choose a value inside a running program instead. The linked journey lessons compare that ordinary decision with identical inputs and show their expected results.

[C](../../learning-c/choose-a-journey-limit.md) · [C++](../learning-cpp/choose-a-journey-limit.md) · [Java](../learning-java/choose-a-journey-limit.md) · [D](../learning-d/choose-a-journey-limit.md) · [Python](../../02-programming/learning-python/choose-a-journey-limit.md) · [Rust](../learning-rust/foundations/03-review-the-rust-basics.md) · [Pascal](../../02-programming/learning-pascal/foundations/03-review-the-pascal-basics.md) · [JavaScript](../../04-web/learning-javascript/choose-a-journey-limit.md) · [FreeBASIC](../learning-freebasic/choose-a-journey-limit.md) · [RISC-V Assembly](../learning-riscv-assembly/choose-a-journey-limit.md)

[Previous · Run a program with an optional header](08-run-a-program-with-an-optional-header.md) · [Course contents](index.md) · [HTML edition](../../../courses/umicom-c-keyword-reference/lessons/09-choose-a-header-by-its-root-name.html)
