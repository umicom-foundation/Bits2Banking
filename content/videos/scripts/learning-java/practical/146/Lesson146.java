/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/146/Lesson146.java
 *
 * PURPOSE:
 *   Keep each line number once.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.TreeSet;

public class Lesson146 {
    public static void main(String[] args) {
        var lines = new TreeSet<Integer>();
        for (int number : new int[]{4, 2, 4}) {
            lines.add(number);
        }
        for (int number : lines) System.out.println("Line " + number);
    }
}
