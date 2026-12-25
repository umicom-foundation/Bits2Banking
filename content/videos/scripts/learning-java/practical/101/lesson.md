<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/101/lesson.md

PURPOSE:
  Teach the Java exercise “Convert an infix expression to postfix”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 101 · Convert an infix expression to postfix

[Video script](script.md) · [Lesson101.java](Lesson101.java) · [Infix.java](Infix.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we put the scanner, the stack and the checks together?**

The **shunting yard algorithm** translates an infix expression into postfix order. The converter reads numbers, checks what may come next and stores operators until they can be sent to the output. It also records the original column of each output token.

## 1. A space now separates every output token

1. Trace `2+3*5+4` with two columns on paper. Label them Waiting and Output. Put each number straight into Output.
2. When the second plus arrives, move the multiplication and the first addition to Output. Save the new plus.
3. Copy the final 4 and send the remaining plus. Put one space between each pair of output tokens.

![The second plus releases two operators. The final output contains seven separate tokens.](trace.svg)

**We had a much shorter program for this earlier. What do the extra lines do?**

Try thinking about twelve followed by three. If we print every digit next to the previous digit, the next program might read one hundred and twenty-three. We need a reliable gap between tokens. We also want to remember where a sign came from in case a later calculation fails.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson101` and `Lesson101.java`.

1. Save [Infix.java](Infix.java) from the listing below in the same folder as the short program.
2. Type the main example or save [Lesson101.java](Lesson101.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson101.java**

```java
public class Lesson101 {
    public static void main(String[] args) {
        var plan = Infix.convert("2+3*5+4");
        if (plan.ok()) {
            System.out.println(plan.postfix());
        } else {
            System.out.println(plan.problem());
        }
    }
}
```

**Read this line again**

```java
var plan = Infix.convert("2+3*5+4");
```

**How does the program keep a sign attached to its column?**

Open the record called `Symbol`. Each instance stores a sign and its position. We keep the whole record on the deque. When the time comes to send it, the method reads both fields and adds matching entries to the two output lists.

**Reading the converter**

1. Find `Result`. A successful conversion carries the postfix text and a list of its original columns. An error carries a message and a column, or zero for the end of the line.
2. Start at `convert`. Follow the first number through the digit loop. Look for the check that limits a number to four digits.
3. Trace the plus sign onto the stack. Look for the comparison that sends earlier signs on a tie.
4. Find the branch for a closing parenthesis. The loop stops at the opening marker. Only the signs inside the group go to the output.
5. Read the last few lines. If a value is missing or an opening is left over, the function reports a problem. Otherwise it returns the completed output.

**Infix.java**

```java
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
```

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Infix.java Lesson101.java
java Lesson101
```

**Ubuntu Bash**

```bash
javac Infix.java Lesson101.java
java Lesson101
```

![Editor and PowerShell mock-up showing Lesson101.java and the first result.](screen.svg)

## 4. Read the result

```text
2 3 5 * + 4 +
```

Read the seven items on the screen. Count four numbers and three signs. The first operation uses three and five. We’ve finished the conversion. To check it yourself, carry out the operations in order and you should get twenty-one.

## 5. Try a change

**Can we change which operation comes first without changing the converter?**

1. In the short program, put parentheses around `2+3` to give `(2+3)*5+4`.
2. Which sign now appears first in the output?
3. Save, compile again and run the program.

![The first plus now precedes multiplication.](practice.svg)

**Expected output after the change**

```plaintext
2 3 + 5 * 4 +
```

Put parentheses around the first addition in the short program. It now finishes before the five arrives. Two plus three gives five. Multiply that by five and add four to get twenty-nine. The converter shows that change by moving the first plus.

**One more check.** Try `12+3*5`. Expect `12 3 5 * +`. The two digits of twelve must remain together. If you see `1235*+`, check that you ran the new program.

If the compiler cannot find `Infix`, check the capital I in `Infix.java` and compile the files together as shown.

[Previous lesson](../100/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../102/lesson.md)
