/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/caption-pointers/display.c
 *
 * PURPOSE:
 *   Store a compatible function address and use it to choose a presentation.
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

static void full(const char *title)
{
    puts(title);
}

static void length(const char *title)
{
    printf("%zu bytes\n", strlen(title));
}

int main(void)
{
    const char *caption = "East door";
    void (*display)(const char *) = full;

    display(caption);
    display = length;
    display(caption);
    return 0;
}
