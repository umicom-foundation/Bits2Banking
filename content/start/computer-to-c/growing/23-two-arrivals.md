<!--
Umicom Bits2Banking
File: content/start/computer-to-c/growing/23-two-arrivals.md

PURPOSE:
Keep five results if the second of two proposed additions repeats a position.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Accept two additions together

Start with five positions. Try adding `6,72` followed by `6,33`. Both scores are allowed, but the requests repeat position 6. The pair must be accepted together.

## 1. Try both on the copy

The function `add_two` makes an independent draft. It appends the first request and tries the second only if the first succeeds. Failure releases the draft and returns 0. Success releases the old allocation and hands the new one to the caller.

![Follow the pair. Second request 6,33            reject draft](../../../assets/illustrations/c-workshop/score-series/grow-23-trace.svg)

## 2. Read `two-results.c`

Save these supporting files in the same folder. [score-pair.h](../../../labs/native/score-series/score-pair.h) and [score-pair.c](../../../labs/native/score-series/score-pair.c) · [result-list.h](../../../labs/native/score-series/result-list.h) and [result-list.c](../../../labs/native/score-series/result-list.c) · [sample-list.h](../../../labs/native/score-series/sample-list.h) and [sample-list.c](../../../labs/native/score-series/sample-list.c) · [list-copy.h](../../../labs/native/score-series/list-copy.h) and [list-copy.c](../../../labs/native/score-series/list-copy.c)

Save [two-results.c](../../../labs/native/score-series/two-results.c) in your [practice folder](00-files.md), or type the program below and use that filename.

```c
#include "sample-list.h"
#include "list-copy.h"
#include <stdio.h>

int main(void)
{
    struct list list = {0};
    if (!sample(&list, 5))
        return 1;
    struct result first = {6, 72};
    int bad = add_two(&list, first, (struct result){6, 33});
    printf("After duplicate: %zu\n", list.count);
    int good = add_two(&list, first, (struct result){7, 33});
    printf("After distinct positions: %zu\n", list.count);
    int ok = !bad && good && list.count == 7;
    release(&list);
    return !ok;
}
```

The second call starts from the original five results and uses two different positions. If the first attempt had left a sixth record behind, this second attempt would run into the same position again.

## 3. Build and check the result

Choose one terminal in the folder containing `two-results.c`. Run the compiler command first. If it reports an error, correct it before running the program. The last command shows the exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra two-results.c score-pair.c result-list.c sample-list.c list-copy.c -o two-results.exe
.\two-results.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra two-results.c score-pair.c result-list.c sample-list.c list-copy.c -o two-results
./two-results
echo $?
```

![Compare the two counts. After duplicate: 5](../../../assets/illustrations/c-workshop/score-series/grow-23-result.svg)

Change the second request in the first pair to `{7, 101}`. Expect five rows after the out-of-range score and seven after the valid pair. If both attempts fail, check the positions in the second call.

[Practice guide](../../../simple-steps/check-the-growing-guide.md) · [File and compiler reference](../../../wiki/growing-album.md)

[Previous](22-independent-draft.md) · [Episode 223](../../../videos/scripts/meet-umicom/223-two-arrivals.md) · [Next](24-handover-guide.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Reject a whole submission if one new number conflicts with the open guide.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Accept two new photographs together

The photographs are a pair for a two-page spread. The editor wants both together. A single accepted page would leave the facing page empty.

## 1. Review the two requests

Read `repeat-extra.csv`. The first row of data is a new number, 24. The second uses 17, already present in `five-views.csv`. Each input is valid on its own. The conflict appears when you try to put them together.

![The pair repeats the ID used for the lift in the guide.](../../../assets/illustrations/office-video/album-two-arrivals-desk.png)

## 2. Save `two-arrivals.c`

Use the [practice folder and support files](00-files.md). Also include [the draft helper](00-files.md#album-copyh).

```c
#include "album-copy.h"
#include "album-file.h"
#include <stdio.h>

int main(int argc, char *argv[])
{
    struct Album guide = {0}, pair = {0};
    size_t line;
    if (argc != 2) {
        puts("Supply the extra list");
        return 1;
    }
    if (load_album("five-views.csv", &guide, &line) != READ_OK) return 1;
    if (load_album(argv[1], &pair, &line) != READ_OK) {
        release_album(&guide);
        return 1;
    }
    int problem;
    enum Addition reply = add_group(&guide, &pair, &problem);
    if (reply == REPEATED) printf("Repeated number %d\n", problem);
    else if (reply != ADDED) puts("Cannot prepare the pair");
    printf("Pages %zu\n", guide.count);
    puts(album_find(&guide, 24) ? "Desk included" : "Desk absent");
    release_album(&pair);
    release_album(&guide);
    return reply != ADDED;
}
```

## 3. Compile and run

Choose the commands for your system. If the compiler reports an error, stop before running an older copy.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra two-arrivals.c album-copy.c album-file.c album.c csv-picture.c record.c -o two-arrivals.exe
.\two-arrivals.exe repeat-extra.csv
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra two-arrivals.c album-copy.c album-file.c album.c csv-picture.c record.c -o two-arrivals
./two-arrivals repeat-extra.csv
```

## 4. Check the result

Compare your terminal with this example.

```text
Repeated number 17
Pages 5
Desk absent
```

The program returns 1 for this planned refusal. It added 24 only to the draft. When 17 was refused it released the entire draft. The original five pictures remained available.

![A rejected pair leaves the original guide at five pages. The new pair brings it to seven.](../../../assets/illustrations/office-video/album-two-arrivals-result.png)

## 5. Try one change

Use `extra-views.csv` as the argument instead. Both numbers are new. Expect `Pages 7` and `Desk included`. Read the code in `add_group`. Find the exact point at which it releases the original album.

[Previous](22-independent-draft.md) · [Next](24-handover-guide.md) · [Course contents](index.md) · [Office conversation 223](../../../videos/scripts/meet-umicom/223-two-arrivals.md)

-->
