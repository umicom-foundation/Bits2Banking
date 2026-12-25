/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/148/Lesson148.java
 *
 * PURPOSE:
 *   Look up a word without changing the index.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;

public class Lesson148 {
    public static void main(String[] args) {
        var index = new WordIndex(List.of("expected value", "", "value"));
        System.out.println("Before " + index.size());
        var hits = index.lookup("zero");
        System.out.println("Matches " + hits.size());
        System.out.println("After " + index.size());
    }
}
