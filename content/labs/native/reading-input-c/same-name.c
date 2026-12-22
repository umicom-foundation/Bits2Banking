/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/same-name.c
 *
 * PURPOSE:
 *   Show why a name alone can leave two different orders on the desk.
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
    struct Slip {
        int ticket;
        const char *name;
        int copies;
    };
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const struct Slip a = {2, "Sam Lee", 1};
    const struct Slip a = {2, "Set One", 1};
//     const struct Slip b = {5, "Sam Lee", 3};
    const struct Slip b = {5, "Set One", 3};

    printf("Ticket %d: %s, copies %d\n", a.ticket, a.name, a.copies);
    printf("Ticket %d: %s, copies %d\n", b.ticket, b.name, b.copies);
    if (strcmp(a.name, b.name) == 0) {
        puts("Which ticket is on your slip?");
    }
    return 0;
}
