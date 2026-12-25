<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/101/script.md

PURPOSE:
  Demonstrate the Java exercise “Convert an infix expression to postfix”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 101 · Convert an infix expression to postfix

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson101.java](Lesson101.java) · [Infix.java](Infix.java). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · A space now separates every output token

*At the Umicom office desk, Sara points to @image1. Start with the first row of the illustration.*

**Sara.** Sammy, how do we put the scanner, the stack and the checks together?

**Sammy.** Let’s use an expression we’ve already done by hand. We’ll check the short program first. You’ll see one line asking for the conversion. Then we’ll open the other file and follow a number and a sign along their two different routes.

## 0:33–1:22 · Follow the calculation

*Zoom in on @image1. Trace `2+3*5+4` with two columns on paper. Label them Waiting and Output. Put each number straight into Output. When the second plus arrives, move the multiplication and the first addition to Output. Save the new plus. Copy the final 4 and send the remaining plus. Put one space between each pair of output tokens.*

![The second plus releases two operators. The final output contains seven separate tokens.](trace.svg)

**Sara.** We had a much shorter program for this earlier. What do the extra lines do?

**Sammy.** Try thinking about twelve followed by three. If we print every digit next to the previous digit, the next program might read one hundred and twenty-three. We need a reliable gap between tokens. We also want to remember where a sign came from in case a later calculation fails.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson101.java. Highlight the following line.*

```java
var plan = Infix.convert("2+3*5+4");
```

**Sara.** How does the program keep a sign attached to its column?

**Sammy.** Open the record called `Symbol`. Each instance stores a sign and its position. We keep the whole record on the deque. When the time comes to send it, the method reads both fields and adds matching entries to the two output lists.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson101.java and the first result.](screen.svg)

```text
2 3 5 * + 4 +
```

**Sammy.** Read the seven items on the screen. Count four numbers and three signs. The first operation uses three and five. We’ve finished the conversion. To check it yourself, carry out the operations in order and you should get twenty-one.

## 2:32–3:40 · Try the change

**Sara.** Can we change which operation comes first without changing the converter?

**Sammy.** Let’s try it. Which sign now appears first in the output?

*On @image1, make one change. In the short program, put parentheses around `2+3` to give `(2+3)*5+4`. Save, compile again and run the program.*

![The first plus now precedes multiplication.](practice.svg)

```plaintext
2 3 + 5 * 4 +
```

**Sammy.** Put parentheses around the first addition in the short program. It now finishes before the five arrives. Two plus three gives five. Multiply that by five and add four to get twenty-nine. The converter shows that change by moving the first plus.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../100/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next script](../102/script.md)
