/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: tools/written-course-catalogue/catalogue.c
 *
 * PURPOSE:
 *   Check written-course links and generate the ordered maths reading list.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define LINE_BYTES 1024U
#define TITLE_BYTES 180U
#define LINK_BYTES 320U
#define SOURCE_PATH_BYTES 4096U
#define LESSON_PREFIX "../lessons/"
#define MATHS_PREFIX LESSON_PREFIX "11-maths-for-ai/"
#define MATHS_HEADER "unit\ttitle\tmanuscript"

typedef enum ReadResult {
    READ_FAILED = -1,
    READ_END = 0,
    READ_LINE = 1
} ReadResult;

typedef struct Line {
    char text[LINE_BYTES + 1U];
    unsigned openings;
    unsigned closings;
    bool overflow;
    bool contains_nul;
    bool text_after_close;
} Line;

typedef struct Entry {
    unsigned long number;
    char title[TITLE_BYTES + 1U];
    char link[LINK_BYTES + 1U];
} Entry;

typedef struct MathsReader {
    FILE *records;
    FILE *manuscripts;
    const char *record_path;
    size_t record_line;
    unsigned long unit;
} MathsReader;

static bool horizontal_space(int character)
{
    return character == ' ' || character == '\t' || character == '\r';
}

static bool digit(int character)
{
    return character >= '0' && character <= '9';
}

static bool fail_at(const char *path, size_t line, const char *message)
{
    fprintf(stderr, "%s:%zu: %s\n", path, line, message);
    return false;
}

static ReadResult read_line(FILE *file, Line *line)
{
    size_t stored = 0U;
    uint32_t last_bytes = 0U;
    int character;
    *line = (Line){0};

    /* The preserved catalogue contains long lines inside HTML comments.
     * Scan comment markers even after the active-line buffer fills. */
    while ((character = fgetc(file)) != EOF && character != '\n') {
        last_bytes = (last_bytes << 8U) | (uint32_t)(unsigned char)character;
        if (last_bytes == UINT32_C(0x3c212d2d) && line->openings < 2U) {
            ++line->openings; /* <!-- */
        }
        if ((last_bytes & UINT32_C(0xffffff)) == UINT32_C(0x2d2d3e)) {
            if (line->closings < 2U) ++line->closings; /* --> */
            line->text_after_close = false;
        } else if (line->closings != 0U && !horizontal_space(character)) {
            line->text_after_close = true;
        }
        if (character == '\0') line->contains_nul = true;
        if (stored == LINE_BYTES) line->overflow = true;
        else line->text[stored++] = (char)character;
    }
    if (character == EOF && ferror(file)) return READ_FAILED;
    if (character == EOF && stored == 0U) return READ_END;
    while (stored > 0U && line->text[stored - 1U] == '\r') --stored;
    line->text[stored] = '\0';
    return READ_LINE;
}

static bool read_number(const char **cursor, unsigned long *number)
{
    unsigned long result = 0UL;
    const char *start = *cursor;
    while (digit(**cursor)) {
        /* A decimal bound keeps malformed input from wrapping a sequence. */
        if (result >= 100000UL) return false;
        result = result * 10UL + (unsigned long)(**cursor - '0');
        ++*cursor;
    }
    *number = result;
    return *cursor != start && result != 0UL;
}

static bool is_title(const char *text)
{
    const size_t length = strlen(text);
    if (length == 0U || length > TITLE_BYTES || horizontal_space(text[0]) ||
        horizontal_space(text[length - 1U])) {
        return false;
    }
    for (const unsigned char *symbol = (const unsigned char *)text; *symbol != 0U; ++symbol) {
        if (*symbol < 0x20U || *symbol == 0x7fU) return false;
    }
    /* Plain names and inline code are allowed. Navigation, footer text and
     * additional links are symptoms of a damaged catalogue label. */
    return strpbrk(text, "<>") == NULL && strstr(text, "](") == NULL &&
        strstr(text, "\xE2\x86\x90 Previous") == NULL &&
        strstr(text, "Next \xE2\x86\x92") == NULL &&
        strstr(text, "Study route Editable") == NULL &&
        strstr(text, "Bits to Banking \xC2\xB7") == NULL &&
        strstr(text, "Service to Many Leads to Greatness") == NULL;
}

static bool is_manuscript_path(const char *path, bool permit_directories)
{
    const size_t length = strlen(path);
    const char *component = path;
    if (length <= 3U || length >= LINK_BYTES ||
        strcmp(path + length - 3U, ".md") != 0) {
        return false;
    }
    for (const char *part = path;; ++part) {
        const int symbol = (unsigned char)*part;
        if (symbol == '/' || symbol == '\0') {
            const size_t count = (size_t)(part - component);
            if (count == 0U || (count == 1U && component[0] == '.') ||
                (count == 2U && component[0] == '.' && component[1] == '.')) {
                return false;
            }
            if (symbol == '\0') return true;
            if (!permit_directories) return false;
            component = part + 1;
        } else if (!digit(symbol) && !(symbol >= 'A' && symbol <= 'Z') &&
            !(symbol >= 'a' && symbol <= 'z') && symbol != '-' && symbol != '_' &&
            symbol != '.') {
            return false;
        }
    }
}

