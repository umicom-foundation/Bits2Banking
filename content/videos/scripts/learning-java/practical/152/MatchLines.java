/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/152/MatchLines.java
 *
 * PURPOSE:
 *   Combine two sets of line numbers without changing either input.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.Set;
import java.util.TreeSet;

public class MatchLines {
    public static TreeSet<Integer> combine(Set<Integer> a, Set<Integer> b,
                                           String mode) {
        // Change a copy so later searches can reuse the original inputs.
        var hits = new TreeSet<>(a);
        switch (mode) {
            case "all" -> hits.retainAll(b);
            case "any" -> hits.addAll(b);
            case "without" -> hits.removeAll(b);
            default -> throw new IllegalArgumentException("Use all, any or without");
        }
        return hits;
    }
}
