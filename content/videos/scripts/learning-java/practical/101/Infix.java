/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/101/Infix.java
 *
 * PURPOSE:
 *   Translate an integer expression into postfix tokens and retain each source column.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.List;

public class Infix {
    public record Result(String postfix, List<Integer> columns,
                         int column, String problem) {
        public boolean ok() { return problem.isEmpty(); }
    }

    private record Symbol(char sign, int column) {}

    private static int priority(char op) {
        return (op == '*' || op == '/') ? 2 : 1;
    }

    private static Result error(int column, String problem) {
        return new Result("", List.of(), column, problem);
    }

    // Store the original position whenever we send a sign to the output.
    private static void send(Symbol op, List<String> words, List<Integer> columns) {
        words.add(String.valueOf(op.sign()));
        columns.add(op.column());
    }

    public static Result convert(String text) {
        var ops = new ArrayDeque<Symbol>();
        var words = new ArrayList<String>();
        var columns = new ArrayList<Integer>();
        boolean needValue = true;
        int i = 0;
        while (i < text.length()) {
            int start = i;
            char ch = text.charAt(i++);
            if (ch == ' ' || ch == '\r') continue;
            if (ch >= '0' && ch <= '9') {
                if (!needValue) return error(start + 1, "expected operator");
                while (i < text.length() && text.charAt(i) >= '0'
                        && text.charAt(i) <= '9') ++i;
                if (i - start > 4) return error(start + 1, "number too long");
                words.add(text.substring(start, i));
                columns.add(start + 1);
                needValue = false;
            } else if (ch == '(') {
                if (!needValue) return error(start + 1, "expected operator");
                ops.push(new Symbol(ch, start + 1));
            } else if (ch == ')') {
                if (needValue) return error(start + 1, "expected value");
                while (!ops.isEmpty() && ops.peek().sign() != '(') {
                    send(ops.pop(), words, columns);
                }
                if (ops.isEmpty()) return error(start + 1, "extra close");
                ops.pop();
            } else if ("+-*/".indexOf(ch) >= 0) {
                if (needValue) return error(start + 1, "expected value");
                // All four operators group from the left on a tie.
                while (!ops.isEmpty() && ops.peek().sign() != '('
                        && priority(ops.peek().sign()) >= priority(ch)) {
                    send(ops.pop(), words, columns);
                }
                ops.push(new Symbol(ch, start + 1));
                needValue = true;
            } else {
                return error(start + 1, "unknown symbol");
            }
        }
        if (needValue) return error(0, "expected value");
        while (!ops.isEmpty()) {
            if (ops.peek().sign() == '(') return error(ops.peek().column(), "unclosed");
            send(ops.pop(), words, columns);
        }
        return new Result(String.join(" ", words), List.copyOf(columns), 0, "");
    }
}
