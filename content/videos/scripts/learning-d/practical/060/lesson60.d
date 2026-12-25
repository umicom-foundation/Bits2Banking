/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/060/lesson60.d
 *
 * PURPOSE:
 *   Demonstrate Protect a request budget in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
struct Budget {
    uint left;
    invariant() { assert(left <= 1024); }
    bool take(uint n) {
        if (n > left) return false;
        left -= n; return true;
    }
}

void main()
{
    auto b = Budget(5);
    writeln(b.take(2));
    writeln(b.take(4));
    writeln(b.left);
}
