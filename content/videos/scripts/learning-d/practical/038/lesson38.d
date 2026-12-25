/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/038/lesson38.d
 *
 * PURPOSE:
 *   Demonstrate Calculate progress in the right order in the D course.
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
    int done = 2;
    immutable int total = 8;
    writeln(done / total * 100);
    writeln(done * 100 / total);
}
