/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/093/lesson93.d
 *
 * PURPOSE:
 *   Keep a previous string during a D search.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/

import std.stdio : writeln;

bool letter(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

bool containsValue(string line) {
    size_t i = 0;
    while (i < line.length) {
        if (!letter(line[i])) { ++i; continue; }
        size_t start = i;
        while (i < line.length && letter(line[i])) ++i;
        if (line[start .. i] == "value") return true;
    }
    return false;
}

void main() {
    string[] lines = [
        "value", "expected value", "values", "status", "value"
    ];
    string previous;
    bool previousHit = false;
    foreach (n, line; lines) {
        immutable hit = containsValue(line);
        if (hit) {
            if (n != 0 && !previousHit)
                writeln(n, " ", previous.length ? previous : "(blank)");
            writeln(n + 1, " ", line);
        }
        previous = line;
        previousHit = hit;
    }
}
