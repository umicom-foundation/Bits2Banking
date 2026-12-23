/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/ordinal-row.c
 *
 * PURPOSE:
 *   Validate both fields of a calendar row and reject duplicate dates.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "ordinal-row.h"
#include "parse-day.h"
#include <stdio.h>
#include <string.h>

int parse_row(const char *text, struct day_row *out)
{
    const char *comma = strchr(text, ',');
    if (!comma || comma - text != 10)
        return 0;
    char field[11];
    memcpy(field, text, 10);
    field[10] = '\0';
    struct day_row draft = {0};
    if (!parse_day(field, &draft.date))
        return 0;
    const char *s = comma + 1;
    size_t n = strlen(s);
    if (!n || n > 3)
        return 0;
    for (size_t i = 0; i < n; ++i) {
        if (s[i] < '0' || s[i] > '9')
            return 0;
        draft.expected = draft.expected * 10 + (s[i] - '0');
    }
    if (draft.expected < 1 || draft.expected > 365 + is_leap(draft.date.year))
        return 0;
    *out = draft;
    return 1;
}

size_t find_day(const struct day_list *list, struct date key)
{
    for (size_t i = 0; i < list->count; ++i)
        if (!day_order(list->rows[i].date, key))
            return i;
    return list->count;
}

int add_row(struct day_list *list, struct day_row row)
{
    if (list->count >= ROWS_MAX || !valid_day(row.date) ||
        row.expected < 1 || row.expected > 365 + is_leap(row.date.year) ||
        find_day(list, row.date) != list->count)
        return 0;
    list->rows[list->count++] = row;
    return 1;
}

void show_row(const struct day_row *row)
{
    struct date d = row->date;
    printf("%04d-%02d-%02d  %d\n", d.year, d.month, d.day, row->expected);
}