static bool make_path(char output[SOURCE_PATH_BYTES], const char *root, const char *name)
{
    const int length = snprintf(output, SOURCE_PATH_BYTES, "%s/%s", root, name);
    return length >= 0 && (size_t)length < SOURCE_PATH_BYTES;
}

static bool manuscript_exists(const char *root, const char *link)
{
    char path[SOURCE_PATH_BYTES];
    /* The already validated link is relative to content/start/. */
    if (!make_path(path, root, link + 3U)) return false;
    FILE *file = fopen(path, "rb");
    if (file == NULL) return false;
    const int first_character = fgetc(file);
    const int closed = fclose(file);
    return first_character != EOF && closed == 0;
}

static bool visible_line(const Line *line, bool *inside_comment, bool *visible)
{
    const char *text = line->text + strspn(line->text, " \t");
    *visible = false;
    if (line->contains_nul || line->closings > 1U || line->text_after_close) return false;
    if (*inside_comment) {
        if (line->openings != 0U) return false;
        *inside_comment = line->closings == 0U;
        return true;
    }
    if (line->openings != 0U) {
        if (line->openings != 1U || strncmp(text, "<!--", 4U) != 0) return false;
        *inside_comment = line->closings == 0U;
        return true;
    }
    *visible = true;
    return !line->overflow && line->closings == 0U;
}

static bool parse_lesson_link(char *text, Entry *entry)
{
    const char *cursor = text;
    if (text[0] == '0' || !read_number(&cursor, &entry->number) ||
        strncmp(cursor, ". [", 3U) != 0) {
        return false;
    }
    char *title = text + (cursor - text) + 3;
    char *delimiter = strstr(title, "](" LESSON_PREFIX);
    if (delimiter == NULL) return false;
    char *link = delimiter + 2;
    const size_t length = strlen(link);
    if (length < sizeof(LESSON_PREFIX) || length > LINK_BYTES || link[length - 1U] != ')') {
        return false;
    }
    *delimiter = '\0';
    link[length - 1U] = '\0';
    if (!is_title(title) || !is_manuscript_path(link + sizeof(LESSON_PREFIX) - 1U, true)) {
        return false;
    }
    memcpy(entry->title, title, strlen(title) + 1U);
    memcpy(entry->link, link, length);
    return true;
}

static bool read_maths_header(MathsReader *maths)
{
    Line line;
    ReadResult status;
    while ((status = read_line(maths->records, &line)) == READ_LINE) {
        ++maths->record_line;
        if (line.overflow || line.contains_nul) break;
        if (line.text[0] == '#' || line.text[0] == '\0') continue;
        if (strcmp(line.text, MATHS_HEADER) == 0) return true;
        break;
    }
    return fail_at(maths->record_path, maths->record_line, "expected the maths record header");
}

static ReadResult next_maths(MathsReader *maths, Entry *entry)
{
    Line record, manuscript;
    const ReadResult record_status = read_line(maths->records, &record);
    const ReadResult file_status = read_line(maths->manuscripts, &manuscript);
    if (record_status == READ_END && file_status == READ_END) return READ_END;
    ++maths->record_line;
    if (record_status != READ_LINE || file_status != READ_LINE) {
        fail_at(maths->record_path, maths->record_line, "maths records and manuscript inventory differ");
        return READ_FAILED;
    }

    const char *number = record.text;
    const char *filename_number = manuscript.text;
    unsigned long file_unit;
    if (record.overflow || manuscript.overflow || record.contains_nul || manuscript.contains_nul ||
        record.text[0] == '0' || !read_number(&number, &entry->number) || *number != '\t' ||
        !read_number(&filename_number, &file_unit) || *filename_number != '-' ||
        entry->number != maths->unit + 1UL || file_unit != entry->number ||
        !is_manuscript_path(manuscript.text, false)) {
        fail_at(maths->record_path, maths->record_line, "maths units must follow the numbered manuscripts");
        return READ_FAILED;
    }
    char *title = record.text + (number - record.text) + 1;
    char *filename = strchr(title, '\t');
    if (filename != NULL) *filename++ = '\0';
    if (filename == NULL || strcmp(filename, manuscript.text) != 0 || !is_title(title)) {
        fail_at(maths->record_path, maths->record_line, "invalid maths title or manuscript name");
        return READ_FAILED;
    }
    const int length = snprintf(entry->link, sizeof(entry->link), "%s%s", MATHS_PREFIX, filename);
    if (length < 0 || (size_t)length >= sizeof(entry->link)) {
        fail_at(maths->record_path, maths->record_line, "maths manuscript link exceeds the path limit");
        return READ_FAILED;
    }
    memcpy(entry->title, title, strlen(title) + 1U);
    maths->unit = entry->number;
    return READ_LINE;
}

