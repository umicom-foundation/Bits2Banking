<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/130/lesson.md

PURPOSE:
  Guide learners through the Java example. Return a value or an error.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 130 · Return a value or an error

[Video script](script.md) · [Lesson130.java](Lesson130.java) · [Operation.java](Operation.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can the caller tell a valid zero from a failed calculation?**

We’ll return two pieces of information in an **answer**. One field holds a value and the other holds a description of any problem. An empty problem means success. The example uses four binary operators and accepts operands and results from −9999 to 9999.

## 1. Ask whether the operation succeeded

1. Write `8 - 8`. Keep a space for the result and another for a possible message.
2. Read the `apply` function below. Find the check on the inputs, the subtraction and the check on the result.
3. In the main program find `ok()`. Follow the path it takes when the message is empty. Only that path should print a value.

![Both leaves hold 8. The result is a valid zero and the message is empty.](trace.svg)

**Why would you put zero in the answer if something went wrong?**

A calculation like eight minus eight really does give zero. So we need a separate way to tell whether there’s an answer to read. In this example I check the message first. If there’s a problem, I show you the message and leave the number alone.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Operation.java](Operation.java) in that folder. Create `Lesson130.java` in the practice folder. Type the example or open [Lesson130.java](Lesson130.java).

**`Operation.java`**

Read the input limits first. Then look for the four signs. The last check runs after a valid operation and before the caller receives the value.

```java
public class Operation {
    public record Answer(long value, String problem) {
        public boolean ok() { return problem.isEmpty(); }
    }

    public static Answer apply(String sign, long left, long right) {
        // Bound both inputs so the product fits before the result check.
        if (left < -9999 || left > 9999 || right < -9999 || right > 9999)
            return new Answer(0, "out of range");
        long value;
        switch (sign) {
            case "+" -> value = left + right;
            case "-" -> value = left - right;
            case "*" -> value = left * right;
            case "/" -> {
                if (right == 0) return new Answer(0, "division by zero");
                value = left / right;
            }
            default -> { return new Answer(0, "unknown operator"); }
        }
        if (value < -9999 || value > 9999)
            return new Answer(0, "out of range");
        return new Answer(value, "");
    }
}
```

**Lesson130.java**

```java
public class Lesson130 {
    public static void main(String[] args) {
        var answer = Operation.apply("-", 8, 8);
        if (answer.ok()) System.out.println("Value " + answer.value());
        else System.out.println(answer.problem());
    }
}
```

**Read this line again**

```java
if (answer.ok()) System.out.println("Value " + answer.value());
```

**Did Java write the `ok()` method for us?**

Java gives us accessors for the two record components, value and problem. We wrote the extra method ourselves. Find its body in the record. It asks whether the message is empty. That one decision is shared by all the callers.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Operation.java Lesson130.java
java Lesson130
```

**Ubuntu Bash**

```bash
javac Operation.java Lesson130.java
java Lesson130
```

![Editor and PowerShell mock-up showing Lesson130.java and the expected result.](screen.svg)

## 4. Read the result

```text
Value 0
```

The subtraction succeeds. The only text before the number is `Value`. A returned number on its own would be ambiguous if zero were also used as an error signal.

## 5. Try a change

**Can we check the other path without changing either of the two numbers?**

1. Change `"-"` to `"?"` in the call to `apply` in the main example.
2. Leave the helper unchanged. Decide which field to read when the check fails.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. An unrecognised sign produces a message.](practice.svg)

**Expected output after the change**

```plaintext
unknown operator
```

The question mark reaches the final choice in the function. There’s no arithmetic rule for that sign. Follow the result back to the caller. This time you see the explanation and there’s no line claiming the value is zero.

**One more check.** Try `"+", 9999, 0` and then `"+", 9999, 1`. The first gives `Value 9999`. The second gives `out of range`. Keep the same helper file for the next lessons.

## If you get a different result

If `?` prints a number, check that you ask the answer whether it succeeded before reading the value. Make the change in the call, leaving the helper untouched.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../129/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../131/lesson.md)
