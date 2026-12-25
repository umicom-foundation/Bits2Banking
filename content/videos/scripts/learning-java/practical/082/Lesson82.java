/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/082/Lesson82.java
 *
 * PURPOSE:
 *   Stop before an operation would remove a missing value.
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

public class Lesson82 {
    public static void main(String[] args) {
        String text = "4 + 6";
        Deque<Integer> values = new ArrayDeque<>();
        for (String token : text.split("\\s+")) {
            if (token.length() != 1) {
                System.out.println("Use single digits or +");
                return;
            }
            char ch = token.charAt(0);
            if (ch >= '0' && ch <= '9') {
                values.push(ch - '0');
            } else if (ch == '+') {
                if (values.size() < 2) {
                    System.out.println("Need two values");
                    return;
                }
                int right = values.pop();
                int left = values.pop();
                values.push(left + right);
            } else {
                System.out.println("Unknown symbol");
                return;
            }
        }
        if (values.size() == 1) System.out.println(values.peek());
        else System.out.println("Need one answer");
    }
}
