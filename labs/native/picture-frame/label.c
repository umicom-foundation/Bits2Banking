/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-frame/label.c
 *
 * PURPOSE:
 *   Show how a zero byte changes the part of a stored label that is displayed.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

int main(void)
{
    char label[] = "Bay 2";
    printf("Full [%s]\n", label);
    label[3] = '\0';
    printf("Short [%s]\n", label);
    printf("Still at index 4 [%c]\n", label[4]);
    return 0;
}
