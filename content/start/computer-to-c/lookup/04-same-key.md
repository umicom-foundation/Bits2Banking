<!--
Umicom Bits2Banking
File: content/start/computer-to-c/lookup/04-same-key.md

PURPOSE:
Validate a complete request before comparing its key with a caption key.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
