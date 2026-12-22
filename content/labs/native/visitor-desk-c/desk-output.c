/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/visitor-desk-c/desk-output.c
 *
 * PURPOSE:
 *   Decouple a C decision from the display by passing a function pointer.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include <stdio.h>

typedef void (*Reminder)(int stock, void *context);

static void check_stock(int stock, Reminder send, void *context)
{
    if (stock < 4) {
        send(stock, context);
    }
}

static void show(int stock, void *context)
{
    (void)context;
    printf("Restock soon. Left: %d\n", stock);
}

static void count_one(int stock, void *context)
{
    (void)stock;
    int *total = context;
    ++*total;
}

int main(void)
{
    int reminders = 0;
    check_stock(2, show, NULL);
    check_stock(2, count_one, &reminders);
    check_stock(6, count_one, &reminders);
    printf("Reminders counted: %d\n", reminders);
    return 0;
}
