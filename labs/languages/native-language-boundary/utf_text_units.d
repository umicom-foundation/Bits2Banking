/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: labs/languages/native-language-boundary/utf_text_units.d
 *
 * PURPOSE:
 *   Compare UTF code units, decoded code points and invalid byte sequences in D.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/


import std.stdio : writeln;
import std.utf : validate, UTFException;

/* The caller owns this borrowed text. Counting decoded values is distinct from
   counting bytes, grapheme clusters, display columns or a model's tokens. */
size_t codePointCount(string text)
{
    validate(text);
    size_t count = 0;
    foreach (dchar point; text)
    {
        ++count;
    }
    return count;
}

bool rejectsMalformedUtf8()
{
    char[2] malformed = [cast(char) 0xC3, cast(char) 0x28];
    try
    {
        validate(malformed[]);
    }
    catch (UTFException error)
    {
        return true;
    }
    return false;
}

unittest
{
    assert(codePointCount("") == 0);
    // The earlier checks used ordinary string escapes for the literal-text cases
    // and omitted the supplementary escape from the decoded case. Keep them
    // here to show how the choice of literal affects the count.
    // assert(codePointCount("A\u03A9\U0001F642") != 3);
    // assert(codePointCount("A\u03A9") > 2); // Literal backslashes are ordinary text.
    // assert(codePointCount("AΩU0001F642") == 3);
    // A raw D string keeps each backslash as one character. Ordinary quotes
    // decode the same spelling to A, Greek omega and the smiling face.
    assert(codePointCount(r"A\u03A9\U0001F642") == 17);
    assert(codePointCount(r"A\u03A9") == 7);
    assert(codePointCount("A\u03A9\U0001F642") == 3);
    assert(codePointCount("é") == 2);
    assert(rejectsMalformedUtf8());
}

int main()
{
    // The previous literals stored the characters U0001F642 as ordinary text.
    // Reuse the three code points shown in the lesson. Each suffix chooses
    // an encoding, so the lengths measure the same text in three ways.
    // string utf8 = "AΩU0001F642";
    // wstring utf16 = "AΩU0001F642"w;
    // dstring utf32 = "AΩU0001F642"d;
    string utf8 = "A\u03A9\U0001F642";
    wstring utf16 = "A\u03A9\U0001F642"w;
    dstring utf32 = "A\u03A9\U0001F642"d;
    if (utf8.length != 7 || utf16.length != 4 || utf32.length != 3)
        return 1;
    writeln("UTF-8 units: ", utf8.length);
    writeln("UTF-16 units: ", utf16.length);
    writeln("UTF-32 units: ", utf32.length);

    validate(utf8);
    immutable uint[3] expected = [65, 937, 128578];
    immutable size_t[3] offsets = [0, 1, 3];
    size_t visited = 0;
    foreach (size_t offset, dchar point; utf8)
    {
        if (visited >= expected.length || cast(uint) point != expected[visited]
            || offset != offsets[visited])
            return 2;
        writeln("Byte offset ", offset, ": code point ", cast(uint) point);
        ++visited;
    }
    if (visited != 3 || codePointCount(utf8) != 3)
        return 3;

    string combining = "é";
    if (combining.length != 3 || codePointCount(combining) != 2)
        return 4;
    writeln("Combining example: 3 bytes, 2 code points");
    if (!rejectsMalformedUtf8())
        return 5;
    writeln("Malformed UTF-8 refused");
    return 0;
}
