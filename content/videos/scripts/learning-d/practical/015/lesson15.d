/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/015/lesson15.d
 *
 * PURPOSE:
 *   Demonstrate Separate invalid, complete and pending in the D course.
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
    int planned = 5, done = 5;
    if (done < 0 || done > planned)
        writeln("Invalid");
    else if (done == planned)
        writeln("Complete");
    else
        writeln("Pending");
}
