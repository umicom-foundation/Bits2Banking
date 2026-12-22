/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-count.c
 *
 * PURPOSE:
 *   Teach explicit C conversion status and contrast it with an exception handled at the point of conversion.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    char line[64];
    puts("How many badges are in the tray?");
    if (fgets(line, sizeof line, stdin) == NULL) {
        puts("No input.");
        return 1;
    }
    char *newline = strchr(line, '\n');
    if (newline == NULL) {
        puts("Use a shorter line and press Enter.");
        return 1;
    }
    *newline = '\0';

    char *end;
    errno = 0;
    long count = strtol(line, &end, 10);
    if (end == line || *end != '\0') {
        puts("Enter a whole number with no trailing text.");
        return 1;
    }
    if (errno == ERANGE || count < 0 || count > 200) {
        puts("Enter a count from 0 to 200.");
        return 1;
    }
    printf("Badges: %ld\n", count);
    return 0;
}
