<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/086/lesson.md

PURPOSE:
  Teach the Java exercise “Evaluate a complete expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 086 · Evaluate a complete expression

[Video script](script.md) · [Lesson86.java](Lesson86.java) · [Postfix.java](Postfix.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, we’ve put five on the stack. Why do we leave it there for so long?
Copy `5 1 2 + 4 * + 3 -`. Write the stack after each operator. Keep the top value on the right. When you have 5 and 12 left, circle the next plus sign.
-->

**How does a calculator keep the first value while it evaluates a group inside parentheses?**

An evaluator takes an expression and returns a result. Ours reads one to four decimal digits per number and the four operators `+`, `-`, `*` and `/`. Separate tokens with spaces. Every answer must fit between −9999 and 9999. The short program asks `ok()` whether the answer is usable.

## 1. Follow one calculation all the way through

1. Write `5 + (1 + 2) * 4 - 3` on paper. Work inside the parentheses first.
2. Multiply 3 by 4 to get 12. Now use the 5 you set aside. Adding it gives 17.
3. Subtract 3 to get 14. Compare that order with the stack in the illustration.

![The subtotal 3 becomes 12. Adding the saved 5 makes 17. Subtracting 3 gives 14.](trace.svg)

**Is that where the five comes back in?**

Exactly. One plus two gave us three. Three times four gave us twelve. Now we’re ready for five plus twelve. That leaves seventeen. Read the last two tokens and you can finish the subtraction before we open the program.

## 2. Connect the calculator to a short program

Follow the [Java practice folder and setup](../index.md). Open that folder in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Save the shared evaluator as [Postfix.java](Postfix.java) first. Save the short program as [Lesson86.java](Lesson86.java) beside it. Both listings follow below.

### How to read the two files

1. Start with the short program at the bottom. Find the quoted expression passed to `evaluate`.
2. In the longer file, find `Result`. Its three fields hold a number, a position and a message. An empty message means success.
3. Follow one number through the loop. The program checks the digits, saves the number on the stack and moves to the next token.
4. Follow the first plus sign. Find the check for two values, the right and left operands, and the line that saves their sum.
5. Find the check for one remaining value. Now return to the short program to see what it prints.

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

**Read this line again**

```java
var result = Postfix.evaluate("5 1 2 + 4 * + 3 -");
```

Start at `Postfix.evaluate`. Follow a digit string to `Long.parseLong`, then find the switch that picks the operation. After the last size check, the method returns a `Result`. Go back to `main` and read `result.value()` only after `ok()` succeeds.

**Why are there two class names on the compile command and only one when we run?**

We give the compiler both source files. The short class contains `main`, where the program starts. It calls the static method on `Postfix`. That’s why we launch the lesson class and let it use the calculator when it reaches that call.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. Check that you can see `Postfix.java`, `Lesson86.java`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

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

![Editor and PowerShell mock-up for Lesson86.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Answer 14
```

Fourteen is the answer to the whole expression. To check it, write `5 + (1 + 2) * 4 - 3` and work from the parentheses out. The stack took care of the grouping for us because we supplied the operators in the right places.

## 5. Try a change

**Do I have to change the calculator itself to try a different operation?**

1. In the short program, change only the final `-` in the expression to `/`.
2. Which two values are still on the stack immediately before division?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The final division uses 17 and 3. The integer answer is 5.](practice.svg)

**Expected output after the change**

```plaintext
Answer 5
```

**Check your answer.** Seventeen and three are waiting. Three goes into seventeen five whole times, with two left over. The calculator returns the integer quotient, so the program prints five. Only the input changed. Every earlier step still gave the same result.

**One more check.** Try `0 3 -`. Expect `Answer -3`. Then try `-3` alone. Our input rules accept one to four digits per number, so that spelling gives `invalid number`.

If the compiler cannot find `Postfix`, check the capital P in `Postfix.java` and compile both files from the same folder.

[Previous lesson](../085/lesson.md) · [Java lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../087/lesson.md)
