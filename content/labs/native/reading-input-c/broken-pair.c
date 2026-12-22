/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/broken-pair.c
 *
 * PURPOSE:
 *   Distinguish a clean end between requests from a missing or unterminated quantity with a repeatable file exercise.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <string.h>
#include "request.h"

static int check(const char *label, const char *text,
                 enum RequestResult expected)
{
    FILE *input = tmpfile();
    if (!input) {
        perror("tmpfile");
        return 0;
    }
    if (fputs(text, input) == EOF || fseek(input, 0, SEEK_SET) != 0) {
        puts("Could not prepare the sample.");
        fclose(input);
        return 0;
    }

    struct Request last = {0};
    enum RequestResult first = read_request(input, NULL, &last);
    enum RequestResult next = read_request(input, NULL, &last);
    int ok = first == READY && next == expected &&
             strcmp(last.name, "Islam") == 0 && last.copies == 2;
    if (fclose(input) != 0) {
        puts("Could not close the sample.");
        return 0;
    }
    printf("%s: %s\n", label, ok ? "as expected" : "check again");
    return ok;
}

int main(void)
{
    int passed = check("Clean end", "Islam\n2\n", NO_MORE);
    passed += check("No quantity", "Islam\n2\nSara\n", BAD_COUNT);
    passed += check("No final newline", "Islam\n2\nSara\n3", BAD_COUNT);
    printf("%d of 3 checks agree\n", passed);
    return passed == 3 ? 0 : 1;
}
