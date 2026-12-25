/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/071/lesson71.d
 *
 * PURPOSE:
 *   Demonstrate Call a rule through an interface in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
interface Rule { bool admit(uint n); }
class Positive : Rule {
    bool admit(uint n) { return n > 0 && n <= 8; }
}
class AllowEmpty : Rule {
    bool admit(uint n) { return n <= 8; }
}

void main()
{
    Rule r = new Positive();
    writeln(r.admit(0));
    r = new AllowEmpty();
    writeln(r.admit(0));
}
