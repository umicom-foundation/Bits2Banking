/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/141/Lesson141.java
 *
 * PURPOSE:
 *   Find the first matching characters.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson141 {
    public static void main(String[] args) {
        String line = "division by zero";
        String term = "zero";
        int pos = line.indexOf(term);
        if (pos == -1) System.out.println("No match");
        else System.out.println("Column " + (pos + 1));
    }
}
