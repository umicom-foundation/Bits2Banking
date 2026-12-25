/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/058/lesson58.d
 *
 * PURPOSE:
 *   Demonstrate Validate a state before dispatch in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
enum Job : ubyte { queued = 0, running = 2, complete = 5 }

void main()
{
    foreach (n; [2, 3]) {
        if (n != 0 && n != 2 && n != 5) {
            writeln("Unknown"); continue;
        }
        final switch (cast(Job)n) {
        case Job.queued: writeln("Queued"); break;
        case Job.running: writeln("Running"); break;
        case Job.complete: writeln("Complete"); break;
        }
    }
}
