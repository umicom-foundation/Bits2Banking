<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/132/lesson.md

PURPOSE:
  Guide learners through the Java example. Check each intermediate result.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 132 · Check each intermediate result

[Video script](script.md) · [Lesson132.java](Lesson132.java) · [Operation.java](../130/Operation.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Why does `100 * 100 - 1` fail if the final answer would be 9999?**

An **intermediate result** is an answer we need before we can finish a calculation. Our calculator checks each answer against its own limit. Its working range is −9999 to 9999 inclusive. The host language can represent larger numbers.

## 1. Check the product before subtracting

1. Underline the multiplication. Predict its value and compare it with the upper limit.
2. Find the check just after the first call. Follow the path for a product outside the allowed range.
3. Look at the subtraction. Decide whether the first operation supplied a value it can use.

![Ten thousand is outside the working range. The subtraction is never reached.](trace.svg)

**The final answer fits. Why are we stopping one step early?**

That’s a fair question. We chose to check every operation. Before I can take one away I’ve got to hand the next operation ten thousand. The biggest value this calculator accepts is nine thousand nine hundred and ninety nine. We could design a different rule, but we’d need to change the tests too.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Operation.java](../130/Operation.java) in that folder. Create `Lesson132.java` in the practice folder. Type the example or open [Lesson132.java](Lesson132.java).

**Lesson132.java**

```java
public class Lesson132 {
    public static void main(String[] args) {
        var product = Operation.apply("*", 100, 100);
        if (!product.ok()) {
            System.out.println(product.problem());
            return;
        }
        var answer = Operation.apply("-", product.value(), 1);
        if (answer.ok()) System.out.println("Value " + answer.value());
        else System.out.println(answer.problem());
    }
}
```

**Read this line again**

```java
if (!product.ok()) {
```

**Why is there an exclamation mark before `product.ok()`?**

Read that condition as asking whether the product failed. If it did, show its message and leave the method. Now look at the line after the closing brace. We only get there if the product was inside the allowed range.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Operation.java Lesson132.java
java Lesson132
```

**Ubuntu Bash**

```bash
javac Operation.java Lesson132.java
java Lesson132
```

![Editor and PowerShell mock-up showing Lesson132.java and the expected result.](screen.svg)

## 4. Read the result

```text
out of range
```

The first operation reports `out of range`. The second call never uses the value field of that failed answer. This is the same rule we used in the earlier stack calculator.

## 5. Try a change

**What’s the nearest smaller whole number we could use in place of the second hundred?**

1. Change `"*", 100, 100` to `"*", 100, 99` in the main program.
2. Check the product against 9999 before subtracting one.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. A product of 9900 leaves room for the final subtraction.](practice.svg)

**Expected output after the change**

```plaintext
Value 9899
```

One hundred times ninety nine gives nine thousand nine hundred. That product fits. We can now subtract one. Count the steps again and check that the value on the screen comes from the second operation.

**One more check.** Try `"*", 101, 99`. Its product is exactly 9999. Subtracting 1 gives `Value 9998`. Check that your comparison allows the endpoint.

## If you get a different result

If the first run prints 9999, look for an expression that does both operations in one go. Check the product before asking for a subtraction.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../131/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../133/lesson.md)
