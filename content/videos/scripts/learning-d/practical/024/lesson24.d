/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/024/lesson24.d
 *
 * PURPOSE:
 *   Demonstrate Build a short check report in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
struct Report { string name; int plan; int done; }

void main()
{
    auto rows = [Report("Read", 4, 4),
                 Report("Write", 4, 3)];
    foreach (r; rows) {
        if (r.done < 0 || r.done > r.plan) {
            writeln(r.name, ": invalid");
            continue;
        }
        writeln(r.name, ": ", r.plan - r.done);
    }
}