static bool check_catalogue(FILE *file, const char *path, const char *root, MathsReader *maths)
{
    size_t line_number = 0U, checked = 0U;
    unsigned long previous = 0UL;
    bool in_comment = false, visible;
    Line line;
    ReadResult status;
    while ((status = read_line(file, &line)) == READ_LINE) {
        ++line_number;
        if (!visible_line(&line, &in_comment, &visible)) {
            return fail_at(path, line_number, "invalid comment boundary or overlong active line");
        }
        if (!visible) continue;
        char *text = line.text + strspn(line.text, " \t");
        if (!digit(*text) || text[strspn(text, "0123456789")] != '.') {
            previous = 0UL; /* The next list starts at its own first lesson. */
            continue;
        }

        Entry actual;
        if (!parse_lesson_link(text, &actual)) {
            return fail_at(path, line_number, "expected one short lesson title and manuscript link");
        }
        if (actual.number != previous + 1UL) {
            return fail_at(path, line_number, "lesson numbers must be consecutive within a list");
        }
        previous = actual.number;
        if (strncmp(actual.link, MATHS_PREFIX, sizeof(MATHS_PREFIX) - 1U) == 0) {
            Entry expected;
            if (next_maths(maths, &expected) != READ_LINE || actual.number != expected.number ||
                strcmp(actual.link, expected.link) != 0 || strcmp(actual.title, expected.title) != 0) {
                return fail_at(path, line_number, "maths row differs from the ordered record");
            }
        }
        if (!manuscript_exists(root, actual.link)) {
            fprintf(stderr, "%s:%zu: missing or empty manuscript %s\n", path, line_number, actual.link);
            return false;
        }
        ++checked;
    }
    if (status == READ_FAILED || in_comment) {
        return fail_at(path, line_number, "could not read the complete active catalogue");
    }
    Entry extra;
    if (next_maths(maths, &extra) != READ_END || maths->unit == 0UL || checked == 0U) {
        return fail_at(path, line_number, "catalogue omits required maths units or has no lessons");
    }
    printf("Checked %zu written lesson links and %lu maths units.\n", checked, maths->unit);
    return true;
}

static bool emit_maths(const char *root, MathsReader *maths)
{
    Entry entry;
    ReadResult status;
    while ((status = next_maths(maths, &entry)) == READ_LINE) {
        if (!manuscript_exists(root, entry.link)) {
            return fail_at(maths->record_path, maths->record_line, "missing or empty maths manuscript");
        }
        if (printf("%lu. [%s](%s)\n", entry.number, entry.title, entry.link) < 0) return false;
    }
    if (status != READ_END || maths->unit == 0UL) return false;
    return fflush(stdout) == 0;
}

static FILE *open_source(const char *path)
{
    FILE *file = fopen(path, "rb");
    if (file == NULL) fprintf(stderr, "Could not open %s\n", path);
    return file;
}

int main(int argc, char **argv)
{
    if (argc != 5 || (strcmp(argv[1], "--check") != 0 && strcmp(argv[1], "--emit-maths") != 0)) {
        fputs("Usage: btb-written-catalogue --check|--emit-maths CONTENT_ROOT MATHS_RECORDS MATHS_INVENTORY\n",
            stderr);
        return EXIT_FAILURE;
    }
    const char *root = argv[2];
    MathsReader maths = {
        .records = open_source(argv[3]), .manuscripts = open_source(argv[4]), .record_path = argv[3]
    };
    bool success = false;
    if (maths.records != NULL && maths.manuscripts != NULL && read_maths_header(&maths)) {
        if (strcmp(argv[1], "--emit-maths") == 0) {
            success = emit_maths(root, &maths);
        } else {
            char path[SOURCE_PATH_BYTES];
            if (make_path(path, root, "start/written-courses.md")) {
                FILE *file = open_source(path);
                if (file != NULL) {
                    success = check_catalogue(file, path, root, &maths);
                    if (fclose(file) != 0) success = false;
                }
            } else {
                fputs("Content root is too long.\n", stderr);
            }
        }
    }
    if (maths.records != NULL && fclose(maths.records) != 0) success = false;
    if (maths.manuscripts != NULL && fclose(maths.manuscripts) != 0) success = false;
    return success ? EXIT_SUCCESS : EXIT_FAILURE;
}
