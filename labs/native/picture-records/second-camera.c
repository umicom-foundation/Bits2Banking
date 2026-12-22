/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/second-camera.c
 *
 * PURPOSE:
 *   Keep the original times and compare two working copies.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

static void show(const char *caption, int original, int working)
{
    printf("%s  %02d:%02d  %02d:%02d\n", caption,
           original / 60, original % 60, working / 60, working % 60);
}

int main(void)
{
    int arrived = 10 * 60 + 4;
    int mounted = 9 * 60 + 59;
    int a = arrived - 4;
    int b = mounted + 3;
    show("Arrived", arrived, a);
    show("Mounted", mounted, b);
    printf("Difference %+d minutes\n", b - a);
    return 0;
}
