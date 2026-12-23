/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/export-outline.c
 *
 * PURPOSE:
 *   Write an alternative order only when the numbered titles agree.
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
    struct topics list;
    size_t bad;
    int status = load_topics(argv[1], &list, &bad);
    if (status)
        return status;
    if (!same_content(compare_topics(&outline, &list))) {
        puts("Content differs");
        return 1;
    }
    status = export_topics(argv[2], &list);
    puts(status ? "Check output" : "Saved in requested order");
    return status;
}
