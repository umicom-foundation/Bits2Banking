/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/name-edges.c
 *
 * PURPOSE:
 *   Trim spaces and tabs at the edges of a line while preserving the original spelling inside it.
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

static int padding(char ch)
{
    return ch == ' ' || ch == '\t';
}

int main(void)
{
    char name[64];
    puts("Paste or type a short name.");
    if (!fgets(name, sizeof name, stdin)) {
        return 1;
    }
    size_t end = strcspn(name, "\n");
    if (name[end] != '\n') {
        puts("Please supply one short line.");
        return 1;
    }
    name[end] = '\0';
    printf("Received: [%s]\n", name);

    size_t start = 0;
    while (start < end && padding(name[start])) {
        ++start;
    }
    while (end > start && padding(name[end - 1])) {
        --end;
    }
    name[end] = '\0';
    if (start == end) {
        puts("Please enter a name.");
        return 1;
    }
    printf("Badge: [%s]\n", name + start);
    return 0;
}
