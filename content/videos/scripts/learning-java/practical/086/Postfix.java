/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/086/Postfix.java
 *
 * PURPOSE:
 *   Evaluate bounded integer postfix expressions and report the first error.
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

public class Postfix {
    public record Result(long value, int token, String problem) {
        public boolean ok() { return problem.isEmpty(); }
    }

    // The stack belongs to one expression, including all early returns.
    public static Result evaluate(String text) {
        if (text.isBlank()) return new Result(0, 0, "empty expression");
        Deque<Long> values = new ArrayDeque<>();
        int number = 0;
        for (String word : text.strip().split("\\s+")) {
            ++number;
            if (word.length() != 1 || !"+-*/".contains(word)) {
                if (!word.matches("[0-9]{1,4}")) {
                    return new Result(0, number, "invalid number");
                }
                values.push(Long.parseLong(word));
                continue;
            }

            if (values.size() < 2) {
                return new Result(0, number, "need two values");
            }
            long right = values.pop();
            long left = values.pop();
            if (word.equals("/") && right == 0) {
                return new Result(0, number, "division by zero");
            }
            // The largest permitted operands have a product that fits in long.
            long result = switch (word) {
                case "+" -> left + right;
                case "-" -> left - right;
                case "*" -> left * right;
                default -> left / right;
            };
            if (result < -9999 || result > 9999) {
                return new Result(0, number, "out of range");
            }
            values.push(result);
        }

        // Extra values become an error only when the expression ends.
        if (values.size() != 1) return new Result(0, 0, "extra values");
        return new Result(values.peek(), 0, "");
    }
}
