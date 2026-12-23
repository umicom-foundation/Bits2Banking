/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/labs/native/score-series/c-words.c
 *
 * PURPOSE:
 *   Keep two independent keyword tables ordered by spelling for the comparison exercises.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
#include "c-words.h"
#include <string.h>

/* WG14 N1256 and N1570, clause 6.4.1. The tables use ASCII order
   so the programs can compare entries with strcmp. */
const char *const c99[WORDS_99] = {
    "_Bool", "_Complex", "_Imaginary",
    "auto", "break", "case", "char", "const", "continue", "default",
    "do", "double", "else", "enum", "extern", "float", "for", "goto",
    "if", "inline", "int", "long", "register", "restrict", "return",
    "short", "signed", "sizeof", "static", "struct", "switch",
    "typedef", "union", "unsigned", "void", "volatile", "while"
};

const char *const c11[WORDS_11] = {
    "_Alignas", "_Alignof", "_Atomic", "_Bool", "_Complex", "_Generic",
    "_Imaginary", "_Noreturn", "_Static_assert", "_Thread_local",
    "auto", "break", "case", "char", "const", "continue", "default",
    "do", "double", "else", "enum", "extern", "float", "for", "goto",
    "if", "inline", "int", "long", "register", "restrict", "return",
    "short", "signed", "sizeof", "static", "struct", "switch",
    "typedef", "union", "unsigned", "void", "volatile", "while"
};

int ordered(const char *const *words, size_t count)
{
    for (size_t i = 0; i < count; ++i)
        if (!words[i] || (i && strcmp(words[i - 1], words[i]) >= 0))
            return 0;
    return 1;
}

size_t word_index(const char *const *words, size_t count, const char *key)
{
    for (size_t i = 0; i < count; ++i)
        if (strcmp(words[i], key) == 0)
            return i;
    return count;
}
