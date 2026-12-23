/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/ask-topic.c
 *
 * PURPOSE:
 *   Read one complete lesson number at the keyboard before a lookup.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "bounded.h"
#include "topic-text.h"
#include <stdio.h>

int main(void)
{
    char text[4];
    int number;
    puts("Lesson number");
    enum line_state state = read_line(stdin, text, sizeof text);
    if (state == LINE_ERROR)
        return 2;
    if (state != LINE_OK || !topic_number(text, &number)) {
        puts("Invalid number");
        return 1;
    }
    const struct topic *t = by_number(&outline, number);
    puts(t ? t->title : "Outside this extract");
    return 0;
}
