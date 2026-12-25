/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/152/Lesson152.java
 *
 * PURPOSE:
 *   Choose a search rule.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.Set;

public class Lesson152 {
    public static void main(String[] args) {
        var a = Set.of(1, 3, 4);
        var b = Set.of(2, 3, 4);
        for (String mode : new String[]{"all", "any", "without"}) {
            var hits = MatchLines.combine(a, b, mode);
            System.out.println(mode + " " + hits.size());
        }
    }
}
