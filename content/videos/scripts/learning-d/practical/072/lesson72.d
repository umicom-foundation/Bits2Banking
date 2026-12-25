/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/072/lesson72.d
 *
 * PURPOSE:
 *   Demonstrate Read a flag from a byte in the D course.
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
    ubyte[] flags = [0, 1, 2];
    foreach (raw; flags) {
        if (raw > 1) {
            writeln("invalid");
            continue;
        }
        bool enabled = raw == 1;
        writeln(enabled);
    }
}
