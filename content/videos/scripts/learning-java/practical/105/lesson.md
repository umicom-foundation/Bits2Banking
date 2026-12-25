<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/105/lesson.md

PURPOSE:
  Teach the Java exercise “Point to the operator that failed”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 105 · Point to the operator that failed

[Video script](script.md) · [Lesson105.java](Lesson105.java) · [Infix.java](../101/Infix.java) · [Postfix.java](../086/Postfix.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How does a failure at token 5 lead us back to column 3?**

The converter keeps a list of **source columns** alongside the output. Each time it emits a token it saves that token’s original position. We can use the list to point back to the expression the reader actually typed.

![The slash in column 3 follows the highlighted line to token 5. Each arrow begins at the first character of its token.](../../../learning-cpp/practical/105/columns.svg)

Find the slash in the bottom row and follow its line upwards. Its position in the original text stays on record even after the operators move.

## 1. Match the fifth output token to its original column

1. Number the columns of `12/(3-3)` from 1 to 8. The slash sits in column 3.
2. Write `12 3 3 - /`. Beneath those five tokens write the starting columns `1 5 7 6 3`.
3. The division fails at token 5. Read the fifth entry in the column list to find the original slash.

![The slash moves from column 3 of the original text to token 5 of the postfix expression.](trace.svg)

**Why are we pointing at the slash when the subtraction produced zero?**

Zero is a valid answer to three minus three. We could multiply twelve by that zero without any problem. The operation that fails is division. Moving the slash to the end of the postfix expression changed its position, so we kept its original column as well.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson105` and `Lesson105.java`.

1. Save [Infix.java](../101/Infix.java) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [Postfix.java](../086/Postfix.java) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Type the main example or save [Lesson105.java](Lesson105.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson105.java**

```java
public class Lesson105 {
    public static void main(String[] args) {
        var plan = Infix.convert("12/(3-3)");
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        var answer = Postfix.evaluate(plan.postfix());
        if (answer.ok()) {
            System.out.println("Answer " + answer.value());
        } else if (answer.token() > 0) {
            int column = plan.columns().get(answer.token() - 1);
            System.out.println("Token " + answer.token());
            System.out.println("Column " + column + " " + answer.problem());
        } else {
            System.out.println(answer.problem());
        }
    }
}
```

**Read this line again**

```java
int column = plan.columns().get(answer.token() - 1);
```

**What does `get` receive when the message says token five?**

It receives four. The first item in a Java list has index zero. Move through the stored columns starting there. The item at index four contains three, which is the original column of the slash. We print that stored value directly.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Infix.java Postfix.java Lesson105.java
java Lesson105
```

**Ubuntu Bash**

```bash
javac Infix.java Postfix.java Lesson105.java
java Lesson105
```

![Editor and PowerShell mock-up showing Lesson105.java and the first result.](screen.svg)

## 4. Read the result

```text
Token 5
Column 3 division by zero
```

The first number tells us where the evaluator stopped. The second tells us where to look in the original text. For a zero-based list, entry four is the fifth item. Its value is three, the column of the slash.

## 5. Try a change

**If I change the divisor, do I need to change that list of positions myself?**

1. Replace the last 3 with 1 to make `12/(3-1)`.
2. Does the new divisor allow the calculation to finish?
3. Save, compile again and run the program.

![The divisor is two. Twelve divided by two is six.](practice.svg)

**Expected output after the change**

```plaintext
Answer 6
```

No. The converter builds it again every time it reads a line. This time three minus one gives two, and twelve divided by two gives six. The successful path prints the answer without looking up an error position.

**One more check.** Restore the first expression and insert one ordinary space before `/`. The token number stays at 5. The column should move to 4. Avoid tabs when counting screen columns.

If the compiler cannot find `Infix`, check the capital I in `Infix.java` and compile the files together as shown.

[Previous lesson](../104/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../106/lesson.md)
