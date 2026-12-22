/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/browse-photo.c
 *
 * PURPOSE:
 *   Keep a failed request from moving the viewer or replacing its forward visits.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "browse-photo.h"
#include "mark-number.h"
#include <string.h>

enum BrowseResult browse(const struct Album *guide, struct Trail *trail,
                         const char *request, struct PhotoMark *out)
{
    struct Trail proposed = *trail;
    if (strcmp(request, "b") == 0) {
        if (!go_back(&proposed)) return AT_EDGE;
    } else if (strcmp(request, "f") == 0) {
        if (!go_forward(&proposed)) return AT_EDGE;
    } else {
        int id;
        if (!mark_number(request, &id)) return BAD_REQUEST;
        visit(&proposed, id);
    }
    /* Check the actual page before accepting any change in direction. */
    if (!locate_print(guide, on_screen(&proposed), out)) return NOT_LISTED;
    *trail = proposed;
    return SHOWN;
}

const char *browse_message(enum BrowseResult result)
{
    switch (result) {
    case SHOWN:       return "Picture found";
    case AT_EDGE:     return "No visit in that direction";
    case BAD_REQUEST: return "Type b, f or a photo number";
    case NOT_LISTED:  return "No photo in this guide";
    }
    return "Check the request";
}
