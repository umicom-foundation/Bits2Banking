/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/014/lesson14.d
 *
 * PURPOSE:
 *   Demonstrate Choose between two outcomes in the D course.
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
    int planned = 5, done = 4;
    if (done < 0 || done > planned) {
        writeln("Invalid count");
    } else {
        writeln("Remaining: ", planned - done);
    }
}
