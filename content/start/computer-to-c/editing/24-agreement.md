<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/24-agreement.md

PURPOSE:
Compare two independent changes with each other before raising a conflict.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise an edit that is already there

Two people spotted the same spelling mistake. Both changed the original to `West door`. The two comparisons with the original give 1 and 1. Do you still need somebody to approve a choice between two different labels?

## 1. Compare the two new words

Write `Door "A"` at the top of your page. Draw a line to each of two copies of `West door`. Now read across the bottom. That third comparison tells you whether the two proposed outcomes agree.

Use [same_picture](00-files.md) so both the number and the title must agree. Here we know both copies differ from the starting label before we compare them with each other.

![Both people started with Door A and chose West door independently.](../../../assets/illustrations/office-video/caption-agreement-desk.png)

## 2. Save `agreement.c`

Use the [practice folder and support files](00-files.md). Use the headers from the first set of exercises.

```c
#include "edit.h"
#include <stdio.h>

int main(void)
{
    struct Picture original = {12, "Door \"A\""};
    struct Picture note = {12, "West door"};
    struct Picture latest = {12, "West door"};
    if (same_picture(&original, &note) ||
        same_picture(&original, &latest)) {
        puts("Try two changed copies");
        return 1;
    }
    if (same_picture(&note, &latest)) {
        puts("Already done");
    } else {
        puts("Review both names");
    }
    printf("Latest: %s\n", latest.title);
    return 0;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra agreement.c edit.c record.c -o agreement.exe
.\agreement.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra agreement.c edit.c record.c -o agreement
./agreement
```

## 4. Check the result

Compare your terminal with this example.

```text
Already done
Latest: West door
```

A request and a current picture can have matching content even when they came from separate files. Leave the current picture alone in this case. There is no new label to print as a result of the request.

![Matching captions need no second edit. A different capital letter requires a decision.](../../../assets/illustrations/office-video/caption-agreement-result.png)

## 5. Try one change

Type `"West Door"` for the latest copy. Only the capital D changes. Expect `Review both names` and `Latest: West Door`. The program makes an exact comparison and leaves the choice of spelling to a person.

[Previous](23-three-copies.md) · [Next](25-old-note.md) · [Course contents](index.md) · [Office conversation 186](../../../videos/scripts/meet-umicom/186-agreement.md)
