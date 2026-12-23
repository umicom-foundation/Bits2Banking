/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/verify-exported-topics.c
 *
 * PURPOSE:
 *   Read back all numbered titles and compare the requested sequence.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "topic-file.h"
#include "topic-diff.h"
#include "topic-export.h"
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 3)
        return 1;
    struct topics original, copy;
    size_t bad;
    int status = load_topics(argv[1], &original, &bad);
    if (status)
        return status;
    if (!same_content(compare_topics(&outline, &original))) {
        puts("Content differs");
        return 1;
    }
    status = export_topics(argv[2], &original);
    if (status) {
        puts("Check output");
        return status;
    }
    status = load_topics(argv[2], &copy, &bad);
    if (status)
        return status;
    int match = same_sequence(&original, &copy);
    printf("Read %zu rows\nSame sequence %d\n", copy.count, match);
    return !match;
}
