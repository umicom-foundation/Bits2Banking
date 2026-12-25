/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/087/lesson87.d
 *
 * PURPOSE:
 *   List every whole-word match.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import std.stdio : writeln;

bool letter(char ch)
{
    return (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');
}

void main()
{
    string line = "value, expected value";
    string target = "value";
    size_t size = line.length;
    size_t pos = 0;
    size_t matches = 0;
    while (pos < size) {
        while (pos < size && !letter(line[pos])) ++pos;
        if (pos == size) break;
        size_t start = pos;
        while (pos < size && letter(line[pos])) ++pos;
        string word = line[start .. pos];
        if (word == target) {
            writeln("Column ", start + 1);
            ++matches;
        }
    }
    writeln("Matches ", matches);
}
