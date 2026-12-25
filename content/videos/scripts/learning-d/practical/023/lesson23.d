/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/023/lesson23.d
 *
 * PURPOSE:
 *   Demonstrate Group two counts in a struct in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
struct Report {
    int planned;
    int completed;
}

void main()
{
    auto report = Report(8, 5);
    writeln(report.planned - report.completed);
}
