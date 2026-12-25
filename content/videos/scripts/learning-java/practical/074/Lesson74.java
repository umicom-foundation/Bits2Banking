/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/074/Lesson74.java
 *
 * PURPOSE:
 *   Preserve the original line number and diagnostic for each failure.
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

public class Lesson74 {
    record Problem(int line, Brackets.Result error) {}

    public static void main(String[] args) {
        var lines = List.of("()", "x]", "[]", "f(x");
        Deque<Problem> waiting = new ArrayDeque<>();
        for (int i = 0; i < lines.size(); ++i) {
            var result = Brackets.check(lines.get(i));
            if (result.column() != 0) {
                waiting.addLast(new Problem(i + 1, result));
            }
        }
        System.out.println("Waiting " + waiting.size());
        if (!waiting.isEmpty()) {
            var first = waiting.getFirst();
            System.out.println("First " + first.line()
                    + " " + first.error().message());
        }
    }
}
