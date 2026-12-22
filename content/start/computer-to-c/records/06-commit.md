<!--
Umicom Bits2Banking
File: content/start/computer-to-c/records/06-commit.md

PURPOSE:
Validate both fields of a score record before replacing the caller’s value.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keep the previous record when a check fails

Start with the record `1: 72`. The next line is `2: 101`. Its position is valid but its score is too high. If we change the saved position immediately, we could end up with `2: 72`, a record that neither line supplied.

## 1. Prepare a separate record

Keep the old value in `saved`. The function `accept` builds a local record called `candidate`. This complete program includes the two earlier checkers. Save it as one file and compile it on its own.

![Check before assignment. Only a complete candidate can replace the saved record.](../../../assets/illustrations/c-workshop/score-series/record-06-trace.svg)

## 2. Find the only write to the caller

After a successful position check the line begins with one digit, a colon and a space. That is why `line + 3` points to the score field. If the score fails, the function returns before it writes to the caller.

Save [the complete accept-row.c example](../../../labs/native/score-series/accept-row.c) in the [practice folder](index.md), or type the following program and save it as `accept-row.c`.

```c
#include <stdio.h>

struct result {
    int position;
    int score;
};

static int position_of(const char *line)
{
    if (line[0] < '1' || line[0] > '3')
        return 0;
    if (line[1] != ':' || line[2] != ' ')
        return 0;
    return line[0] - '0';
}

static int score_of(const char *text)
{
    int score = 0;
    size_t i = 0;
    while (text[i] != '\0') {
        if (i == 3 || text[i] < '0' || text[i] > '9')
            return -1;
        score = 10 * score + (text[i] - '0');
        ++i;
    }
    if (i == 0 || score > 100)
        return -1;
    return score;
}

/* The caller supplies a string and a writable result. On rejection
   neither field in the caller's previous result may change. */
static int accept(const char *line, struct result *out)
{
    struct result candidate;
    candidate.position = position_of(line);
    if (!candidate.position)
        return 0;
    candidate.score = score_of(line + 3);
    if (candidate.score < 0)
        return 0;
    *out = candidate;
    return 1;
}

int main(void)
{
    struct result saved = {1, 72};
    int ok = accept("2: 101", &saved);
    printf("Accepted: %d  Saved: %d: %d\n", ok, saved.position, saved.score);
    int unchanged = !ok && saved.position == 1 && saved.score == 72;

    ok = accept("2: 73", &saved);
    printf("Accepted: %d  Saved: %d: %d\n", ok, saved.position, saved.score);
    int updated = ok && saved.position == 2 && saved.score == 73;
    return !(unchanged && updated);
}
```

On success `*out = candidate` copies both fields into the caller’s record. The two checks in `main` examine the return value and the stored fields. The first expects a refusal. The second expects an accepted change.

## 3. Build and check the result

Choose one terminal in the folder containing `accept-row.c`. If the compiler reports an error, correct it before running the program.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra accept-row.c -o accept-row.exe
.\accept-row.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra accept-row.c -o accept-row
./accept-row
echo $?
```

![Check both outcomes. The first call keeps both old values. The second replaces both.](../../../assets/illustrations/c-workshop/score-series/record-06-result.svg)

Expect a final status of 0. In a separate practice copy change the rejected input to `"4: 73"`. Both checks should still hold. Try `"2: 100"` there instead. The first check should now fail and the status should be 1, because 100 is a valid score.

[Previous](05-title.md) · [Episode 126](../../../videos/scripts/meet-umicom/126-half-a-record.md) · [Next](07-fgets.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Construct a candidate record before changing the destination.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Replace a picture only after both fields pass

Picture 5 is on screen. Someone enters `12: East entrance`. The number is fine, but the new title takes thirteen bytes. If we change the number straight away, we could end up showing picture 12 with picture 5’s title.

![The new number fits but East entrance exceeds the title limit.](../../../assets/illustrations/office-video/commit-old.png)

## 1. Describe the result

Create `record.h` in your practice folder. A header gives several programs the same definition of a picture. The `enum` gives a name to each possible result of checking the fields.

```c
#ifndef BTB_PICTURE_RECORD_H
#define BTB_PICTURE_RECORD_H

