<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/086/script.md

PURPOSE:
  Demonstrate the Java exercise “Evaluate a complete expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 086 · Evaluate a complete expression

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson86.java](Lesson86.java) · [Postfix.java](Postfix.java). Put the shared evaluator beside the main program. Open the unedited example in the editor and keep the result covered.

**PowerShell on Windows**

```powershell
javac Postfix.java Lesson86.java
java Lesson86
```

**Bash on Ubuntu**

```bash
javac Postfix.java Lesson86.java
java Lesson86
```

## 0:00–0:31 · Follow one calculation all the way through

*At the Umicom office workstation, Islam points to @image1. The rightmost value is the top of the stack.*

**Islam.** Sammy, we’ve put five on the stack. Why do we leave it there for so long?

**Sammy.** Read the next two numbers. You’ve got one and two, with a plus sign following them. Those are the two most recent values, so add them first. Keep a finger on the five. I’ll ask you for it in a moment.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Copy `5 1 2 + 4 * + 3 -`. Write the stack after each operator. Keep the top value on the right. When you have 5 and 12 left, circle the next plus sign.*

![The subtotal 3 becomes 12. Adding the saved 5 makes 17. Subtracting 3 gives 14.](trace.svg)

**Islam.** Is that where the five comes back in?

**Sammy.** Exactly. One plus two gave us three. Three times four gave us twelve. Now we’re ready for five plus twelve. That leaves seventeen. Read the last two tokens and you can finish the subtraction before we open the program.

## 1:22–2:44 · Connect the calculator to a short program

**Islam.** Why are there two class names on the compile command and only one when we run?

**Sammy.** We give the compiler both source files. The short class contains `main`, where the program starts. It calls the static method on `Postfix`. That’s why we launch the lesson class and let it use the calculator when it reaches that call.

*Switch @image1 to the editor. Zoom to the line below. Start at `Postfix.evaluate`. Follow a digit string to `Long.parseLong`, then find the switch that picks the operation. After the last size check, the method returns a `Result`. Go back to `main` and read `result.value()` only after `ok()` succeeds. Run the program and pause on the result.*

```java
var result = Postfix.evaluate("5 1 2 + 4 * + 3 -");
```

![Editor and PowerShell mock-up for Lesson86.java showing the initial result.](screen.svg)

```text
Answer 14
```

**Sammy.** Fourteen is the answer to the whole expression. To check it, write `5 + (1 + 2) * 4 - 3` and work from the parentheses out. The stack took care of the grouping for us because we supplied the operators in the right places.

## 2:44–3:52 · Try the change

**Islam.** Do I have to change the calculator itself to try a different operation?

**Sammy.** Leave the longer file alone. Find the expression in the short program. Replace the very last minus sign with a slash. Stop just before that slash and read the last two numbers to me.

*Pause for a prediction. In the short program, change only the final `-` in the expression to `/`. Save, recompile and rerun the program.*

![The final division uses 17 and 3. The integer answer is 5.](practice.svg)

**Sammy.** Seventeen and three are waiting. Three goes into seventeen five whole times, with two left over. The calculator returns the integer quotient, so the program prints five. Only the input changed. Every earlier step still gave the same result.

## Source for the recording

**Postfix.java** · Shared evaluator

```java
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
```

**Lesson86.java** · Program to run

```java
public class Lesson86 {
    public static void main(String[] args) {
        var result = Postfix.evaluate("5 1 2 + 4 * + 3 -");
        if (result.ok()) {
            System.out.println("Answer " + result.value());
        } else {
            System.out.println(result.problem());
        }
    }
}
```

[Practise the example](lesson.md) · [Previous script](../085/script.md) · [Recording guide](../index.md) · [Next script](../087/script.md)
