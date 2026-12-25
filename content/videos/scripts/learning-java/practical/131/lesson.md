<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/131/lesson.md

PURPOSE:
  Guide learners through the Java example. Check the divisor before dividing.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 131 · Check the divisor before dividing

[Video script](script.md) · [Lesson131.java](Lesson131.java) · [Operation.java](../130/Operation.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can a division fail when the expression contains no zero?**

In `12/(3-3)` the **divisor** is everything inside the parentheses. Work out that part before deciding whether division is possible. Use the checked operation from lesson 130 twice.

## 1. Check the answer from the right branch

1. Underline `3-3`. Apply subtraction first. Check that the subtraction succeeded before reading its value.
2. Pass the resulting value as the right input to division. In the helper find the test for a zero right input.
3. Follow the return statement. Does the program reach the line that divides the two integers?

![Subtracting 3 from 3 gives zero. Stop at the slash.](trace.svg)

**Couldn’t we look for a zero in the original line before we start?**

Read the line back to me. There’s a twelve and two threes. You won’t find a zero anywhere in the text. It only appears after the subtraction. That’s why the check belongs right beside the division, once we know the actual divisor.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Operation.java](../130/Operation.java) in that folder. Create `Lesson131.java` in the practice folder. Type the example or open [Lesson131.java](Lesson131.java).

**Lesson131.java**

```java
public class Lesson131 {
    public static void main(String[] args) {
        var divisor = Operation.apply("-", 3, 3);
        if (!divisor.ok()) {
            System.out.println(divisor.problem());
            return;
        }
        var answer = Operation.apply("/", 12, divisor.value());
        if (answer.ok()) System.out.println("Value " + answer.value());
        else System.out.println(answer.problem());
    }
}
```

**Read this line again**

```java
var answer = Operation.apply("/", 12, divisor.value());
```

**Could we use Java’s division exception to spot the zero?**

Java does raise an arithmetic exception if we try integer division by zero. Here we already have both values. We check the divisor in the switch and return our own message. The caller can then handle it just like any other failed operation.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Operation.java Lesson131.java
java Lesson131
```

**Ubuntu Bash**

```bash
javac Operation.java Lesson131.java
java Lesson131
```

![Editor and PowerShell mock-up showing Lesson131.java and the expected result.](screen.svg)

## 4. Read the result

```text
division by zero
```

The subtraction succeeded and returned zero. The division refused that input. If you saw a runtime exception or the program stopped unexpectedly, check that you used the helper and kept the test before the division.

## 5. Try a change

**Can you change one digit so that the same division succeeds?**

1. Change the divisor calculation from `"-", 3, 3` to `"-", 3, 2`.
2. Calculate the new divisor first. Can you safely divide by it?
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Check the divisor after evaluating the subtraction.](practice.svg)

**Expected output after the change**

```plaintext
Value 12
```

Three minus two gives one. This time the divisor passes the check and twelve divided by one gives twelve. We didn’t change the division rule. We changed the value that reaches it.

**One more check.** Change the numerator from 12 to 0, keeping `3 - 2` as the divisor. Expect `Value 0`. A zero numerator is allowed.

## If you get a different result

If your result is still a division error after the edit, check that the two subtraction inputs really are different. Print the divisor immediately after its success check.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../130/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../132/lesson.md)
