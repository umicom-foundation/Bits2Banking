/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/034/lesson34.d
 *
 * PURPOSE:
 *   Demonstrate Allocate the result once in the D course.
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
    int[] total = [4, 0, 6], done = [1, 0, 6];
    if (total.length != done.length) return;
    auto result = new int[total.length];
    foreach (i; 0 .. result.length)
        result[i] = total[i] - done[i];
    writeln(result);
}
