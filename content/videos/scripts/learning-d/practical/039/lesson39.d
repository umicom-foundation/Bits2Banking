/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/039/lesson39.d
 *
 * PURPOSE:
 *   Demonstrate Trace an indexed collection in the D course.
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
    int[] counts = [3, 5, 2];
    int sum;
    foreach (i, value; counts) {
        sum += value;
        writeln(i, ": ", value);
    }
    writeln("Total: ", sum);
}
