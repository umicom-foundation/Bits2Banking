/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/reply-number.c
 *
 * PURPOSE:
 *   Separate the identity of a request from the name and quantity it contains.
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

struct Slip {
    unsigned number;
    const char *name;
    int copies;
};

static void compare(struct Slip a, struct Slip b)
{
    int same_details = strcmp(a.name, b.name) == 0 && a.copies == b.copies;
    printf("%u and %u: same details %d, same number %d\n",
           a.number, b.number, same_details, a.number == b.number);
}

int main(void)
{
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     struct Slip morning = {41, "Dana", 2};
    struct Slip morning = {41, "Data", 2};
    struct Slip again = morning;
//     struct Slip afternoon = {42, "Dana", 2};
    struct Slip afternoon = {42, "Data", 2};
    compare(morning, again);
    compare(morning, afternoon);
    return 0;
}
