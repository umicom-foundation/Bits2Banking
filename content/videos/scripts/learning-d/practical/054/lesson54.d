/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/054/lesson54.d
 *
 * PURPOSE:
 *   Demonstrate Enforce a declared range in the D course.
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
struct Limits { uint low, high; }
struct Preview { @Limits(1, 8192) uint width; }

void main()
{
    enum rule = getUDAs!(Preview.width, Limits)[0];
    foreach (n; [0u, 1u, 8192u, 8193u])
        writeln(rule.low <= n && n <= rule.high);
}
