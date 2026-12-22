/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/native/picture-records/same-photo-trap.c
 *
 * PURPOSE:
 *   Show why matching photo numbers can give the wrong answer for a bookmark search.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

#include "word-pair.h"
#include "shelf-file.h"
#include <stdio.h>

int main(void)
{
    struct Shelf desk = {0};
    struct Results answers;
    if (load_shelf("same-print.txt", &desk).result != SHELF_OK) return 1;
    struct Results east, sign;
    if (find_labels(&desk, "east", WHOLE_WORD, &east) != SEARCHED) return 1;
    if (find_labels(&desk, "sign", WHOLE_WORD, &sign) != SEARCHED) return 1;

    puts("Same photo");
    for (size_t i = 0; i < east.count; ++i)
        for (size_t j = 0; j < sign.count; ++j)
            if (east.row[i].mark.photo == sign.row[j].mark.photo)
                printf("%s / %s\n", east.row[i].mark.name, sign.row[j].mark.name);

    puts("Both words in one name");
    if (match_pair(&desk, "east sign", &answers) != PAIR_READY) return 1;
    print_results(&answers);
    return answers.count == 1 && answers.row[0].mark.photo == 55 ? 0 : 1;
}
