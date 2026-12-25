/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-d/practical/048/lesson48.d
 *
 * PURPOSE:
 *   Demonstrate Check a class conversion in the D course.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import std.stdio : writeln;
class Resource {}
class Image : Resource { int width = 640; }

void main()
{
    Resource item = new Image;
    auto picture = cast(Image) item;
    if (picture !is null) writeln(picture.width);
    else writeln("No image");
}
