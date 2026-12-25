/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/050/lesson50.d
 *
 * PURPOSE:
 *   Demonstrate Read a field label at compile time in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
import std.traits : getUDAs;
struct Label { string text; }
struct Report { @Label("Check count") uint count; }

void main()
{
    enum tags = getUDAs!(Report.count, Label);
    static assert(tags.length == 1);
    auto row = Report(3);
    writeln(tags[0].text, ": ", row.count);
}
