/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/064/Lesson64.java
 *
 * PURPOSE:
 *   Expose the identical depth traces of correct and crossed pairs.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson64 {
    public static void main(String[] args) {
        String text = "([)]";
        int depth = 0;
        for (char ch : text.toCharArray()) {
            if (ch == '(' || ch == '[') ++depth;
            else if (ch == ')' || ch == ']') --depth;
            else continue;
            System.out.println(ch + " " + depth);
        }
    }
}
