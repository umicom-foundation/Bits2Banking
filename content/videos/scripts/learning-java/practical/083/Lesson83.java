/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/083/Lesson83.java
 *
 * PURPOSE:
 *   Track the number of pending values without doing arithmetic.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
public class Lesson83 {
    public static void main(String[] args) {
        String text = "4 6 2 +";
        int depth = 0;
        for (String token : text.split("\\s+")) {
            if (token.matches("[0-9]")) {
                ++depth;
            } else if (token.equals("+") || token.equals("*")) {
                if (depth < 2) {
                    System.out.println("Need two values");
                    return;
                }
                --depth;
            } else {
                System.out.println("Unknown token");
                return;
            }
        }
        System.out.println("Depth " + depth);
        System.out.println(depth == 1 ? "Ready" : "Need one answer");
    }
}
