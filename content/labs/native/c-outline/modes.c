/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/c-outline/modes.c
 *
 * PURPOSE:
 *   Create a new report exclusively and append a line without replacing the first.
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

static int write_line(const char *mode, const char *line)
{
    FILE *out = fopen("mode-demo.txt", mode);
    if (out == NULL) {
        perror("mode-demo.txt");
        return 0;
    }
    int wrote = fputs(line, out) != EOF;
    int closed = fclose(out) == 0;
    return wrote && closed;
}

int main(void)
{
    if (!write_line("wx", "Read: pass\n"))
        return EXIT_FAILURE;
    if (!write_line("a", "Write: pass\n"))
        return EXIT_FAILURE;

    FILE *in = fopen("mode-demo.txt", "r");
    if (in == NULL)
        return EXIT_FAILURE;
    char line[64];
    while (fgets(line, sizeof line, in) != NULL)
        fputs(line, stdout);
    int failed = ferror(in);
    if (fclose(in) != 0 || failed)
        return EXIT_FAILURE;
    return EXIT_SUCCESS;
}
