/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/053/lesson53.d
 *
 * PURPOSE:
 *   Demonstrate Tell missing keys from zero in the D course.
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
    uint[string] reviewed;
    reviewed["alpha"] = 2;
    reviewed["beta"] = 0;
    foreach (key; ["beta", "gamma"]) {
        auto hit = key in reviewed;
        if (hit is null) writeln("missing");
        else writeln(*hit);
    }
}
