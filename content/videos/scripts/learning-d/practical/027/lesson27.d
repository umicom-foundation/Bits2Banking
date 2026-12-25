/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/027/lesson27.d
 *
 * PURPOSE:
 *   Demonstrate Group release checks in one result in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
struct Groups { uint full; uint left; }

void main()
{
    uint n = 14, width = 4;
    if (width == 0) return;
    auto g = Groups(n / width, n % width);
    writeln(g.full, " full, ", g.left, " left");
}
