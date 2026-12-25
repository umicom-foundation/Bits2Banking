<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/107/lesson.md

PURPOSE:
  Teach the Java exercise “Check an intermediate result”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 107 · Check an intermediate result

[Video script](script.md) · [Lesson107.java](Lesson107.java) · [Infix.java](../101/Infix.java) · [Postfix.java](../086/Postfix.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Why does the calculator reject `100*100-1` when the answer would be 9999?**

A limit can apply to every **intermediate result**. Lesson 86 accepts values from −9999 to 9999. Any operation that leaves this interval stops the calculation, even if a later step would return to the interval.

## 1. Check the limit after each operation

1. Convert `100*100-1` into `100 100 * 1 -`.
2. Stop at the star. Its product is 10000. Compare that number with the maximum of 9999.
3. The subtraction has not run. Find the star in the original input and record its column.

![The first product is 10000 and exceeds the limit. Subtracting one before multiplying gives 9900.](trace.svg)

**Could we do the subtraction first and avoid the error?**

You could write a different expression. But look at what that would mean. If you subtract one from the second hundred before multiplying, you’ve reduced the product by a hundred. In the original expression you wanted to reduce it by only one. Those are different calculations.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson107` and `Lesson107.java`.

1. Save [Infix.java](../101/Infix.java) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [Postfix.java](../086/Postfix.java) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Type the main example or save [Lesson107.java](Lesson107.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson107.java**

```java
public class Lesson107 {
    public static void main(String[] args) {
        var plan = Infix.convert("100*100-1");
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        var answer = Postfix.evaluate(plan.postfix());
        if (answer.ok()) {
            System.out.println("Answer " + answer.value());
        } else if (answer.token() > 0) {
            int column = plan.columns().get(answer.token() - 1);
            System.out.println("Column " + column + " " + answer.problem());
        } else {
            System.out.println(answer.problem());
        }
    }
}
```

**Read this line again**

```java
var answer = Postfix.evaluate(plan.postfix());
```

**Would a Java `long` have room for ten thousand?**

Easily. The limit comes from the rules of our small calculator. Follow the method call into `Postfix.java` and find the range check just before the result goes onto the stack. That’s where the product is rejected.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Infix.java Postfix.java Lesson107.java
java Lesson107
```

**Ubuntu Bash**

```bash
javac Infix.java Postfix.java Lesson107.java
java Lesson107
```

![Editor and PowerShell mock-up showing Lesson107.java and the first result.](screen.svg)

## 4. Read the result

```text
Column 4 out of range
```

Column four contains the star. Its two inputs are valid, and the converter arranged the signs correctly. The evaluator rejected the product. That tells us exactly which stage applied the limit.

## 5. Try a change

**What would the other calculation actually give us?**

1. Put parentheses around the subtraction to give `100*(100-1)`.
2. What is the largest value calculated now?
3. Save, compile again and run the program.

![Computing 99 first keeps the new product within the limit.](practice.svg)

**Expected output after the change**

```plaintext
Answer 9900
```

Put the subtraction inside parentheses. One hundred minus one gives ninety-nine. Multiplying by one hundred now gives nine thousand nine hundred. We can accept that result, but we’ve changed the arithmetic. Don’t use a change of grouping as a general fix for a range error.

**One more check.** Use `9999*1-1`. The product is exactly at the permitted limit. The subtraction should then give 9998. Try `9999+1` to check the upper boundary.

If the compiler cannot find `Infix`, check the capital I in `Infix.java` and compile the files together as shown.

[Previous lesson](../106/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../108/lesson.md)
