<!--
Umicom Bits2Banking
File: content/start/computer-to-c/classroom-stock/03-choose-a-stock-message.md

PURPOSE:
Teach if, return, enum, switch, case, break and default through a small stock decision.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 3. Choose a stock message

One `if` handles an empty shelf. A second checks whether fewer than four boxes remain. The program then uses `switch` to choose the message for the resulting stock level.

| Count entered | Stock level | Output |
| --- | --- | --- |
| 0 | Empty | Empty |
| 3 | Low | Low stock |
| 4 | Ready | Ready |

Read the table from left to right. The decision uses the **number** the input helper returned. The display uses the **level** chosen by that decision.

## Read each case

Save this as `check_stock.c`. Keep `stock_input.h` and `stock_input.c` from the previous lesson.

```c
#include "stock_input.h"

#include <stdlib.h>

enum StockLevel {
    STOCK_EMPTY,
    STOCK_LOW,
    STOCK_READY
};

static enum StockLevel stock_level(unsigned boxes)
{
    if (boxes == 0u) {
        return STOCK_EMPTY;
    }
    if (boxes < 4u) {
        return STOCK_LOW;
    }
    return STOCK_READY;
}

int main(void)
{
    unsigned boxes = 0u;
    const enum StockInputStatus input = stock_read_count(stdin, &boxes);
    const char *message;

    if (input == STOCK_INPUT_IO_ERROR) {
        fputs("Unable to read the count.\n", stderr);
        return EXIT_FAILURE;
    }
    if (input != STOCK_INPUT_READY) {
        fputs("Enter one to three decimal digits.\n", stderr);
        return 2;
    }

    switch (stock_level(boxes)) {
    case STOCK_EMPTY:
        message = "Empty";
        break;
    case STOCK_LOW:
        message = "Low stock";
        break;
    case STOCK_READY:
        message = "Ready";
        break;
    default:
        return EXIT_FAILURE;
    }

    if (puts(message) == EOF || fflush(stdout) == EOF) {
        return EXIT_FAILURE;
    }
    return EXIT_SUCCESS;
}
```

`case` labels one possible value inside the switch. `break` leaves the switch after choosing a message. If an unexpected value reaches the switch, `default` ends the program with an error before it can use the message.

## Check the boundary

```powershell
gcc -std=c23 -Wall -Wextra -Wpedantic check_stock.c stock_input.c -o check_stock.exe
.\check_stock.exe
```

Run the example three times. Enter `0`, `3` and `4` on separate runs. The two counts on either side of the boundary should give different messages.

[Previous: Read a count](02-read-a-count.md) · [Next: Keep records in an array](04-keep-records-in-an-array.md) · [C23 choices and loops](../../../courses/c23-keyword-reference/lessons/02-choose-and-repeat.html)

