/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/083/lesson83.d
 *
 * PURPOSE:
 *   Demonstrate Keep diagnostics out of the summary in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
import std.stdio : stderr;

void main()
{
    bool accepted = true;
    if (accepted) {
        writeln("value=42");
    } else {
        stderr.writeln("Report refused");
    }
}
