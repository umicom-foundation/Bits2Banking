/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/064/lesson64.d
 *
 * PURPOSE:
 *   Demonstrate Count UTF-8 bytes and code points in the D course.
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
    string text = "A\u03A9";
    size_t points;
    foreach (dchar symbol; text) ++points;
    writeln(text.length, " ", points);
}
