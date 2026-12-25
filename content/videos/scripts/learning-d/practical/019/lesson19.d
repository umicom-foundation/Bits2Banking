/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/019/lesson19.d
 *
 * PURPOSE:
 *   Demonstrate Read an array using foreach in the D course.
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
    int[] times = [12, 18, 15];
    int total = 0;
    foreach (ms; times) {
        total += ms;
    }
    writeln("Total ms: ", total);
}
