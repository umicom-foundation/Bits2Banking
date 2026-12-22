/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/review.c
 *
 * PURPOSE:
 *   Review each note against both editions and apply agreed changes to the latest sheet.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "review.h"

enum Verdict classify(const struct Sheet *original, const struct Picture *note,
                      const struct Sheet *latest)
{
    const struct Picture *then = find_id(original, note->id);
    if (!then) return UNKNOWN_ID;
    /* Repeating the original wording asks for no change. Never use it
       to reverse another editor's work or restore a withdrawn picture. */
    if (same_picture(then, note)) return NO_REQUEST;

    const struct Picture *now = find_id(latest, note->id);
    if (!now) return ABSENT_NOW;
    if (same_picture(now, note)) return CURRENT_TITLE;
    if (same_picture(now, then)) return CAN_APPLY;
    return DIFFERENT_TITLE;
}

const char *explain(enum Verdict verdict)
{
    switch (verdict) {
    case NO_REQUEST:      return "No edit requested";
    case CURRENT_TITLE:   return "Already done";
    case CAN_APPLY:       return "Ready";
    case DIFFERENT_TITLE: return "Review titles";
    case ABSENT_NOW:      return "Picture withdrawn";
    case UNKNOWN_ID:      return "Unknown in original";
    }
    return "Check result";
}

int reconcile(const struct Sheet *original, const struct Sheet *notes,
              const struct Sheet *latest, struct Sheet *out)
{
    struct Sheet ready = {0};
    for (size_t i = 0; i < notes->count; ++i) {
        const struct Picture *note = &notes->items[i];
        switch (classify(original, note, latest)) {
        case NO_REQUEST:
        case CURRENT_TITLE:
            break;
        case CAN_APPLY:
            /* At most one entry per checked note, bounded by PLACES. */
            ready.items[ready.count++] = *note;
            break;
        default:
            return 0;
        }
    }
    /* Start from the latest display order. Unmentioned pictures survive. */
    if (ready.count == 0) {
        *out = *latest;
        return 1;
    }
    return prepare_sheet(latest, &ready, out) == 0;
}
