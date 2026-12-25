/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/045/lesson45.d
 *
 * PURPOSE:
 *   Demonstrate Read keywords in context in the D course.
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
    immutable int total = 4;
    int done = 1;
    if (done < total) writeln("Pending");
}
