<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/103/lesson.md

PURPOSE:
  Teach the Java exercise “Calculate the converted expression”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 103 · Calculate the converted expression

[Video script](script.md) · [Lesson103.java](Lesson103.java) · [Infix.java](../101/Infix.java) · [Postfix.java](../086/Postfix.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can the calculator from lesson 86 use an expression with parentheses?**

The converter handles the order of the operations. The evaluator handles the arithmetic. The text passed between them consists of numbers and operators separated by spaces. You can inspect that text before either program performs a calculation.

## 1. Pass the converted text to the evaluator

1. Write `(3-4)*5`. Work inside the parentheses and predict the sign of the answer.
2. Convert the text to `3 4 - 5 *`. Read the first three tokens as a subtraction.
3. Use −1 and 5 for the multiplication. The result is −5.

![The first stage puts the subtraction before multiplication. The second computes minus five.](trace.svg)

**Why print that middle line when we only want an answer?**

Suppose we get minus seventeen. Look at the first sign in the converted text. If it’s a star, the program multiplied four by five before subtracting. If the minus is first, we can go straight to the evaluator and check the subtraction. The middle line gives us somewhere to start looking.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson103` and `Lesson103.java`.

1. Save [Infix.java](../101/Infix.java) from [lesson 101](../101/lesson.md) in the same folder as the short program.
2. Keep [Postfix.java](../086/Postfix.java) from [lesson 86](../086/lesson.md) in that folder too. This file does the arithmetic.
3. Type the main example or save [Lesson103.java](Lesson103.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson103.java**

```java
public class Lesson103 {
    public static void main(String[] args) {
        var plan = Infix.convert("(3-4)*5");
        if (!plan.ok()) {
            System.out.println(plan.problem());
            return;
        }
        System.out.println(plan.postfix());
        var answer = Postfix.evaluate(plan.postfix());
        if (answer.ok()) {
            System.out.println("Answer " + answer.value());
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

**Where does the `String` that reaches the evaluator come from?**

The converter returns a record. Calling `postfix()` on that record gives us its text component. We print that string, then pass it to `Postfix.evaluate`. Look at the capital P on the class name and the small p on the record method.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Infix.java Postfix.java Lesson103.java
java Lesson103
```

**Ubuntu Bash**

```bash
javac Infix.java Postfix.java Lesson103.java
java Lesson103
```

![Editor and PowerShell mock-up showing Lesson103.java and the first result.](screen.svg)

## 4. Read the result

```text
3 4 - 5 *
Answer -5
```

The first line ends in a star. That means multiplication comes last. The second line gives minus five, exactly the value we predicted. We’ve used the same subtraction and multiplication code from the previous project.

## 5. Try a change

**Can we get minus seventeen just by changing the input?**

1. Remove the parentheses from the text so it reads `3-4*5`.
2. Which answer will change when multiplication happens first?
3. Save, compile again and run the program.

![Four times five is twenty. Three minus twenty gives minus seventeen.](practice.svg)

**Expected output after the change**

```plaintext
3 4 5 * -
Answer -17
```

Take the parentheses away. Multiplication now binds four and five together. The first sign in the output becomes a star. Three minus twenty gives minus seventeen. Both stages did their jobs. We asked for a different calculation.

**One more check.** Enter `3-*5` in the short program. Expect `expected value`. The converter stops early, so the program should print neither a postfix line nor an answer.

If the compiler cannot find `Infix`, check the capital I in `Infix.java` and compile the files together as shown.

[Previous lesson](../102/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/infix-expressions.md) · [Next lesson](../104/lesson.md)
