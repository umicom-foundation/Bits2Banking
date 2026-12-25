/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/066/Lesson66.java
 *
 * PURPOSE:
 *   Build the closing sequence for a prefix of nested groups.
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

public class Lesson66 {
    public static void main(String[] args) {
        String prefix = "a[(x";
        Deque<Character> needed = new ArrayDeque<>();
        for (char ch : prefix.toCharArray()) {
            if (ch == '(') needed.push(')');
            if (ch == '[') needed.push(']');
            if (ch == '{') needed.push('}');
        }
        while (!needed.isEmpty()) {
            System.out.println("Need " + needed.pop());
        }
    }
}
