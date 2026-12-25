/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/144/Lesson144.java
 *
 * PURPOSE:
 *   Count occurrences and matching lines.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson144 {
    public static void main(String[] args) {
        String line = "value, VALUE, expected value";
        String target = "value";
        int count = 0;
        for (String word : Terms.words(line)) {
            if (word.equals(target)) ++count;
        }
        System.out.println("Occurrences " + count);
        System.out.println("Matching lines " + (count > 0 ? 1 : 0));
    }
}
