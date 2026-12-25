/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/090/lesson90.d
 *
 * PURPOSE:
 *   Highlight an exact match in the original line.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import std.stdio : write, writeln;

bool letter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

void main()
{
    string line = "value, expected value";
    size_t size = line.length;
    size_t pos = 0;
    while (pos < size) {
        if (!letter(line[pos])) {
            write(line[pos .. pos + 1]);
            ++pos;
            continue;
        }
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        string word = line[start .. pos];
        if (word == "value") write("[", word, "]");
        else write(word);
    }
    writeln();
}
