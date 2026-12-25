/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/068/Lesson68.java
 *
 * PURPOSE:
 *   Attach a source column to each pending opening.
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

public class Lesson68 {
    record Opening(char symbol, int column) {}

    public static void main(String[] args) {
        String prefix = "f(a[i";
        Deque<Opening> pending = new ArrayDeque<>();
        for (int i = 0; i < prefix.length(); ++i) {
            char ch = prefix.charAt(i);
            if (ch == '(' || ch == '[' || ch == '{') {
                pending.push(new Opening(ch, i + 1));
            }
        }
        while (!pending.isEmpty()) {
            Opening item = pending.pop();
            System.out.println(item.column() + " " + item.symbol());
        }
    }
}
