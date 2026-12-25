/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/076/lesson76.d
 *
 * PURPOSE:
 *   Demonstrate Check a launch state before dispatch in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
enum State { queued=10, created=20, ready=30, failed=40 }
string label(int raw) {
    if (raw!=10 && raw!=20 && raw!=30 && raw!=40)
        return "unknown";
    final switch (cast(State)raw) {
        case State.queued: return "queued";
        case State.created: return "created";
        case State.ready: return "ready";
        case State.failed: return "failed";
    }
}

void main()
{
    writeln(label(30));
    writeln(label(31));
}
