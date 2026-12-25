/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/073/Lesson73.java
 *
 * PURPOSE:
 *   Contrast retrieval order for a stack and a queue of line numbers.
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

public class Lesson73 {
    public static void main(String[] args) {
        Deque<Integer> latest = new ArrayDeque<>();
        Deque<Integer> waiting = new ArrayDeque<>();
        for (int line = 1; line <= 3; ++line) {
            latest.push(line);
            waiting.addLast(line);
        }
        while (!waiting.isEmpty()) {
            System.out.println("Stack " + latest.pop()
                    + "  Queue " + waiting.removeFirst());
        }
    }
}
