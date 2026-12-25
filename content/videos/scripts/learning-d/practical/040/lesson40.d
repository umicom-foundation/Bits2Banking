/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/040/lesson40.d
 *
 * PURPOSE:
 *   Demonstrate Compare a struct copy with a class reference in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
struct Size { int width; }
class Preview { int width = 640; }

void main()
{
    auto a = Size(640);
    auto b = a;
    b.width = 320;
    auto p = new Preview;
    auto q = p;
    q.width = 320;
    writeln(a.width, " ", p.width);
}
