/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/066/lesson66.d
 *
 * PURPOSE:
 *   Demonstrate Look for padding in a struct in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
struct Record { ubyte kind; uint count; }

void main()
{
    auto fields = ubyte.sizeof + uint.sizeof;
    writeln(fields);
    writeln(Record.sizeof >= fields);
}
