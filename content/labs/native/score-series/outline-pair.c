/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/outline-pair.c
 *
 * PURPOSE:
 *   Centralise stream ownership while retaining separate line results for each file.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "outline-pair.h"

int open_pair(struct streams *s, const char *left, const char *right)
{
    FILE *first = fopen(left, "rb");
    if (!first) {
        perror(left);
        return 0;
    }
    FILE *second = fopen(right, "rb");
    if (!second) {
        perror(right);
        fclose(first);
        return 0;
    }
    *s = (struct streams){first, second};
    return 1;
}

void next_pair(struct streams *s, struct line_pair *pair)
{
    /* A short left file must not hide an extra right line. */
    pair->a = read_line(s->left, pair->left, sizeof pair->left);
    pair->b = read_line(s->right, pair->right, sizeof pair->right);
}

int close_pair(struct streams *s)
{
    int left = fclose(s->left);
    int right = fclose(s->right);
    return !left && !right;
}
