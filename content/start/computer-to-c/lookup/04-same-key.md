<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/04-same-key.md

PURPOSE:
Lowercase a lookup key without changing the original function name.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Make a separate lowercase search key

A lookup tool can accept a mixture of uppercase and lowercase letters. Keep the entered text. Put a second spelling in a separate array for comparisons.

## 1. Leave room for the terminator

Count the six letters in `PrInTf`. A string also needs a zero byte at the end. A seven-byte array can hold this key. An array of six cannot.

![Keep the input. Bytes       1   2   3   4   5   6    7](../../../assets/illustrations/c-workshop/score-series/lookup-04-trace.svg)

## 2. Read `lower-key.c`

Save these supporting files in the same folder. [io-names.h](../../../labs/native/score-series/io-names.h) and [io-names.c](../../../labs/native/score-series/io-names.c)

Save [lower-key.c](../../../labs/native/score-series/lower-key.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "io-names.h"
#include <stdio.h>

int main(void)
{
    const char *input = "PrInTf";
    char key[NAME_SIZE];
    if (!fold_name(input, key, sizeof key))
        return 1;
    printf("Input: %s\nKey: %s\n", input, key);
    return !matches("printf", key, EXACT);
}
```

`fold_name` checks the length before writing. It converts each input byte to `unsigned char` before passing it to `tolower`. The example uses the initial C locale and ordinary English letters. This byte-by-byte method is unsuitable for general Unicode case conversion.

### How `io-names.c` works

Keep the nine standard I/O names in one place. Read the branch of matches that corresponds to each kind of search.

#### io-names.h

```c
#ifndef BTB_IO_NAMES_H
#define BTB_IO_NAMES_H
#include <stddef.h>

enum { NAME_SIZE = 32, IO_COUNT = 9 };
enum mode { EXACT, PREFIX, PART };
extern const char *const io_names[IO_COUNT];
int fold_name(const char *text, char *out, size_t size);
int matches(const char *name, const char *key, enum mode how);
size_t show_names(const char *key, enum mode how);
#endif
```

#### io-names.c

```c
#include "io-names.h"
#include <ctype.h>
#include <stdio.h>
#include <string.h>

/* The spelling in the library stays unchanged. These nine names
   are a sample of stdio.h, in ASCII order. */
const char *const io_names[IO_COUNT] = {
    "fgets", "fprintf", "fscanf", "printf", "puts",
    "scanf", "snprintf", "sprintf", "sscanf"
};

int fold_name(const char *text, char *out, size_t size)
{
    size_t n = strlen(text);
    if (!n || n >= size)
        return 0;
    for (size_t i = 0; i < n; ++i)
        out[i] = (char)tolower((unsigned char)text[i]);
    out[n] = '\0';
    return 1;
}

int matches(const char *name, const char *key, enum mode how)
{
    if (!*key)
        return 0;
    switch (how) {
    case EXACT:  return strcmp(name, key) == 0;
    case PREFIX: return strncmp(name, key, strlen(key)) == 0;
    case PART:   return strstr(name, key) != NULL;
    }
    return 0;
}

size_t show_names(const char *key, enum mode how)
{
    size_t count = 0;
    for (size_t i = 0; i < IO_COUNT; ++i)
        if (matches(io_names[i], key, how)) {
            puts(io_names[i]);
            ++count;
        }
    return count;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `lower-key.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra lower-key.c io-names.c -o lower-key.exe
.\lower-key.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra lower-key.c io-names.c -o lower-key
./lower-key
echo $?
```

![Check both spellings. Key: printf](../../../assets/illustrations/c-workshop/score-series/lookup-04-result.svg)

Try `char key[6];`. The helper should refuse the request before printing and the program returns 1. Change 6 to 7, rebuild and check that the original still contains capital letters.

[Practice guide](../../../simple-steps/three-caption-requests.md) · [File and compiler reference](../../../wiki/caption-lookup.md)

[Previous](03-capital-letter.md) · [Episode 247](../../../videos/scripts/meet-umicom/247-same-key.md) · [Next](05-sort-the-keys.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Validate a complete request before comparing its key with a caption key.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Give the request and caption the same key

Keep the label Lift in the booklet. Ask a second person to type the name as they would on a phone. The two spellings can differ in capitalisation. Decide which differences to accept.

## 1. Plan the two conversions

Use the desk key files from the setup page. They accept one to eleven printable ASCII characters with no space at either end. They keep spaces inside the heading. Predict the keys for `Lift` and `LIFT`.

![Both Lift and LIFT have the lower-case key lift.](../../../assets/illustrations/office-video/desk-same-key-desk.png)

## 2. Save `same-key.c`

Use the [practice folder and support files](00-files.md). Include the [desk key files](00-files.md#desk-keyh).

```c
#include "desk-key.h"
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[])
{
    struct DeskKey printed, request;
    if (argc != 2 || !desk_key(argv[1], &request)) {
        puts("Check the caption");
        return 1;
    }
    if (!desk_key("Lift", &printed)) return 1;
    printf("Caption key  %s\n", printed.text);
    printf("Request key  %s\n", request.text);
    puts(strcmp(printed.text, request.text) == 0 ? "Same" : "Different");
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra same-key.c desk-key.c -o same-key.exe
.\same-key.exe LIFT
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra same-key.c desk-key.c -o same-key
./same-key LIFT
```

## 4. Check the result

Compare your terminal with this example.

```text
Caption key  lift
Request key  lift
Same
```

The program checks `argc` before reading `argv[1]`. The second argument is the text you typed after the program name. Both calls use the same helper. It builds a temporary key and assigns the result only when the last character has been checked.

![An internal space is allowed. A space at the end triggers a correction.](../../../assets/illustrations/office-video/desk-same-key-result.png)

## 5. Try one change

Run again with `"Lift "`, keeping the space before the closing quote. Expect `Check the caption`. Try `"Lift lobby"`. The space is inside the name, so the input is valid and the comparison says Different.

[Previous](03-capital-letter.md) · [Next](05-sort-the-keys.md) · [Course contents](index.md) · [Office conversation 247](../../../videos/scripts/meet-umicom/247-same-key.md)

-->
