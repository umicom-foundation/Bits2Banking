/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/145/Lesson145.java
 *
 * PURPOSE:
 *   Count words with a map.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.TreeMap;

public class Lesson145 {
    public static void main(String[] args) {
        var counts = new TreeMap<String, Integer>();
        for (String word : Terms.words("expected value expected")) {
            int previous = counts.getOrDefault(word, 0);
            counts.put(word, previous + 1);
        }
        counts.forEach((word, count) -> System.out.println(word + " " + count));
    }
}
