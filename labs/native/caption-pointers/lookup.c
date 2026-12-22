/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/lookup.c
 *
 * PURPOSE:
 *   Return a pointer to a matching record in a caller-owned array.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

struct Picture {
    int id;
    char caption[12];
};

static struct Picture *find_picture(struct Picture *pictures, size_t count, int id)
{
    for (size_t i = 0; i < count; ++i) {
        if (pictures[i].id == id) {
            return &pictures[i];
        }
    }
    return NULL;
}

int main(void)
{
    struct Picture pictures[] = {{8, "East door"}, {5, "Bay 2"}};
    size_t count = sizeof pictures / sizeof pictures[0];
    struct Picture *match = find_picture(pictures, count, 5);

    if (match == NULL) {
        puts("Picture missing");
        return 1;
    }
    printf("%d: %s\n", match->id, match->caption);
    return 0;
}
