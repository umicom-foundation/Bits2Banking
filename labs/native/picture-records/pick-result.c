/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/pick-result.c
 *
 * PURPOSE:
 *   Find the displayed name again before opening its photograph in the current guide.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "pick-result.h"
#include "mark-number.h"

enum Pick choose_label(const struct Shelf *s, const struct Results *results,
                       const char *text, const struct NamedMark **current)
{
    *current = NULL;
    if (!results->count) return NEED_MENU;
    int number;
    if (!mark_number(text, &number)) return NEED_DIGITS;
    if ((size_t)number > results->count) return OUTSIDE_MENU;

    /* A rename or a change in order may have moved the result.
       The displayed pair identifies what the reader chose. */
    const struct NamedMark *shown = &results->row[number - 1].mark;
    size_t i = position_of(s, shown->name);
    if (i == s->count) return OLD_NAME;
    if (shown->photo != s->card[i].photo) return OTHER_NUMBER;
    *current = &s->card[i];
    return PICKED;
}

enum Pick open_choice(const struct Shelf *s, const struct Results *results,
                      const char *text, const struct Album *book,
                      struct Trail *visits, struct PhotoMark *view)
{
    const struct NamedMark *card;
    enum Pick r = choose_label(s, results, text, &card);
    if (r != PICKED) return r;
    enum Opening opened = open_named(s, book, visits, card->name, view);
    if (opened == UNKNOWN_NAME) return OLD_NAME;
    return opened == OPENED_NAME ? PICKED : NOT_IN_GUIDE;
}

const char *pick_message(enum Pick result)
{
    switch (result) {
    case PICKED:       return "Selected";
    case NEED_MENU:    return "Search for a name first";
    case NEED_DIGITS:  return "Type a positive number";
    case OUTSIDE_MENU: return "Outside this menu";
    case OLD_NAME:     return "Name changed or removed";
    case OTHER_NUMBER: return "Photo number changed";
    case NOT_IN_GUIDE: return "Photo missing from guide";
    }
    return "Check choice";
}
