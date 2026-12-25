/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/077/lesson77.d
 *
 * PURPOSE:
 *   Demonstrate Pass a report name containing spaces in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;

void main(string[] args)
{
    if (args.length != 2) {
        writeln("expected one file name");
        return;
    }
    writeln(args[1]);
}
