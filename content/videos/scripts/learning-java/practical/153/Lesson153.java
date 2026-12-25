/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/153/Lesson153.java
 *
 * PURPOSE:
 *   Show the matching text in context.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson153 {
    public static void main(String[] args) {
        var lines = List.of("col 3 expected value", "", "end expected value",
                            "col 3 division by zero");
        var index = new WordIndex(lines);
        var a = index.lookup("expected");
        var b = index.lookup("col");
        var hits = MatchLines.combine(a, b, "all");
        for (int n : hits)
            System.out.println(n + " | " + lines.get(n - 1));
    }
}
