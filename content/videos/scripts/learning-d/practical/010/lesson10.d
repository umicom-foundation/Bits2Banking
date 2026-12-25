/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/010/lesson10.d
 *
 * PURPOSE:
 *   Demonstrate Read a line from the keyboard in the D course.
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

void main()
{
    writeln("Build status?");
    string line = readln();
    writeln("Received: ", strip(line));
}
