/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/069/Brackets.java
 *
 * PURPOSE:
 *   Check bracket order and return the first fault on one line.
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

public class Brackets {
    private record Opening(char symbol, int column) {}
    public record Result(int column, String message) {}

    // Each call handles one independent line.
    public static Result check(String text) {
        String open = "([{";
        String close = ")]}";
        Deque<Opening> pending = new ArrayDeque<>();
        for (int i = 0; i < text.length(); ++i) {
            char ch = text.charAt(i);
            if (open.indexOf(ch) >= 0) {
                pending.push(new Opening(ch, i + 1));
            } else if (close.indexOf(ch) >= 0) {
                if (pending.isEmpty()) {
                    return new Result(i + 1, "unexpected " + ch);
                }
                int pair = open.indexOf(pending.peek().symbol());
                char matching = close.charAt(pair);
                if (ch != matching) {
                    return new Result(i + 1,
                            "expected " + matching + " got " + ch);
                }
                pending.pop();
            }
        }
        if (!pending.isEmpty()) {
            Opening last = pending.peek();
            return new Result(last.column(), "unclosed " + last.symbol());
        }
        // Real columns start at one, leaving zero for success.
        return new Result(0, "OK");
    }
}
