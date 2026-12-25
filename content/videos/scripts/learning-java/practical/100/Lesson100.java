/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/100/Lesson100.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Find the unmatched parenthesis”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayDeque;

public class Lesson100 {
    public static void main(String[] args) {
        String text = "2*((3+5)";
        var openings = new ArrayDeque<Integer>();
        for (int i = 0; i < text.length(); ++i) {
            if (text.charAt(i) == '(') openings.push(i + 1);
            if (text.charAt(i) == ')') {
                if (openings.isEmpty()) {
                    System.out.println("Extra close at " + (i + 1));
                    return;
                }
                openings.pop();
            }
        }
        if (openings.isEmpty()) System.out.println("Matched");
        else System.out.println("Open at " + openings.peek());
    }
}
