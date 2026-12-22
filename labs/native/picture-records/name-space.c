/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/name-space.c
 *
 * PURPOSE:
 *   Check a length before copying a name and its terminating zero byte.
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

static void label(const char *text)
{
    char name[13];
    size_t n = strlen(text);
    if (n >= sizeof name) {
        printf("%zu characters  Too long\n", n);
        return;
    }
    memcpy(name, text, n + 1);
    printf("%zu characters  [%s]\n", n, name);
}

int main(void)
{
    label("meeting room");
    label("meeting rooms");
    return 0;
}
