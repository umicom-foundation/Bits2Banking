/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-workshop/copy_array.c
 *
 * PURPOSE:
 *   Use the scores 72, 73 and 33 to compare a structure copy with a second pointer to the same data.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include <stdio.h>

struct Scores {
    int value[3];
};

int main(void)
{
    const struct Scores original = {{72, 73, 33}};
    struct Scores copy = original;
    int *first = &copy.value[0];

    *first = copy.value[1];
    copy.value[1] = original.value[0];

    puts("Index Original Copy");
    for (size_t i = 0; i < 3; ++i) {
        printf("%zu     %d       %d\n",
               i, original.value[i], copy.value[i]);
    }
    return 0;
}
