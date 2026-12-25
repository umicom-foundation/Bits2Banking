/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/082/lesson82.d
 *
 * PURPOSE:
 *   Demonstrate Print a repeatable summary in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
import std.algorithm.sorting : sort;

void main()
{
    auto steps = ["statement", "statement", "statement", "return"];
    size_t[string] counts;
    foreach (s; steps) counts[s] = counts.get(s, 0) + 1;
    auto keys = counts.keys;
    sort(keys);
    foreach (key; keys) writeln(key, "=", counts[key]);
    writeln("First: ", steps[0]);
}
