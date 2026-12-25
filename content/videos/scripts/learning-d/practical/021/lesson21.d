/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/021/lesson21.d
 *
 * PURPOSE:
 *   Demonstrate Choose when to skip or stop in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;

void main()
{
    string[] results = ["pass", "skip", "stop", "pass"];
    foreach (state; results) {
        if (state == "skip") continue;
        if (state == "stop") break;
        writeln(state);
    }
}
