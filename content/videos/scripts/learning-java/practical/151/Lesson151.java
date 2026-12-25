/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/151/Lesson151.java
 *
 * PURPOSE:
 *   Exclude lines containing a second word.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.List;
import java.util.TreeSet;

public class Lesson151 {
    public static void main(String[] args) {
        var a = new TreeSet<>(List.of(1, 3, 4));
        var b = new TreeSet<>(List.of(2, 3, 4));
        var hits = new TreeSet<>(a);
        hits.removeAll(b);
        for (int hit : hits) System.out.println("Line " + hit);
    }
}
