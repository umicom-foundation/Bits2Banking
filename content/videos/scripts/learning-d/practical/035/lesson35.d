/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/035/lesson35.d
 *
 * PURPOSE:
 *   Demonstrate Stop a batch on the first error in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
int[] batch() {
    int[] result;
    foreach (done; [1, 3]) {
        if (done > 2) throw new Exception("Over plan");
        result ~= 2 - done;
    }
    return result;
}

void main()
{
    try { writeln(batch()); }
    catch (Exception e) { writeln(e.msg); }
}