struct Picture {
    int id;
    char title[12];
};

enum Field { VALID, BAD_ID, BAD_SEPARATOR, BAD_TITLE };

/* Supply a terminated line without its line ending and a live destination.
   Only VALID replaces the destination. */
enum Field parse_record(const char *line, struct Picture *out);
const char *field_message(enum Field status);

#endif
```

## 2. Check the text in a separate file

Save `record.c` beside the header. A **parser** works out which parts of the line belong to which fields. Here it also validates them.

```c
#include "record.h"
#include <errno.h>
#include <stdlib.h>
#include <string.h>

static int valid_title(const char *text)
{
    size_t n = strlen(text);
    if (n == 0 || n > 11 || text[0] == ' ' || text[n - 1] == ' ') {
        return 0;
    }
    for (size_t i = 0; i < n; ++i) {
        unsigned char byte = (unsigned char)text[i];
        if (byte < 32 || byte > 126) {
            return 0;
        }
    }
    return 1;
}

enum Field parse_record(const char *line, struct Picture *out)
{
    if (line[0] < '1' || line[0] > '9') {
        return BAD_ID;
    }
    char *end;
    errno = 0;
    long id = strtol(line, &end, 10);
    if (errno == ERANGE || id > 999) {
        return BAD_ID;
    }
    if (*end != ':' || end[1] != ' ') {
        return BAD_SEPARATOR;
    }
    const char *title = end + 2;
    if (!valid_title(title)) {
        return BAD_TITLE;
    }
    /* A single assignment keeps a refused title from changing the old ID. */
    struct Picture next = {0};
    next.id = (int)id;
    memcpy(next.title, title, strlen(title) + 1);
    *out = next;
    return VALID;
}

const char *field_message(enum Field status)
{
    switch (status) {
    case VALID: return "OK";
    case BAD_ID: return "Check ID";
    case BAD_SEPARATOR: return "Expected colon and space after ID";
    case BAD_TITLE: return "Check title";
    }
    return "Unknown field result";
}
```

Trace `12: South gate`. The conversion stops at the colon. `end + 2` points to the S. Once the title fits, `memcpy` copies its bytes plus the final zero. Only `*out = next` changes the caller’s picture. An earlier return leaves it alone.

## 3. Try one refusal and one replacement

Save `candidate.c`. `&current` tells the parser where it may put a finished picture.

```c
#include "record.h"
#include <stdio.h>

int main(void)
{
    struct Picture current = {5, "Bay 2"};
    enum Field status = parse_record("12: East entrance", &current);
    printf("%s | %d: %s\n", field_message(status), current.id, current.title);
    status = parse_record("12: South gate", &current);
    printf("%s | %d: %s\n", field_message(status), current.id, current.title);
    return 0;
}
```

Compile the two `.c` files together. The compiler reads `record.h` through `#include`. Keep these three files for later lessons.

**PowerShell 7**

```powershell
gcc -std=c17 -Wall -Wextra candidate.c record.c -o candidate.exe
.\candidate.exe
```

**Ubuntu Bash**

```bash
gcc-14 -std=c17 -Wall -Wextra candidate.c record.c -o candidate
./candidate
```

![The old picture stays intact after rejection and a valid picture replaces it on the second call.](../../../assets/illustrations/office-video/commit-one.png)

Check the complete first line, including `5: Bay 2`. Then look for `12: South gate` on the second. If the linker cannot find `parse_record`, check that you included `record.c` in the command.

Try `"12x: South gate"`. Which check fails? Conversion stops at `x`, where the parser expected the colon.

[Previous](05-title.md) · [Next · Why is there a blank line after every picture?](07-fgets.md) · [Course contents](index.md)

[Read the office conversation for episode 126](../../../videos/scripts/meet-umicom/126-half-a-record.md) · [Compare the ID rule in five languages](25-compare-digits.md)

-->
