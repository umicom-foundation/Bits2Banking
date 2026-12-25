/*-----------------------------------------------------------------------------
 * Umicom Bits2Banking
 * File: content/videos/scripts/learning-java/practical/098/Lesson98.java
 *
 * PURPOSE:
 *   Demonstrate the calculation in “Use parentheses to mark a group”.
 *
 * AUTHOR AND ORGANISATION:
 * Sammy Hegab
 * Umicom Foundation
 *
 * LICENCE:
 * MIT
 *---------------------------------------------------------------------------*/
import java.util.ArrayDeque;

public class Lesson98 {
    static int priority(char op) {
        return (op == '*' || op == '/') ? 2 : 1;
    }

    public static void main(String[] args) {
        String text = "(2+3)*5";
        var ops = new ArrayDeque<Character>();
        var output = new StringBuilder();
        for (char ch : text.toCharArray()) {
            if (ch >= '0' && ch <= '9') {
                output.append(ch);
            } else if (ch == '(') {
                ops.push(ch);
            } else if (ch == ')') {
                while (!ops.isEmpty() && ops.peek() != '(') {
                    output.append(ops.pop());
                }
                if (ops.isEmpty()) return;
                ops.pop();
            } else {
                while (!ops.isEmpty() && ops.peek() != '('
                        && priority(ops.peek()) >= priority(ch)) {
                    output.append(ops.pop());
                }
                ops.push(ch);
            }
        }
        while (!ops.isEmpty()) {
            if (ops.peek() == '(') return;
            output.append(ops.pop());
        }
        System.out.println(output);
    }
}
