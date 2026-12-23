/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/sort-keys.c
 *
 * PURPOSE:
 *   Sort the lower-case keys and retain the original spelling beside each key.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "io-names.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct entry {
    const char *input;
    char key[NAME_SIZE];
};

static int compare_keys(const void *x, const void *y)
{
    const struct entry *a = x;
    const struct entry *b = y;
    return strcmp(a->key, b->key);
}

int main(void)
{
    struct entry rows[] = {{"SCANF", ""}, {"printf", ""}, {"Fgets", ""}};
    size_t count = sizeof rows / sizeof rows[0];
    for (size_t i = 0; i < count; ++i)
        if (!fold_name(rows[i].input, rows[i].key, sizeof rows[i].key))
            return 1;
    qsort(rows, count, sizeof rows[0], compare_keys);
    for (size_t i = 0; i < count; ++i)
        printf("%s -> %s\n", rows[i].input, rows[i].key);
    return 0;
}
