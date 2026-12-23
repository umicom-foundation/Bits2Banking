<!--
Umicom Bits2Banking
File: content/start/computer-to-c/named-marks/21-type-one-card.md

PURPOSE:
Check the name and decimal line together and retain the prior pair on failure.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check both parts of a request

Start with the saved pair `sum=9`. Offer a replacement. A successful request must supply both a valid name and a valid line number.

## 1. Build a separate entry

The function copies the name into a zero-initialised structure. The first unused byte ends the name. The number field allows one or two decimal digits. The converter also checks the actual line limit.

![Check the proposed replacement. Number      rejected at x](../../../assets/illustrations/c-workshop/score-series/named-21-trace.svg)

## 2. Read `parse-label.c`

Save these supporting files in the same folder. [bounded.h](../../../labs/native/score-series/bounded.h) and [bounded.c](../../../labs/native/score-series/bounded.c) · [line-choice.h](../../../labs/native/score-series/line-choice.h) and [line-choice.c](../../../labs/native/score-series/line-choice.c) · [line-names.h](../../../labs/native/score-series/line-names.h) and [line-names.c](../../../labs/native/score-series/line-names.c) · [read-binding.h](../../../labs/native/score-series/read-binding.h) and [read-binding.c](../../../labs/native/score-series/read-binding.c)

Save [parse-label.c](../../../labs/native/score-series/parse-label.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "read-binding.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2)
        return 2;
    struct label item = {"sum", 9};
    int ok = parse_binding(argv[1], 13, &item);
    printf("Accepted: %d\n%s -> %zu\n", ok, item.name, item.line);
    return !ok;
}
```

Only the final assignment changes the caller’s entry. When the last character is an x, the existing name and number survive together. The success flag tells you whether the printed pair is the new one.

### Using `line-choice.c`

The number reader checks a complete decimal string and the upper limit. We only need line_number from this module here.

### How `read-binding.c` works

Find the separator, check the two fields and copy the completed entry into the caller’s structure.

<details markdown="1">
<summary>Read read-binding.h</summary>

```c
#ifndef BTB_READ_BINDING_H
#define BTB_READ_BINDING_H
#include "line-names.h"

/* In this file format, line numbers have one or two digits. */
enum { BIND_BYTES = NAME_BYTES - 1 + 1 + 2 + 1 };
int parse_binding(const char *text, size_t last, struct label *out);
#endif
```

</details>

<details markdown="1">
<summary>Read read-binding.c</summary>

```c
#include "read-binding.h"
#include "line-choice.h"
#include <string.h>

int parse_binding(const char *text, size_t last, struct label *out)
{
    const char *eq = strchr(text, '=');
    if (!eq || eq == text || (size_t)(eq - text) >= NAME_BYTES)
        return 0;
    struct label draft = {0};
    memcpy(draft.name, text, (size_t)(eq - text));
    /* Only digits may follow the separator. A second '=' fails here too. */
    if (!valid_name(draft.name) || strlen(eq + 1) > 2 ||
        !line_number(eq + 1, last, &draft.line))
        return 0;
    *out = draft;
    return 1;
}
```

</details>

## 3. Build and check the result

Choose one terminal in the folder containing `parse-label.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra parse-label.c bounded.c line-choice.c line-names.c read-binding.c -o parse-label.exe
.\parse-label.exe average=10x
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra parse-label.c bounded.c line-choice.c line-names.c read-binding.c -o parse-label
./parse-label average=10x
echo $?
```

![Compare failure with success. sum -\> 9](../../../assets/illustrations/c-workshop/score-series/named-21-result.svg)

Compare `average=10`, `average=14`, `average=0` and `average=01`. Expect 10, the original 9, the original 9 and 1 respectively. Leading zeroes are allowed within the two-digit limit.

[Check the original listing](00-files.md#4-read-the-original-program) · [File and compiler reference](../../../wiki/named-marks.md)

[Previous](20-find-an-equals.md) · [Episode 333](../../../videos/scripts/meet-umicom/333-type-one-card.md) · [Next](22-name-the-view.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Reject an invalid entry before it can occupy a place in the list.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Accept a complete name and number together

The photographer asks you to type `window=17`. A stray letter on the end might change the meaning of a reference. Check every digit and the label before saving either one.

## 1. Follow the text into the helper

In [accept_card](00-files.md#card-textc) the divider tells you how many characters to copy. The helper writes a zero byte after those characters. [mark_number](00-files.md#mark-numberc) then requires one to three digits with no leading zero. Only a complete number reaches `add_mark`.

![Only the complete pair takes a place.](../../../assets/illustrations/office-video/names-type-one-card-desk.png)

## 2. Save `type-one-card.c`

Use the [practice folder and support files](00-files.md). Use the source files in the command below and their headers.

```c
#include "card-text.h"
#include <stdio.h>

int main(void)
{
    struct Shelf shelf = {0};
    const char *lines[] = {
        "window=17B", "=12", "east=8=9",
        "west door=12", "window=17", "window=30"
    };
    for (size_t i = 0; i < sizeof lines / sizeof lines[0]; ++i) {
        enum Change r = accept_card(&shelf, lines[i]);
        printf("%s  %s  %zu\n", lines[i], change_message(r), shelf.count);
    }
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra type-one-card.c card-text.c named-marks.c mark-number.c -o type-one-card.exe
.\type-one-card.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra type-one-card.c card-text.c named-marks.c mark-number.c -o type-one-card
./type-one-card
```

## 4. Check the result

Compare your terminal with this example.

```text
window=17B  Check the number  0
=12  Check the name  0
east=8=9  Check the number  0
west door=12  Done  1
window=17  Done  2
window=30  Name already used  2
```

The first attempt at window leaves the count at zero. Its name is available when a correct entry arrives. The last attempt has a good number but asks for an occupied name. This helper checks the format and the list. A separate guide lookup checks that a photograph exists.

![The first refusal leaves window available for a correct request.](../../../assets/illustrations/office-video/names-type-one-card-result.png)

## 5. Try one change

Try `"ramp=021"` followed by `"ramp=21"`. The first has a leading zero. Check that the second can still claim the name.

[Previous](20-find-an-equals.md) · [Next](22-name-the-view.md) · [Course contents](index.md) · [Office conversation 333](../../../videos/scripts/meet-umicom/333-type-one-card.md)

-->
