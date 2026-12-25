/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/025/lesson25.d
 *
 * PURPOSE:
 *   Demonstrate Follow a call from main in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
int remainingLessons(int total, int done) {
    return total - done;
}

void main()
{
    int left = remainingLessons(4, 1);
    writeln("Remaining lessons: ", left);
}
