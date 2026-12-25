/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/079/lesson79.d
 *
 * PURPOSE:
 *   Demonstrate Check the type of a JSON field in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
import std.json : parseJSON, JSONType;

void main()
{
    foreach (s; ["{\"schema\":1}", "{\"schema\":\"1\"}"]) {
        auto doc = parseJSON(s);
        auto v = doc["schema"];
        bool ok = (v.type == JSONType.integer && v.integer == 1)
               || (v.type == JSONType.uinteger && v.uinteger == 1);
        writeln(ok);
    }
}
