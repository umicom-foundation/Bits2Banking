/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/first-c-programs/course-outline/sort_durations.c
 *
 * PURPOSE:
 *   Sort recorded check durations and find a measurement in the sorted results.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>
#include <stdlib.h>

static void bubble_sort(unsigned values[], size_t count)
{
    for (size_t end = count; end > 1U; --end) {
        for (size_t right = 1U; right < end; ++right) {
            if (values[right - 1U] > values[right]) {
                unsigned temporary = values[right - 1U];
                values[right - 1U] = values[right];
                values[right] = temporary;
            }
        }
    }
}

static int compare_duration(const void *first, const void *second)
{
    unsigned left = *(const unsigned *)first;
    unsigned right = *(const unsigned *)second;
    return (left > right) - (left < right);
}

static size_t find_duration(const unsigned values[], size_t count, unsigned wanted)
{
    size_t first = 0U;
    size_t end = count;
    while (first < end) {
        size_t middle = first + (end - first) / 2U;
        if (values[middle] < wanted) {
            first = middle + 1U;
        } else if (values[middle] > wanted) {
            end = middle;
        } else {
            return middle;
        }
    }
    return count;
}

int main(void)
{
    unsigned by_hand[] = {30U, 11U, 22U, 16U};
    unsigned by_library[] = {30U, 11U, 22U, 16U};
    size_t count = sizeof by_hand / sizeof by_hand[0];
    bubble_sort(by_hand, count);
    qsort(by_library, count, sizeof by_library[0], compare_duration);

    printf("Sorted durations:");
    for (size_t index = 0U; index < count; ++index) {
        if (by_hand[index] != by_library[index]) {
            fputs("\nSorting results differ.\n", stderr);
            return 1;
        }
        printf(" %u", by_library[index]);
    }
    putchar('\n');

    const unsigned wanted = 22U;
    size_t position = find_duration(by_library, count, wanted);
    if (position == count) {
        printf("%u ms was not found.\n", wanted);
    } else {
        printf("Found %u ms at index %zu.\n", wanted, position);
    }
    return 0;
}
