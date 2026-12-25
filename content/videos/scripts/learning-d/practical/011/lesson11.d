/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/011/lesson11.d
 *
 * PURPOSE:
 *   Demonstrate Convert a typed count in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
import std.stdio : readln;
import std.string : strip;
import std.conv : to, ConvException;

void main()
{
    writeln("Completed?");
    try {
        int done = to!int(strip(readln()));
        writeln("Count: ", done);
    } catch (ConvException e) {
        writeln("Expected a whole number.");
    }
}
