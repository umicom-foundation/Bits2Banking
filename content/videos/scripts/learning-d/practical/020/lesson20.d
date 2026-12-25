/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/020/lesson20.d
 *
 * PURPOSE:
 *   Demonstrate Write and call a function in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
int remaining(int total, int done) {
    return total - done;
}

void main()
{
    writeln(remaining(4, 1));
    writeln(remaining(6, 6));
}
