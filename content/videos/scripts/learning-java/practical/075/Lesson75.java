/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/075/Lesson75.java
 *
 * PURPOSE:
 *   Limit display without discarding pending diagnostics.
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
import java.util.List;

public class Lesson75 {
    record Problem(int line, Brackets.Result error) {}

    public static void main(String[] args) {
        var lines = List.of("x]", "[]", "f(x", "}");
        Deque<Problem> waiting = new ArrayDeque<>();
        for (int i = 0; i < lines.size(); ++i) {
            var result = Brackets.check(lines.get(i));
            if (result.column() != 0) {
                waiting.addLast(new Problem(i + 1, result));
            }
        }
        int limit = 2;
        int shown = 0;
        while (shown < limit && !waiting.isEmpty()) {
            var item = waiting.removeFirst();
            System.out.println(item.line() + " " + item.error().message());
            ++shown;
        }
        System.out.println("Remaining " + waiting.size());
    }
}
