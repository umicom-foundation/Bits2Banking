/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/074/lesson74.d
 *
 * PURPOSE:
 *   Demonstrate Combine two sets of flags in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
struct Flags {
    uint bits;
    Flags opBinary(string op)(Flags rhs) const
        if (op == "|") {
        return Flags(bits | rhs.bits);
    }
}

void main()
{
    auto a = Flags(5);
    auto b = Flags(3);
    auto result = a | b;
    writeln(result.bits);
}
