/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/068/lesson68.d
 *
 * PURPOSE:
 *   Demonstrate Record which union field is valid in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
enum Kind { none, count, ratio }
union Data { uint count; double ratio; }
struct Reading { Kind kind; Data data; }

void main()
{
    Reading r;
    r.data.count = 12;
    r.kind = Kind.count;
    if (r.kind == Kind.count) writeln(r.data.count);
}
