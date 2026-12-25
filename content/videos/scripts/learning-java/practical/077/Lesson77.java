/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/077/Lesson77.java
 *
 * PURPOSE:
 *   Split a postfix calculation into numbered tokens.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson77 {
    public static void main(String[] args) {
        String text = "10 2 / 4 +";
        if (text.isBlank()) return;
        String[] tokens = text.strip().split("\\s+");
        for (int i = 0; i < tokens.length; ++i) {
            System.out.println((i + 1) + " " + tokens[i]);
        }
    }
}
