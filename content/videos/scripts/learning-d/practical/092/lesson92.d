/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/092/lesson92.d
 *
 * PURPOSE:
 *   Carry a match between D loop iterations.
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
    bool previous = false;
    foreach (n, line; lines) {
        immutable hit = containsValue(line);
        immutable show = previous || hit;
        if (show) writeln(n + 1, " ", line);
        previous = hit;
    }
}
