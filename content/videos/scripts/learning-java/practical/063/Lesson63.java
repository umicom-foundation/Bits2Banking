/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/063/Lesson63.java
 *
 * PURPOSE:
 *   Track the maximum number of open parentheses in a valid expression.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson63 {
    public static void main(String[] args) {
        String text = "((x)+(y))";
        int depth = 0;
        int peak = 0;
        for (char ch : text.toCharArray()) {
            if (ch == '(') {
                ++depth;
                peak = Math.max(peak, depth);
            } else if (ch == ')') {
                if (depth == 0) {
                    System.out.println("Unbalanced");
                    return;
                }
                --depth;
            }
        }
        System.out.println(depth == 0 ? "Peak " + peak : "Unbalanced");
    }
}
