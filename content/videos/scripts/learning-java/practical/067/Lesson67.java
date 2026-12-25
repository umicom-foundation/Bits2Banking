/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/067/Lesson67.java
 *
 * PURPOSE:
 *   Reject a closing symbol that mismatches the innermost opening.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayDeque;
import java.util.Deque;

public class Lesson67 {
    public static void main(String[] args) {
        String text = "([)]";
        Deque<Character> needed = new ArrayDeque<>();
        for (char ch : text.toCharArray()) {
            if (ch == '(') needed.push(')');
            else if (ch == '[') needed.push(']');
            else if (ch == '{') needed.push('}');
            else if (ch == ')' || ch == ']' || ch == '}') {
                if (needed.isEmpty()) {
                    System.out.println("Unexpected " + ch);
                    return;
                }
                if (needed.peek() != ch) {
                    System.out.println("Expected " + needed.peek()
                            + " got " + ch);
                    return;
                }
                needed.pop();
            }
        }
        System.out.println(needed.isEmpty()
                ? "Balanced" : "Missing " + needed.peek());
    }
}
