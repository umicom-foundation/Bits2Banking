<!--
Umicom Bits2Banking
File: content/start/computer-to-c/editing/24-agreement.md

PURPOSE:
Recognise agreement even when both scores have changed.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recognise a change already present

At position 3 the original value is 72. Both later versions show 33. Compare the two later values before deciding whether to copy anything.

## 1. Name the four outcomes

The function `decide` uses an enumeration. `AGREE` means the later values match. `KEEP` retains the current change. `TAKE` uses the incoming change. `CHECK` asks for a decision when the two changes disagree.

![Compare the two later readings. ^--------------^](../../../assets/illustrations/c-workshop/score-series/edit-24-trace.svg)

## 2. Read `already-applied.c`

Save these supporting files in the same folder. [resolve-score.h](../../../labs/native/score-series/resolve-score.h) and [resolve-score.c](../../../labs/native/score-series/resolve-score.c)

Save [already-applied.c](../../../labs/native/score-series/already-applied.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "resolve-score.h"
#include <stdio.h>

int main(void)
{
    enum action answer = decide(72, 33, 33);
    printf("Agree: %d\n", answer == AGREE);
    return answer != AGREE;
}
```

Only the first condition is needed for this call. Follow the return to `main`. Comparing the result with `AGREE` gives 1. This small program makes a decision without editing a table.

### How `resolve-score.c` works

The order of these checks gives agreement priority. An unresolved difference is reported separately from the other three choices.

#### resolve-score.h

```c
#ifndef RESOLVE_SCORE_H
#define RESOLVE_SCORE_H

enum action { AGREE, KEEP, TAKE, CHECK };
enum action decide(int base, int current, int incoming);
#endif
```

#### resolve-score.c

```c
#include "resolve-score.h"

enum action decide(int base, int current, int incoming)
{
    if (current == incoming)
        return AGREE;
    if (current == base)
        return TAKE;
    if (incoming == base)
        return KEEP;
    return CHECK;
}
```

## 3. Build and check the result

Choose one terminal in the folder containing `already-applied.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra already-applied.c resolve-score.c -o already-applied.exe
.\already-applied.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra already-applied.c resolve-score.c -o already-applied
./already-applied
echo $?
```

![Check the returned choice. Agree: 1](../../../assets/illustrations/c-workshop/score-series/edit-24-result.svg)

Try the triple `72, 72, 72`. The later readings agree here as well. If the result is different, check whether the function compares the current and incoming values before looking at the original.

[Practice guide](../../../simple-steps/check-an-edition.md) · [File and compiler reference](../../../wiki/caption-editor.md)

[Previous](23-three-copies.md) · [Episode 186](../../../videos/scripts/meet-umicom/186-agreement.md) · [Next](25-old-note.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Compare two independent changes with each other before raising a conflict.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
