/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/061/Lesson61.java
 *
 * PURPOSE:
 *   Print the original columns of delimiters in an expression.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson61 {
    public static void main(String[] args) {
        String text = "a[i+(b)]";
        String marks = "()[]{}";
        for (int i = 0; i < text.length(); ++i) {
            char ch = text.charAt(i);
            if (marks.indexOf(ch) >= 0) {
                System.out.println((i + 1) + " " + ch);
            }
        }
    }
}
