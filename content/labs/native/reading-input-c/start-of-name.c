/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/reading-input-c/start-of-name.c
 *
 * PURPOSE:
 *   Compare an entire name, its first few bytes and a match anywhere using the same question.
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
// Use technical labels for the text fields. Equal byte lengths preserve the boundary checks. Prior input and output lines are kept for comparison.
//     const char *names[] = {"Ali", "Alina Noor", "Islam Ali", "Al"};
    const char *names[] = {"Arg", "ArgIn Node", "Input Arg", "Ar"};
//     const char *question = "Ali";
    const char *question = "Arg";
    size_t width = strlen(question);

    puts("Name / exact / prefix / anywhere");
    for (size_t i = 0; i < sizeof names / sizeof names[0]; ++i) {
        const char *name = names[i];
        printf("%s / %s / %s / %s\n", name,
               strcmp(name, question) == 0 ? "yes" : "no",
               strncmp(name, question, width) == 0 ? "yes" : "no",
               strstr(name, question) ? "yes" : "no");
    }
    return 0;
}
