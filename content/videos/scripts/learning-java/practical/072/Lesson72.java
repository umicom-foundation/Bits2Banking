/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/072/Lesson72.java
 *
 * PURPOSE:
 *   Keep bracket checks independent while preserving line numbers.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson72 {
    public static void main(String[] args) {
        var lines = List.of("(x", ")", "", "a[i]");
        for (int i = 0; i < lines.size(); ++i) {
            var result = Brackets.check(lines.get(i));
            System.out.println((i + 1) + " " + result.message());
        }
    }
}
