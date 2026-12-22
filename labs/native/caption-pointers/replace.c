/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/replace.c
 *
 * PURPOSE:
 *   Check a replacement before copying it into a fixed-size member.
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

struct Picture {
    int id;
    char caption[12];
};

static int set_caption(struct Picture *picture, const char *text)
{
    if (picture == NULL || text == NULL) {
        return 0;
    }
    size_t length = strlen(text);
    if (length == 0 || length >= sizeof picture->caption) {
        return 0;
    }
    /* A proposed title can be a suffix of the current one. */
    memmove(picture->caption, text, length + 1);
    return 1;
}

int main(void)
{
    struct Picture picture = {5, "Bay 2"};
    if (!set_caption(&picture, "East entrance")) {
        puts("Rejected");
    }
    puts(picture.caption);
    return 0;
}
