/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/check-replies.c
 *
 * PURPOSE:
 *   Compare each actual reply and retained ID with a prediction made before the run.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "saved-mark.h"
#include <stdio.h>

struct Check {
    const char *file;
    enum MarkRead reply;
    int after;
};

int main(void)
{
    const struct Check cases[] = {
        {"window.txt",      MARK_OK,     17},
        {"extra-mark.txt",  MARK_EXTRA,  30},
        {"letter-mark.txt", MARK_NUMBER, 30},
        {"studio-mark.txt", MARK_GUIDE,  30}
    };
    int mistakes = 0;
    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        int id = 30;
        enum MarkRead got = read_mark(cases[i].file, &id);
        if (got != cases[i].reply || id != cases[i].after) {
            printf("%s  Expected %s / %d  Got %s / %d\n",
                   cases[i].file, mark_message(cases[i].reply),
                   cases[i].after, mark_message(got), id);
            ++mistakes;
        }
    }
    printf("Differences %d\n", mistakes);
    return mistakes != 0;
}
