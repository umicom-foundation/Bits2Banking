<!--
Umicom Bits2Banking
File: content/start/computer-to-c/partial-names/00-files.md

PURPOSE:
Prepare a compiler, one source listing and the files for the search exercises.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Prepare the C files for partial name searches

The first twelve programs need a C compiler and a plain text editor. Later examples also use the text of the three-number average program. You can save the files as you come to them.

## 1. Open a terminal

On Windows press the Windows key, type PowerShell and open PowerShell 7. The older screenshot highlights Windows PowerShell, a separate version. On Linux open a terminal running Bash. Start in a folder where you can create files.

![Find PowerShell using Windows Search](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Type `gcc --version` and press Enter. Look for the compiler version on the first line. If you see a message saying GCC is not recognised, [check the compiler location in PowerShell](../../first-workspace/02-find-gcc.md). On Linux check that the GCC package is installed. Use the same terminal for the next step.

## 2. Make a folder

If a folder with this name exists, choose another name and change it in both commands.

**PowerShell on Windows**

```powershell
New-Item -ItemType Directory -Name c-fragments
Set-Location -LiteralPath c-fragments
```

**Bash on Linux**

```bash
mkdir c-fragments
cd c-fragments
```

## 3. Save and run the first example

1. Open a blank document in your editor. The screenshots come from the average exercise. For this lesson use the filename `prefix-pair.c`.
2. Open [Compare the first two letters of a name](01-remember-east.md). Copy the C program from the include line to the last closing brace, or save the linked file below.
3. Choose **Save As** and select the folder you created. If your editor offers a file type, choose **All files**. Confirm that the name ends in `.c` without an extra `.txt`.

![An empty C document in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

Main program · [prefix-pair.c](../../../labs/native/score-series/prefix-pair.c)

Use the Open command to check the file. Keep the editor open beside the terminal.

![Use the Open command in the editor](../../../assets/screenshots/c-average-open-command.png)

Run the first command in the terminal you chose. If the compiler reports an error, check the first line it mentions and try again. When compilation succeeds, use the next command to run the program. The last command prints its exit status.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra prefix-pair.c -o prefix-pair.exe
.\prefix-pair.exe
$LASTEXITCODE
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra prefix-pair.c -o prefix-pair
./prefix-pair
echo $?
```

```text
Whole name: 0
First two: 1
```

The exit status should be zero. Here zero means the whole names differ and one means the first two letters agree. If you see the wrong program, check the filename after `-o` in your compiler command.

## 4. Read the original program

Save [average-before.txt](../../../labs/native/score-series/average-before.txt) for lessons that ask for the original source. Leave line 2 empty. These exercises read it as text. Use the [numbered version](../lookup/28-printed-index.md) to check your copy.

```c
#include <stdio.h>

int main(void)
{
    float a, b, c, d, average;
    printf("Enter three numbers: ");
    if (scanf("%f %f %f", &a, &b, &c) != 3)
        return 1;
    d = a + b + c;
    average = d / 3.0;
    printf("The average is %f\n", average);
    return 0;
}
```

Find both calls to `printf`. The first displays a prompt on line 6. The second prints the result on line 11. The assignments on lines 9 and 10 add the inputs and divide their sum by three.

## 5. Add supporting files

From lesson 15 onwards, save the linked support files beside your main program. A header ending in `.h` declares the functions and types. Its partner ending in `.c` contains the function definitions. Use the compiler command for your lesson. Compiling every C file at once would include several different main functions.

If you see a missing header diagnostic, check the folder and spelling. For an undefined reference check the supporting C filenames in the compiler command. The [file and compiler reference](../../../wiki/partial-names.md) lists all forty commands.

## 6. Prepare the saved lists

For lesson 16 save [input-names.txt](../../../labs/native/score-series/input-names.txt) and for lesson 32 save [wrong-listing.txt](../../../labs/native/score-series/wrong-listing.txt). The second file deliberately names a different source. Read both headers before you start.

For lessons 39 and 40, save these two files as plain text in UTF-8 without a byte order mark. A final line ending is fine. Keep each entry on its own line.

### search-terms.txt

[search-terms.txt](../../../labs/native/score-series/search-terms.txt) · four search requests

```text
put
IN
av
in put
```

### statement-names.txt

[statement-names.txt](../../../labs/native/score-series/statement-names.txt) · names for four statements

```text
average-before.txt
prompt=6
input=7
average=10
output=11
```

[Previous](index.md) · [Next](01-remember-east.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Set up the practice folder and supply all photograph data and support code used here.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Set up the partial name search examples

If you have the course files, copy the contents of `labs/native/picture-records` into a new practice folder. In the recording kit these files are in `source`. Keep the originals separate so you can repeat an exercise. If you are typing along, the first program needs just one file. The remaining listings below are here for later.

## 1. Open a terminal

Use [the C setup lesson](../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) if you have not installed a compiler yet. On Windows search for PowerShell. Choose PowerShell 7. The selected Windows PowerShell entry in this older example is a different version.

![Windows Search showing the PowerShell choices](../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

Open your practice folder in the terminal. Check your location and the compiler before you start. If you copied the course files, look for `remember-east.c` in the listing. If you started with an empty folder you will create it in step 2.

**PowerShell 7**

```powershell
Get-Location
Get-ChildItem
gcc --version
```

**Ubuntu Bash**

```bash
pwd
ls
gcc-14 --version
```

## 2. Open the right file

In the earlier example below the command opens `average.c`. For this lesson use `code remember-east.c` instead. If the terminal cannot find `code`, open your editor and choose **File → Open Folder**.

![A terminal example showing how code opens average.c](../../../assets/screenshots/c-average-open-command.png)

Check the name on the editor tab. The picture shows the earlier blank file. Your tab should say `remember-east.c`. If you copied the course files you should see the program already.

![A blank average.c tab in Visual Studio Code](../../../assets/screenshots/c-average-empty-editor.png)

1. Open [Find a bookmark from the first few letters](01-remember-east.md). If you started with an empty folder, type the program and save it as plain text.
2. Return to the terminal. Repeat the directory listing. Check that your file ends in `.c` and has no extra `.txt` extension.
3. Run the first command in the lesson. Continue only when the compiler finishes without errors. Run the second command and check both replies.
4. The illustrated screens in the lessons show what to look for. Your terminal may also show a prompt and the folder name.

## 3. Add files as you need them

Each command starts with the example for that lesson. If other `.c` files follow it, save those files alongside it. Save the corresponding `.h` files too, including any headers named in double quotes inside another header. For example, [the search spelling rules](15-search-spelling.md) use [partial.h](#partialh) and [partial.c](#partialc). Copy each listing into a separate file. Compiling every example at once gives you several copies of `main`.

Use plain text for the data below. Keep spaces inside the names, omit the code fences and save with UTF-8 without a byte order mark. A final newline is fine. An extra empty row is a separate request. Start with `visit-names.txt` for the entrance and lobby. Use `lift-names.txt` for the four lift names. The first line of each file names the collection.

[Return to the course](index.md)

## Bookmark files to read

### visit-names.txt

```text
reception
east entry=8
north lift=17
east lobby=44
side ramp=21
```

Find two labels starting with east on opposite sides of a lift bookmark.

### lift-names.txt

```text
reception
lift=30
north lift=17
lift lobby=44
bay lift=9
```

Tell the position of a word from the beginning of a name.

### lift-aliases.txt

```text
reception
north lift=17
lift window=17
bay lift=9
```

Check two names for one picture and a separate photograph of a different lift.

### one-entrance.txt

```text
reception
east lobby=44
```

Use a single matching card to inspect an out-of-date list of choices.

## Searching, choosing and displaying results

### partial.h

```c
#ifndef BTB_PARTIAL_H
#define BTB_PARTIAL_H

#include "named-marks.h"

enum Scope { AT_START, ANYWHERE, WHOLE_WORD };
enum FindReply { SEARCHED, NEED_TEXT, TOO_WIDE, BAD_LETTER, SINGLE_WORD, BAD_SCOPE };

struct Choice {
    struct NamedMark mark;
    size_t offset;
};

struct Results {
    char part[NAME_LIMIT + 1];
    struct Choice row[MARK_LIMIT];
    size_t count;
};

/* Use complete C strings. The spelling rules are for the course's
   English photo labels on an ASCII-compatible system. */
enum FindReply prepare_part(const char *input, char out[NAME_LIMIT + 1]);
const char *find_reply(enum FindReply result);

/* A fresh request clears the previous results even when refused.
   The caller supplies a shelf maintained by the named bookmark functions. */
enum FindReply find_labels(const struct Shelf *s, const char *input,
                           enum Scope scope, struct Results *out);
void print_results(const struct Results *results);

#endif
```

Describe a short search request and take a copy of each matching name and photo.

### partial.c

```c
#include "partial.h"
#include <stdio.h>
#include <string.h>

enum FindReply prepare_part(const char *input, char out[NAME_LIMIT + 1])
{
    char text[NAME_LIMIT + 1] = {0};
    size_t n = 0;
    int space = 0;
    for (size_t i = 0; input[i]; ++i) {
        char c = input[i];
        if (c == ' ') {
            space = n > 0;
            continue;
        }
        if (c >= 'A' && c <= 'Z') c = (char)(c - 'A' + 'a');
        if (!(c >= 'a' && c <= 'z') && !(c >= '0' && c <= '9')) {
            out[0] = '\0';
            return BAD_LETTER;
        }
        /* A pending gap uses a place only if another word follows. */
        if (n + (size_t)space + 1 > NAME_LIMIT) {
            out[0] = '\0';
            return TOO_WIDE;
        }
        if (space) text[n++] = ' ';
        space = 0;
        text[n++] = c;
    }
    memcpy(out, text, n + 1);
    return n ? SEARCHED : NEED_TEXT;
}

const char *find_reply(enum FindReply result)
{
    switch (result) {
    case SEARCHED:    return "Ready";
    case NEED_TEXT:   return "Type part of a name";
    case TOO_WIDE:    return "Use up to 12 characters";
    case BAD_LETTER:  return "Use letters, digits and spaces";
    case SINGLE_WORD: return "Use one word";
    case BAD_SCOPE:   return "Choose a search mode";
    }
    return "Check the request";
}

static const char *locate(const char *name, const char *part, enum Scope scope)
{
    size_t width = strlen(part);
    if (scope == AT_START)
        return strncmp(name, part, width) == 0 ? name : NULL;
    if (scope == ANYWHERE) return strstr(name, part);

    /* A fragment inside a longer word can precede a complete word. */
    const char *p = name;
    while ((p = strstr(p, part)) != NULL) {
        if ((p == name || p[-1] == ' ') && (!p[width] || p[width] == ' '))
            return p;
        ++p;
    }
    return NULL;
}

enum FindReply find_labels(const struct Shelf *s, const char *input,
                           enum Scope scope, struct Results *out)
{
    struct Results next = {0};
    enum FindReply r = prepare_part(input, next.part);
    if (r == SEARCHED) {
        if (scope == WHOLE_WORD && strchr(next.part, ' ')) r = SINGLE_WORD;
        if (scope != AT_START && scope != ANYWHERE && scope != WHOLE_WORD)
            r = BAD_SCOPE;
    }
    if (r != SEARCHED) {
        *out = (struct Results){0};
        return r;
    }
    for (size_t i = 0; i < s->count; ++i) {
        const struct NamedMark *card = &s->card[i];
        const char *hit = locate(card->name, next.part, scope);
        if (!hit) continue;
        /* At most one row per card. Copy the name so a later edit
           cannot change what the reader remembers seeing. */
        struct Choice *row = &next.row[next.count++];
        row->mark = *card;
        row->offset = (size_t)(hit - card->name);
    }
    *out = next;
    return SEARCHED;
}

void print_results(const struct Results *results)
{
    if (!results->count) {
        puts("No matching names");
        return;
    }
    int width = (int)strlen(results->part);
    for (size_t i = 0; i < results->count; ++i) {
        const struct Choice *row = &results->row[i];
        const char *name = row->mark.name;
        const char *hit = name + row->offset;
        printf("%zu  %.*s[%.*s]%s  %d\n", i + 1, (int)row->offset, name,
               width, hit, hit + width, row->mark.photo);
    }
}
```

Match a prefix, a fragment or a space-delimited word and print each matching label once.

### pick-result.h

```c
#ifndef BTB_PICK_RESULT_H
#define BTB_PICK_RESULT_H

#include "partial.h"
#include "shelf-view.h"

enum Pick {
    PICKED, NEED_MENU, NEED_DIGITS, OUTSIDE_MENU,
    OLD_NAME, OTHER_NUMBER, NOT_IN_GUIDE
};

/* Pass a result from find_labels. Check the name and photograph again
   against the current list. Only a successful choice changes visits. */
enum Pick choose_label(const struct Shelf *s, const struct Results *results,
                       const char *text, const struct NamedMark **current);
enum Pick open_choice(const struct Shelf *s, const struct Results *results,
                      const char *text, const struct Album *book,
                      struct Trail *visits, struct PhotoMark *view);
const char *pick_message(enum Pick result);

#endif
```

Describe decisions made when someone opens a numbered search result.

### pick-result.c

```c
#include "pick-result.h"
#include "mark-number.h"

enum Pick choose_label(const struct Shelf *s, const struct Results *results,
                       const char *text, const struct NamedMark **current)
{
    *current = NULL;
    if (!results->count) return NEED_MENU;
    int number;
    if (!mark_number(text, &number)) return NEED_DIGITS;
    if ((size_t)number > results->count) return OUTSIDE_MENU;

    /* A rename or a change in order may have moved the result.
       The displayed pair identifies what the reader chose. */
    const struct NamedMark *shown = &results->row[number - 1].mark;
    size_t i = position_of(s, shown->name);
    if (i == s->count) return OLD_NAME;
    if (shown->photo != s->card[i].photo) return OTHER_NUMBER;
    *current = &s->card[i];
    return PICKED;
}

enum Pick open_choice(const struct Shelf *s, const struct Results *results,
                      const char *text, const struct Album *book,
                      struct Trail *visits, struct PhotoMark *view)
{
    const struct NamedMark *card;
    enum Pick r = choose_label(s, results, text, &card);
    if (r != PICKED) return r;
    enum Opening opened = open_named(s, book, visits, card->name, view);
    if (opened == UNKNOWN_NAME) return OLD_NAME;
    return opened == OPENED_NAME ? PICKED : NOT_IN_GUIDE;
}

const char *pick_message(enum Pick result)
{
    switch (result) {
    case PICKED:       return "Selected";
    case NEED_MENU:    return "Search for a name first";
    case NEED_DIGITS:  return "Type a positive number";
    case OUTSIDE_MENU: return "Outside this menu";
    case OLD_NAME:     return "Name changed or removed";
    case OTHER_NUMBER: return "Photo number changed";
    case NOT_IN_GUIDE: return "Photo missing from guide";
    }
    return "Check choice";
}
```

Find the displayed name again before opening its photograph in the current guide.

### result-order.h

```c
#ifndef BTB_RESULT_ORDER_H
#define BTB_RESULT_ORDER_H

#include "partial.h"
#include "photo-mark.h"

/* Each function changes a menu, never the saved desk. Display the
   resulting choices again before accepting a number from the reader. */
void by_label(struct Results *menu);
void exact_first(struct Results *menu);
size_t available_only(struct Results *menu, const struct Album *guide);

#endif
```

Rearrange or reduce a menu of partial-name results while leaving saved bookmarks alone.

### result-order.c

```c
#include "result-order.h"
#include <string.h>

void by_label(struct Results *menu)
{
    /* Insert each row into the already ordered section to its left. */
    for (size_t i = 1; i < menu->count; ++i) {
        struct Choice next = menu->row[i];
        size_t j = i;
        while (j && strcmp(menu->row[j - 1].mark.name, next.mark.name) > 0) {
            menu->row[j] = menu->row[j - 1];
            --j;
        }
        menu->row[j] = next;
    }
}

void exact_first(struct Results *menu)
{
    for (size_t i = 1; i < menu->count; ++i) {
        if (strcmp(menu->row[i].mark.name, menu->part) == 0) {
            struct Choice match = menu->row[i];
            /* The first i rows move right by one place. They overlap. */
            memmove(&menu->row[1], &menu->row[0], i * sizeof match);
            menu->row[0] = match;
            return;
        }
    }
}

size_t available_only(struct Results *menu, const struct Album *guide)
{
    size_t kept = 0;
    for (size_t i = 0; i < menu->count; ++i) {
        if (album_find(guide, menu->row[i].mark.photo))
            menu->row[kept++] = menu->row[i];
    }
    size_t missing = menu->count - kept;
    menu->count = kept;
    return missing;
}
```

Keep each name, photo number and highlight together while changing the menu.

### finder-session.h

```c
#ifndef BTB_FINDER_SESSION_H
#define BTB_FINDER_SESSION_H

#include "pick-result.h"

struct SearchDesk {
    struct Shelf desk;
    struct Results menu;
    struct Trail visits;
};

/* Begin with a zeroed session and a loaded shelf. Send one complete,
   nonempty request at a time. The caller owns the open album. */
void request_photo(struct SearchDesk *session, const struct Album *book,
                   const char *text);
void forget_menu(struct SearchDesk *session);

#endif
```

Keep the last search and the pages visited by one reader together.

### finder-session.c

```c
#include "finder-session.h"
#include "desk-command.h"
#include "result-order.h"
#include <stdio.h>

void forget_menu(struct SearchDesk *session)
{
    session->menu = (struct Results){0};
}

static void show_list(struct SearchDesk *session, enum Scope mode, const char *part)
{
    struct Results *menu = &session->menu;
    enum FindReply r = find_labels(&session->desk, part, mode, menu);
    if (r != SEARCHED) {
        puts(find_reply(r));
        return;
    }
    /* Number the rows only after the exact label has been placed first. */
    by_label(menu);
    exact_first(menu);
    print_results(menu);
}

void request_photo(struct SearchDesk *session, const struct Album *book,
                   const char *text)
{
    switch (text[0]) {
    case ':': show_list(session, AT_START, text + 1); return;
    case '/': show_list(session, ANYWHERE, text + 1); return;
    case '=': show_list(session, WHOLE_WORD, text + 1); return;
    case '#': {
        struct PhotoMark view;
        enum Pick r = open_choice(&session->desk, &session->menu, text + 1,
                                  book, &session->visits, &view);
        if (r == PICKED) printf("Page %zu  %s\n", view.page, view.photo.title);
        else puts(pick_message(r));
        return;
    }
    default:
        /* Listing or editing the shelf replaces the list in front of
           the reader. Do not let a previous row number refer to it. */
        if (text[0] == '?' || text[0] == '+') forget_menu(session);
        desk_command(book, &session->desk, &session->visits, text);
    }
}
```

Separate photo numbers from numbered choices while preserving the earlier desk commands.

## Earlier guides and readers

### record.h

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

### record.c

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

### csv-picture.h

```c
#ifndef BTB_CSV_PICTURE_H
#define BTB_CSV_PICTURE_H

#include "record.h"
#include <stdio.h>

/* One plain ID, one comma, two outer quotes and up to eleven quote pairs. */
enum { CSV_LIMIT = 28 };
enum CsvRead { CSV_LINE, CSV_END, CSV_BAD, CSV_IO };

/* The caller stops at the first bad row. Only CSV_LINE supplies new text. */
enum CsvRead csv_line(FILE *file, char out[CSV_LIMIT + 1]);
int csv_picture(const char *text, struct Picture *out);

/* Supply a previously validated picture. The caller checks the final close. */
int write_picture(FILE *file, const struct Picture *picture);

#endif
```

### csv-picture.c

```c
#include "csv-picture.h"
#include <string.h>

enum CsvRead csv_line(FILE *file, char out[CSV_LIMIT + 1])
{
    char line[CSV_LIMIT + 1];
    size_t n = 0;
    for (;;) {
        int byte = fgetc(file);
        if (byte == EOF) {
            if (ferror(file)) {
                return CSV_IO;
            }
            if (n == 0) {
                return CSV_END;
            }
            break;
        }
        if (byte == '\r') {
            if (fgetc(file) != '\n') {
                return ferror(file) ? CSV_IO : CSV_BAD;
            }
            break;
        }
        if (byte == '\n') {
            break;
        }
        if (byte < 32 || byte > 126 || n == CSV_LIMIT) {
            return CSV_BAD;
        }
        line[n++] = (char)byte;
    }
    line[n] = '\0';
    memcpy(out, line, n + 1);
    return CSV_LINE;
}

int csv_picture(const char *text, struct Picture *out)
{
    const char *comma = strchr(text, ',');
    if (comma == NULL || comma == text || comma - text > 3) {
        return 0;
    }
    char row[17];
    size_t used = (size_t)(comma - text);
    for (size_t i = 0; i < used; ++i) {
        if (text[i] < '0' || text[i] > '9') {
            return 0;
        }
        row[i] = text[i];
    }
    /* Reconstruct the familiar form so one parser owns the field rules. */
    row[used++] = ':';
    row[used++] = ' ';
    const char *p = comma + 1;
    int quoted = *p == '"';
    if (quoted) {
        ++p;
    }
    while (*p != '\0') {
        if (*p == '"') {
            if (!quoted) {
                return 0;
            }
            if (p[1] != '"') {
                quoted = 0;
                ++p;
                break;
            }
            ++p;
        } else if (!quoted && *p == ',') {
            return 0;
        }
        if (used == sizeof row - 1) {
            return 0;
        }
        row[used++] = *p++;
    }
    if (quoted || *p != '\0') {
        return 0;
    }
    row[used] = '\0';
    return parse_record(row, out) == VALID;
}

int write_picture(FILE *file, const struct Picture *picture)
{
    if (fprintf(file, "%d,\"", picture->id) < 0) {
        return 0;
    }
    for (const char *p = picture->title; *p != '\0'; ++p) {
        if (*p == '"' && fputc('"', file) == EOF) {
            return 0;
        }
        if (fputc(*p, file) == EOF) {
            return 0;
        }
    }
    return fputs("\"\r\n", file) != EOF;
}
```

### album.h

```c
#ifndef BTB_PICTURE_ALBUM_H
#define BTB_PICTURE_ALBUM_H

#include "record.h"
#include <stddef.h>

/* Start with {0}. Only one Album owns the allocation. A successful
   reserve or insertion can invalidate every borrowed item pointer. */
struct Album {
    struct Picture *items;
    size_t count;
    size_t capacity;
};

enum Addition { ADDED, REPEATED, BAD_POSITION, NO_ROOM };

int reserve_places(struct Album *book, size_t wanted);
const struct Picture *album_find(const struct Album *book, int id);
/* Supply a validated Picture. An index equal to count means append. */
enum Addition insert_photo(struct Album *book, size_t index,
                           struct Picture photo);
void release_album(struct Album *book);

#endif
```

### album.c

```c
#include "album.h"
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

/* The existing reader accepts unique IDs 1 through 999. A larger
   reservation cannot hold another distinct ID from that range. */
enum { MAX_PHOTOS = 999 };

int reserve_places(struct Album *book, size_t wanted)
{
    if (wanted <= book->capacity) return 1;
    if (wanted > MAX_PHOTOS || wanted > SIZE_MAX / sizeof *book->items)
        return 0;
    struct Picture *more = realloc(book->items, wanted * sizeof *more);
    if (!more) return 0;
    book->items = more;
    book->capacity = wanted;
    return 1;
}

const struct Picture *album_find(const struct Album *book, int id)
{
    for (size_t i = 0; i < book->count; ++i)
        if (book->items[i].id == id) return &book->items[i];
    return NULL;
}

enum Addition insert_photo(struct Album *book, size_t index,
                           struct Picture photo)
{
    if (index > book->count) return BAD_POSITION;
    if (album_find(book, photo.id)) return REPEATED;
    if (book->count == book->capacity) {
        size_t target = book->capacity ? 2 * book->capacity : 4;
        if (target > MAX_PHOTOS) target = MAX_PHOTOS;
        if (target <= book->count || !reserve_places(book, target))
            return NO_ROOM;
    }
    /* From here the slot exists and no remaining operation can refuse.
       The two ranges may overlap. An append has no neighbours to move. */
    if (index < book->count) {
        memmove(&book->items[index + 1], &book->items[index],
                (book->count - index) * sizeof *book->items);
    }
    book->items[index] = photo;
    ++book->count;
    return ADDED;
}

void release_album(struct Album *book)
{
    free(book->items);
    *book = (struct Album){0};
}
```

### album-file.h

```c
#ifndef BTB_ALBUM_FILE_H
#define BTB_ALBUM_FILE_H

#include "album.h"

enum AlbumRead { READ_OK, FILE_ERROR, BAD_HEADING, BAD_PHOTO,
                 DUPLICATE_PHOTO, ALBUM_FULL, EMPTY_ALBUM };
enum AlbumWrite { WROTE_COPY, NO_COPY, UNFINISHED };

/* Supply an initialised destination. A refused file leaves it intact.
   line receives the one-based problem row, or zero for a file error. */
enum AlbumRead load_album(const char *path, struct Album *out, size_t *line);
const char *album_message(enum AlbumRead result);
enum AlbumWrite write_album(const char *path, const struct Album *book);
int same_album(const struct Album *first, const struct Album *second);

#endif
```

### album-file.c

```c
#include "album-file.h"
#include "csv-picture.h"
#include <string.h>

static enum AlbumRead collect(FILE *file, struct Album *draft, size_t *line)
{
    char text[CSV_LIMIT + 1];
    *line = 1;
    enum CsvRead state = csv_line(file, text);
    if (state == CSV_IO) return FILE_ERROR;
    if (state != CSV_LINE || strcmp(text, "id,title") != 0)
        return BAD_HEADING;
    for (;;) {
        ++*line;
        state = csv_line(file, text);
        if (state == CSV_END) return draft->count ? READ_OK : EMPTY_ALBUM;
        if (state == CSV_IO) return FILE_ERROR;
        struct Picture next;
        if (state != CSV_LINE || !csv_picture(text, &next)) return BAD_PHOTO;
        enum Addition result = insert_photo(draft, draft->count, next);
        if (result == REPEATED) return DUPLICATE_PHOTO;
        if (result != ADDED) return ALBUM_FULL;
    }
}

enum AlbumRead load_album(const char *path, struct Album *out, size_t *line)
{
    *line = 0;
    FILE *file = fopen(path, "rb");
    if (!file) return FILE_ERROR;
    struct Album draft = {0};
    enum AlbumRead result = collect(file, &draft, line);
    if (fclose(file) != 0) result = FILE_ERROR;
    if (result != READ_OK) {
        if (result == FILE_ERROR) *line = 0;
        release_album(&draft);
        return result;
    }
    /* Hand the allocation to the caller once. The local draft no
       longer owns it, so there is no second free on the success path. */
    release_album(out);
    *out = draft;
    *line = 0;
    return READ_OK;
}

const char *album_message(enum AlbumRead result)
{
    switch (result) {
    case READ_OK:          return "Loaded";
    case FILE_ERROR:       return "Check file access";
    case BAD_HEADING:      return "Expected id,title";
    case BAD_PHOTO:        return "Check picture";
    case DUPLICATE_PHOTO:  return "Repeated number";
    case ALBUM_FULL:       return "No space";
    case EMPTY_ALBUM:      return "Expected first picture";
    }
    return "Check album";
}

enum AlbumWrite write_album(const char *path, const struct Album *book)
{
    if (!book->count) return NO_COPY;
    FILE *file = fopen(path, "wbx");
    if (!file) return NO_COPY;
    int ok = fputs("id,title\r\n", file) != EOF;
    for (size_t i = 0; ok && i < book->count; ++i)
        ok = write_picture(file, &book->items[i]);
    /* Even a successful last row can be followed by a close error. */
    int closed = fclose(file) == 0;
    return ok && closed ? WROTE_COPY : UNFINISHED;
}

int same_album(const struct Album *first, const struct Album *second)
{
    if (first->count != second->count) return 0;
    for (size_t i = 0; i < first->count; ++i) {
        const struct Picture *a = &first->items[i];
        const struct Picture *b = &second->items[i];
        if (a->id != b->id || strcmp(a->title, b->title)) return 0;
    }
    return 1;
}
```

### row.h

```c
#ifndef BTB_PICTURE_ROW_H
#define BTB_PICTURE_ROW_H

#include <stdio.h>

/* Three digits, colon, space, eleven title bytes and one string terminator. */
enum { ROW_BYTES = 16 };
struct Row {
    char text[ROW_BYTES + 1];
};
enum RowResult { ROW_OK, ROW_END, ROW_INVALID, ROW_ERROR };

/* Read a binary stream. Only ROW_OK supplies a complete printable row. */
enum RowResult read_row(FILE *in, struct Row *out);

#endif
```

### row.c

```c
#include "row.h"

enum RowResult read_row(FILE *in, struct Row *out)
{
    struct Row row = {0};
    size_t used = 0;
    int pending_cr = 0;
    int invalid = 0;
    for (;;) {
        int ch = fgetc(in);
        if (ch == EOF) {
            if (ferror(in)) {
                return ROW_ERROR;
            }
            if (pending_cr) {
                return ROW_INVALID;
            }
            if (!invalid && used == 0) {
                return ROW_END;
            }
            break;
        }
        if (ch == '\n') {
            break;
        }
        /* Only a line feed may follow a carriage return. */
        if (pending_cr) {
            invalid = 1;
        }
        pending_cr = ch == '\r';
        if (pending_cr) {
            continue;
        }
        /* Keep reading rejected rows so the next call starts on a new line. */
        if (ch < 32 || ch > 126 || used == ROW_BYTES) {
            invalid = 1;
        } else if (!invalid) {
            row.text[used++] = (char)ch;
        }
    }
    if (invalid) {
        return ROW_INVALID;
    }
    row.text[used] = '\0';
    *out = row;
    return ROW_OK;
}
```

### revised.csv

```text
id,title
8,East entry
30,Lift
17,North lift
42,lift
44,Lift lobby
21,Side ramp
55,East entry
9,Bay lift
12,West door
68,Lift
```

### pocket-guide.csv

```text
id,title
12,West door
30,Lift
42,lift
21,Side ramp
```

### photo-mark.c

```c
#include "photo-mark.h"

int mark_page(const struct Album *book, size_t page, struct PhotoMark *out)
{
    if (!book || !out || page == 0 || page > book->count) return 0;
    *out = (struct PhotoMark){page, book->items[page - 1]};
    return 1;
}

int locate_print(const struct Album *book, int id, struct PhotoMark *out)
{
    if (!book || !out) return 0;
    /* Keep the position as we search so we can return the printed
       page without keeping a pointer into the reader's allocation. */
    for (size_t i = 0; i < book->count; ++i) {
        if (book->items[i].id == id) return mark_page(book, i + 1, out);
    }
    return 0;
}
```

### photo-mark.h

```c
#ifndef BTB_PHOTO_MARK_H
#define BTB_PHOTO_MARK_H

#include "album.h"

struct PhotoMark {
    size_t page;
    struct Picture photo;
};

/* Supply a loaded album. Both functions leave the destination alone
   on failure. A successful mark owns a copy of the title and ID. */
int mark_page(const struct Album *book, size_t page, struct PhotoMark *out);
int locate_print(const struct Album *book, int id, struct PhotoMark *out);

#endif
```

### mark-number.c

```c
#include "mark-number.h"
#include <stddef.h>

int mark_number(const char *text, int *out)
{
    if (!text || !out || text[0] < '1' || text[0] > '9') return 0;
    int value = 0;
    for (size_t i = 0; text[i]; ++i) {
        /* Stop before a fourth digit. Even a small C int can hold
           every intermediate value from zero through 999. */
        if (i == 3 || text[i] < '0' || text[i] > '9') return 0;
        value = 10 * value + (text[i] - '0');
    }
    *out = value;
    return 1;
}
```

### mark-number.h

```c
#ifndef BTB_MARK_NUMBER_H
#define BTB_MARK_NUMBER_H

/* A number is one to three decimal digits with no leading zero.
   Leave the caller's previous number alone when the text is invalid. */
int mark_number(const char *text, int *out);

#endif
```

### photo-trail.c

```c
#include "photo-trail.h"

int on_screen(const struct Trail *trail)
{
    return trail->count ? trail->photo[trail->current] : 0;
}

int go_back(struct Trail *trail)
{
    if (!trail->current) return 0;
    --trail->current;
    return 1;
}

int go_forward(struct Trail *trail)
{
    if (trail->current + 1 >= trail->count) return 0;
    ++trail->current;
    return 1;
}

void visit(struct Trail *trail, int id)
{
    /* A new choice after Back replaces the unused forward visits. */
    size_t next = trail->count ? trail->current + 1 : 0;
    if (next == TRAIL_LIMIT) {
        /* Copy towards the front before reusing the final place. */
        for (size_t i = 1; i < TRAIL_LIMIT; ++i)
            trail->photo[i - 1] = trail->photo[i];
        --next;
    }
    trail->photo[next] = id;
    trail->current = next;
    trail->count = next + 1;
}
```

### photo-trail.h

```c
#ifndef BTB_PHOTO_TRAIL_H
#define BTB_PHOTO_TRAIL_H

#include <stddef.h>

enum { TRAIL_LIMIT = 4 };
struct Trail {
    int photo[TRAIL_LIMIT];
    size_t count;
    size_t current;
};

/* Begin with {0}. A guide uses positive IDs, so zero means no visit. */
int on_screen(const struct Trail *trail);
int go_back(struct Trail *trail);
int go_forward(struct Trail *trail);
/* Supply a valid photograph number from the same collection. */
void visit(struct Trail *trail, int id);

#endif
```

### browse-photo.h

```c
#ifndef BTB_BROWSE_PHOTO_H
#define BTB_BROWSE_PHOTO_H

#include "photo-trail.h"
#include "photo-mark.h"

enum BrowseResult { SHOWN, AT_EDGE, BAD_REQUEST, NOT_LISTED };

/* Supply a loaded guide and an initialised trail. Only SHOWN changes
   the trail and fills the photograph. Use a new trail for another guide. */
enum BrowseResult browse(const struct Album *guide, struct Trail *trail,
                         const char *request, struct PhotoMark *out);
const char *browse_message(enum BrowseResult result);

#endif
```

### browse-photo.c

```c
#include "browse-photo.h"
#include "mark-number.h"
#include <string.h>

enum BrowseResult browse(const struct Album *guide, struct Trail *trail,
                         const char *request, struct PhotoMark *out)
{
    struct Trail proposed = *trail;
    if (strcmp(request, "b") == 0) {
        if (!go_back(&proposed)) return AT_EDGE;
    } else if (strcmp(request, "f") == 0) {
        if (!go_forward(&proposed)) return AT_EDGE;
    } else {
        int id;
        if (!mark_number(request, &id)) return BAD_REQUEST;
        visit(&proposed, id);
    }
    /* Check the actual page before accepting any change in direction. */
    if (!locate_print(guide, on_screen(&proposed), out)) return NOT_LISTED;
    *trail = proposed;
    return SHOWN;
}

const char *browse_message(enum BrowseResult result)
{
    switch (result) {
    case SHOWN:       return "Picture found";
    case AT_EDGE:     return "No visit in that direction";
    case BAD_REQUEST: return "Type b, f or a photo number";
    case NOT_LISTED:  return "No photo in this guide";
    }
    return "Check the request";
}
```

### named-marks.h

```c
#ifndef BTB_NAMED_MARKS_H
#define BTB_NAMED_MARKS_H

#include <stddef.h>

enum { NAME_LIMIT = 12, MARK_LIMIT = 4 };
struct NamedMark {
    char name[NAME_LIMIT + 1];
    int photo;
};

struct Shelf {
    struct NamedMark card[MARK_LIMIT];
    size_t count;
};

enum Change {
    CHANGED, BAD_NAME, BAD_PHOTO_NUMBER, NAME_TAKEN,
    NO_PLACE, NO_SUCH_NAME, SAME_CHOICE, BAD_LINE
};

/* Start with {0}. Pass complete strings and a shelf maintained by these
   functions. A search returns count if the name is absent. */
int usable_name(const char *name);
size_t position_of(const struct Shelf *shelf, const char *name);
enum Change add_mark(struct Shelf *shelf, const char *name, int photo);
const char *change_message(enum Change result);

#endif
```

### named-marks.c

```c
#include "named-marks.h"
#include <string.h>

int usable_name(const char *name)
{
    if (!name[0] || name[0] == ' ') return 0;
    size_t n = 0;
    while (name[n]) {
        if (n == NAME_LIMIT) return 0;
        char c = name[n];
        if (c == ' ') {
            if (name[n + 1] == ' ') return 0;
        } else if (!strchr("abcdefghijklmnopqrstuvwxyz0123456789", c)) {
            return 0;
        }
        ++n;
    }
    return name[n - 1] != ' ';
}

size_t position_of(const struct Shelf *shelf, const char *name)
{
    for (size_t i = 0; i < shelf->count; ++i)
        if (strcmp(shelf->card[i].name, name) == 0) return i;
    return shelf->count;
}

enum Change add_mark(struct Shelf *shelf, const char *name, int photo)
{
    if (!usable_name(name)) return BAD_NAME;
    if (photo < 1 || photo > 999) return BAD_PHOTO_NUMBER;
    if (position_of(shelf, name) < shelf->count) return NAME_TAKEN;
    if (shelf->count == MARK_LIMIT) return NO_PLACE;

    /* The caller may reuse its input buffer immediately after this call. */
    struct NamedMark item = {0};
    memcpy(item.name, name, strlen(name) + 1);
    item.photo = photo;
    shelf->card[shelf->count++] = item;
    return CHANGED;
}

const char *change_message(enum Change result)
{
    switch (result) {
    case CHANGED:          return "Done";
    case BAD_NAME:         return "Check the name";
    case BAD_PHOTO_NUMBER: return "Check the number";
    case NAME_TAKEN:       return "Name already used";
    case NO_PLACE:         return "Four places in use";
    case NO_SUCH_NAME:     return "Name not found";
    case BAD_LINE:         return "Check line length or characters";
    case SAME_CHOICE:      return "Already set";
    }
    return "Check the request";
}
```

### edit-marks.h

```c
#ifndef BTB_EDIT_MARKS_H
#define BTB_EDIT_MARKS_H

#include "named-marks.h"

/* Look up the name again after every change. Card positions can move. */
enum Change rename_mark(struct Shelf *shelf, const char *from, const char *to);
enum Change move_mark(struct Shelf *shelf, const char *name, int photo);
enum Change take_mark(struct Shelf *shelf, const char *name);

#endif
```

### edit-marks.c

```c
#include "edit-marks.h"
#include <string.h>

enum Change rename_mark(struct Shelf *shelf, const char *from, const char *to)
{
    size_t i = position_of(shelf, from);
    if (i == shelf->count) return NO_SUCH_NAME;
    if (!usable_name(to)) return BAD_NAME;
    size_t other = position_of(shelf, to);
    if (other == i) return SAME_CHOICE;
    if (other < shelf->count) return NAME_TAKEN;
    /* The requested spelling may be a suffix of the current name. */
    memmove(shelf->card[i].name, to, strlen(to) + 1);
    return CHANGED;
}

enum Change move_mark(struct Shelf *shelf, const char *name, int photo)
{
    size_t i = position_of(shelf, name);
    if (i == shelf->count) return NO_SUCH_NAME;
    if (photo < 1 || photo > 999) return BAD_PHOTO_NUMBER;
    if (shelf->card[i].photo == photo) return SAME_CHOICE;
    shelf->card[i].photo = photo;
    return CHANGED;
}

enum Change take_mark(struct Shelf *shelf, const char *name)
{
    size_t i = position_of(shelf, name);
    if (i == shelf->count) return NO_SUCH_NAME;
    size_t following = shelf->count - i - 1;
    if (following)
        memmove(&shelf->card[i], &shelf->card[i + 1],
                following * sizeof shelf->card[0]);
    --shelf->count;
    shelf->card[shelf->count] = (struct NamedMark){0};
    return CHANGED;
}
```

### shelf-file.h

```c
#ifndef BTB_SHELF_FILE_H
#define BTB_SHELF_FILE_H

#include "named-marks.h"

enum ShelfResult {
    SHELF_OK, SHELF_ACCESS, SHELF_HEADER, SHELF_ROW,
    SHELF_EXISTS_OR_BLOCKED, SHELF_UNFINISHED
};

struct Report {
    enum ShelfResult result;
    size_t line;
    enum Change detail;
};

/* Use an initialised shelf. Only a complete read replaces the destination.
   The first line names the collection. A header on its own means no cards. */
struct Report load_shelf(const char *path, struct Shelf *out);
enum ShelfResult save_shelf(const char *path, const struct Shelf *s);
const char *shelf_message(enum ShelfResult result);

#endif
```

### shelf-file.c

```c
#include "shelf-file.h"
#include "card-text.h"
#include "row.h"
#include <string.h>

static struct Report read_cards(FILE *file, struct Shelf *draft)
{
    struct Row row;
    enum RowResult status = read_row(file, &row);
    if (status == ROW_ERROR) return (struct Report){SHELF_ACCESS, 0, CHANGED};
    if (status != ROW_OK || strcmp(row.text, "reception") != 0)
        return (struct Report){SHELF_HEADER, 1, CHANGED};

    for (;;) {
        status = read_row(file, &row);
        if (status == ROW_END) return (struct Report){SHELF_OK, 0, CHANGED};
        if (status == ROW_ERROR) return (struct Report){SHELF_ACCESS, 0, CHANGED};
        size_t line = draft->count + 2;
        enum Change answer = status == ROW_OK ? accept_card(draft, row.text) : BAD_LINE;
        if (answer != CHANGED) return (struct Report){SHELF_ROW, line, answer};
    }
}

struct Report load_shelf(const char *path, struct Shelf *out)
{
    FILE *file = fopen(path, "rb");
    if (!file) return (struct Report){SHELF_ACCESS, 0, CHANGED};
    struct Shelf draft = {0};
    struct Report report = read_cards(file, &draft);
    if (fclose(file) != 0) return (struct Report){SHELF_ACCESS, 0, CHANGED};
    if (report.result == SHELF_OK) *out = draft;
    return report;
}

enum ShelfResult save_shelf(const char *path, const struct Shelf *s)
{
    FILE *file = fopen(path, "wbx");
    if (!file) return SHELF_EXISTS_OR_BLOCKED;
    int ok = fprintf(file, "reception\n") >= 0;
    for (size_t i = 0; ok && i < s->count; ++i)
        ok = fprintf(file, "%s=%d\n", s->card[i].name, s->card[i].photo) >= 0;
    /* Close even when a write failed. Buffered output can fail here. */
    int closed = fclose(file) == 0;
    return ok && closed ? SHELF_OK : SHELF_UNFINISHED;
}

const char *shelf_message(enum ShelfResult result)
{
    switch (result) {
    case SHELF_OK:                return "Ready";
    case SHELF_ACCESS:            return "Check file access";
    case SHELF_HEADER:            return "Expected reception";
    case SHELF_ROW:               return "Check this card";
    case SHELF_EXISTS_OR_BLOCKED: return "Cannot create new file";
    case SHELF_UNFINISHED:        return "Check unfinished file";
    }
    return "Check the list";
}
```

### card-text.h

```c
#ifndef BTB_CARD_TEXT_H
#define BTB_CARD_TEXT_H

#include "named-marks.h"

/* One line is name=number, without a newline. */
enum Change accept_card(struct Shelf *s, const char *text);

#endif
```

### card-text.c

```c
#include "card-text.h"
#include "mark-number.h"
#include <string.h>

enum Change accept_card(struct Shelf *s, const char *text)
{
    const char *equals = strchr(text, '=');
    if (!equals) return BAD_NAME;
    size_t n = (size_t)(equals - text);
    if (n == 0 || n > NAME_LIMIT) return BAD_NAME;
    char name[NAME_LIMIT + 1];
    memcpy(name, text, n);
    name[n] = '\0';
    int id;
    if (!mark_number(equals + 1, &id)) return BAD_PHOTO_NUMBER;
    return add_mark(s, name, id);
}
```

### shelf-view.h

```c
#ifndef BTB_SHELF_VIEW_H
#define BTB_SHELF_VIEW_H

#include "named-marks.h"
#include "photo-trail.h"
#include "photo-mark.h"

/* The shelf, guide and recent visits describe one reception collection. */
enum Opening { OPENED_NAME, UNKNOWN_NAME, MISSING_PICTURE };

enum Opening open_named(const struct Shelf *s, const struct Album *book,
                        struct Trail *trail, const char *name,
                        struct PhotoMark *out);
void list_marks(const struct Shelf *s);
const char *open_message(enum Opening result);

#endif
```

### shelf-view.c

```c
#include "shelf-view.h"
#include <stdio.h>

enum Opening open_named(const struct Shelf *s, const struct Album *book,
                        struct Trail *trail, const char *name,
                        struct PhotoMark *out)
{
    size_t i = position_of(s, name);
    if (i == s->count) return UNKNOWN_NAME;
    int photo = s->card[i].photo;
    if (!locate_print(book, photo, out)) return MISSING_PICTURE;
    visit(trail, photo);
    return OPENED_NAME;
}

void list_marks(const struct Shelf *s)
{
    if (!s->count) puts("No bookmarks");
    for (size_t i = 0; i < s->count; ++i)
        printf("%s=%d\n", s->card[i].name, s->card[i].photo);
}

const char *open_message(enum Opening result)
{
    switch (result) {
    case OPENED_NAME:     return "Opened";
    case UNKNOWN_NAME:    return "Unknown name";
    case MISSING_PICTURE: return "Photo missing";
    }
    return "Check the guide";
}
```

### desk-command.h

```c
#ifndef BTB_DESK_COMMAND_H
#define BTB_DESK_COMMAND_H

#include "shelf-view.h"

/* The caller handles complete lines, file operations and the end of input. */
void desk_command(const struct Album *book, struct Shelf *s,
                  struct Trail *trail, const char *text);

#endif
```

### desk-command.c

```c
#include "desk-command.h"
#include "browse-photo.h"
#include <stdio.h>
#include <string.h>

void desk_command(const struct Album *book, struct Shelf *s,
                  struct Trail *trail, const char *text)
{
    if (strcmp(text, "?") == 0) {
        list_marks(s);
        return;
    }
    if (text[0] == '+') {
        int id = on_screen(trail);
        if (!id) puts("Choose a photo first");
        else puts(change_message(add_mark(s, text + 1, id)));
        return;
    }

    /* Print a page only if the request produced a new, valid result. */
    struct PhotoMark hit;
    if (text[0] == '@') {
        enum Opening r = open_named(s, book, trail, text + 1, &hit);
        if (r != OPENED_NAME) {
            puts(open_message(r));
            return;
        }
    } else {
        enum BrowseResult r = browse(book, trail, text, &hit);
        if (r != SHOWN) {
            puts(browse_message(r));
            return;
        }
    }
    printf("Page %zu  %s\n", hit.page, hit.photo.title);
}
```

[Open the first program](01-remember-east.md)

-->
