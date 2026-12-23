/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/choose-position.c
 *
 * PURPOSE:
 *   Accept precisely one digit between one and three on the command line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

int main(int argc, char **argv)
{
    if (argc != 2 || argv[1][0] < '1' || argv[1][0] > '3' ||
        argv[1][1] != '\0') {
        fputs("Use a single digit from 1 to 3\n", stderr);
        return 2;
    }
    printf("Position: %d\n", argv[1][0] - '0');
    return 0;
}
