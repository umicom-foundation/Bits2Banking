/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/062/Lesson62.java
 *
 * PURPOSE:
 *   Reject a closing parenthesis when no opening is available.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson62 {
    public static void main(String[] args) {
        String text = ")(";
        int depth = 0;
        for (int i = 0; i < text.length(); ++i) {
            char ch = text.charAt(i);
            if (ch == '(') ++depth;
            if (ch == ')') {
                if (depth == 0) {
                    System.out.println("Unexpected ) at " + (i + 1));
                    return;
                }
                --depth;
            }
        }
        System.out.println(depth == 0 ? "Balanced" : "Open " + depth);
    }
}
