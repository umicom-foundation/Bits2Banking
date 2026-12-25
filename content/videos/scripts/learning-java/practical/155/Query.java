/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/155/Query.java
 *
 * PURPOSE:
 *   Check each query term before using the index.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.TreeSet;

public class Query {
    public static String key(String text) {
        var tokens = Terms.words(text);
        // Require every character to have contributed to the one word.
        if (tokens.size() != 1 || tokens.get(0).length() != text.length())
            throw new IllegalArgumentException("Use one word per term");
        return tokens.get(0);
    }

    public static TreeSet<Integer> query(WordIndex index, String mode,
                                         String first, String second) {
        var a = index.lookup(key(first));
        var b = index.lookup(key(second));
        return MatchLines.combine(a, b, mode);
    }
}
