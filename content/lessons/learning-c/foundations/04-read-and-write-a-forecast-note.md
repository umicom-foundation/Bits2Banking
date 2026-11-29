<!--
Umicom Bits2Banking
File: content/lessons/learning-c/foundations/04-read-and-write-a-forecast-note.md

PURPOSE:
Teach basic C file input and output through a treasury handover note.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read and write a forecast note

A treasury analyst wants to leave a record of a projected closing balance. Write a one-line note in your practice folder, then read it with a second program. Both programs use the C standard library. You need the compiler from [Set up the C tools](01-set-up-the-c-tools.md) and no other library installation.

```text
write_forecast_note ── saves ──→ forecast-note.txt
                                      │
read_forecast_note ←── reads ──────────┘
        │
        └── displays the note in the terminal
```

## Save the two source files

Use the listings below, or copy both `.c` files from `labs/native/forecast-note` in an existing Bits2Banking checkout. Keep both files in your C practice folder.

### Write the note

The writer uses `fopen` to create the file. The `wx` mode asks to create a new file and fail if the name is in use. `fputs` writes the line. `fclose` finishes the write and releases the file. Check both return values because the library can report an error when it closes the file.

Save this as `write_forecast_note.c`.

```c
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    /* Exclusive creation protects a note already in this folder. */
    FILE *note = fopen("forecast-note.txt", "wx");
    if (note == NULL) {
        perror("forecast-note.txt");
        return EXIT_FAILURE;
    }

    int written = fputs("Projected closing balance: USD 9850.00\n", note);
    /* Closing can expose a write error when the library flushes its buffer. */
    int closed = fclose(note);
    if (written == EOF || closed == EOF) {
        fputs("Could not save the complete forecast note.\n", stderr);
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
```

### Read the note

The reader opens the same name in `r` mode. It gives `fgets` a character array and the size of that array. The function can save at most 95 characters plus a terminating zero in the array. This example checks for a newline before displaying the line, so an incomplete line produces an error. The program reads only the first line.

Save this as `read_forecast_note.c`.

```c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    FILE *note = fopen("forecast-note.txt", "r");
    if (note == NULL) {
        perror("forecast-note.txt");
        return EXIT_FAILURE;
    }

    char line[96];
    char *result = fgets(line, sizeof line, note);
    int closed = fclose(note);
    /* Require a complete line so a long or partial note cannot be displayed as valid. */
    if (result == NULL || closed == EOF || strchr(line, '\n') == NULL) {
        fputs("Could not read a complete forecast note line.\n", stderr);
        return EXIT_FAILURE;
    }

    if (fputs(line, stdout) == EOF || fflush(stdout) == EOF) {
        return EXIT_FAILURE;
    }

    return EXIT_SUCCESS;
}
```

## Build and run

Open a terminal in the practice folder. Run the commands one at a time. Stop when a command reports an error.

PowerShell

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic write_forecast_note.c -o write_forecast_note.exe
gcc -std=c23 -Wall -Wextra -Wpedantic read_forecast_note.c -o read_forecast_note.exe
.\write_forecast_note.exe
.\read_forecast_note.exe
```

Bash on Ubuntu 24.04

```bash
gcc-14 -std=c23 -Wall -Wextra -Wpedantic write_forecast_note.c -o write_forecast_note
gcc-14 -std=c23 -Wall -Wextra -Wpedantic read_forecast_note.c -o read_forecast_note
./write_forecast_note
./read_forecast_note
```

The writer returns to the prompt after saving the file. The reader should display this line.

```text
Projected closing balance: USD 9850.00
```

Run the writer a second time. It should report an error because the file already exists. Run the reader again and check that the line is still there. To practise a fresh write, use a new practice folder or rename your first note before running the writer again. If the reader cannot open the file, check that both programs are running from the same folder.

## Recap

Open a file before using it, check the read or write result and close the file. Keeping the writer and reader separate lets you see which step produced a problem.

[Previous · Review the C basics](03-review-the-c-basics.md) · [Next · Follow a cash forecast in C](../../../start/computer-to-c/tms-cash-forecast/index.md) · [Course contents](../index.md)
