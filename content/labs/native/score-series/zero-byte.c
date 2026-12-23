/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/zero-byte.c
 *
 * PURPOSE:
 *   Distinguish a stored zero byte from the printable digit and the physical length.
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
    const char data[] = {'1', ':', ' ', '7', '\0', '2', '\n'};
    printf("String: [%s]\n", data);
    printf("String length: %zu\n", strlen(data));
    printf("Array bytes: %zu\n", sizeof data);
    for (size_t i = 0; i < sizeof data; ++i)
        if (data[i] == '\0')
            printf("Zero byte at index %zu\n", i);
    return 0;
}
