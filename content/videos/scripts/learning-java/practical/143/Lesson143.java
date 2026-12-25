/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/143/Lesson143.java
 *
 * PURPOSE:
 *   Split a report line into words.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson143 {
    public static void main(String[] args) {
        String line = "col 3: division by zero";
        for (String word : Terms.words(line)) {
            System.out.println(word);
        }
    }
}
