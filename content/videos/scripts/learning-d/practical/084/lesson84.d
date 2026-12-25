/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/084/lesson84.d
 *
 * PURPOSE:
 *   Demonstrate Check a saved report in the editor in the D course.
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
    int[] steps = [2, 2, 4, 2];
    int recorded = 10;
    int result = 42;
    int total;
    foreach (count; steps) total += count;
    if (total == recorded) {
        writeln("Steps: ", steps.length);
        writeln("Instructions: ", total);
        writeln("Value: ", result);
    } else writeln("Total mismatch");
}
