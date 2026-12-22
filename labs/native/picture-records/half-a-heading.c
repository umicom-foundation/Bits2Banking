/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/half-a-heading.c
 *
 * PURPOSE:
 *   Distinguish an input buffer from a whole line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    FILE *file = fopen("approved-prints.csv", "rb");
    if (!file) {
        puts("Cannot open the list");
        return 1;
    }
    char part[6];
    int bad = 0;
    for (int call = 1; call <= 2; ++call) {
        if (!fgets(part, sizeof part, file)) {
            puts(ferror(file) ? "Read error" : "No more input");
            bad = 1;
            break;
        }
        int ended = strchr(part, '\n') != NULL;
        part[strcspn(part, "\r\n")] = '\0';
        printf("Read %d  [%s]  LF %s\n", call, part, ended ? "yes" : "no");
    }
    if (fclose(file) != 0) {
        puts("Close error");
        bad = 1;
    }
    return bad;
}
