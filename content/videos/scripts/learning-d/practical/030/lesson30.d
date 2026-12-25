/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/030/lesson30.d
 *
 * PURPOSE:
 *   Demonstrate Import one function by name in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
import std.algorithm.comparison : min;

void main()
{
    int planned = 4;
    int visible = 3;
    writeln(min(planned, visible));
}
