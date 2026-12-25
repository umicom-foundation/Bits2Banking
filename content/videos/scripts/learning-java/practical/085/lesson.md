<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/085/lesson.md

PURPOSE:
  Teach the Java exercise “Keep intermediate values in range”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 085 · Keep intermediate values in range

[Video script](script.md) · [Lesson85.java](Lesson85.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

<!-- The dialogue and stage directions are kept in the companion script. The written lesson uses a standalone question and numbered steps for readers working without the video.
Sammy, if both numbers fit, can their product still be too large?
Write the allowed interval from −9999 to 9999. Mark 100 and 99 as valid inputs. Multiply them. Compare the product with the same two limits before keeping it.
-->

**Can two permitted values produce a result outside the allowed range?**

Our calculator keeps every result between −9999 and 9999, including both endpoints. The largest product magnitude it might have to examine is `9999 * 9999`, or 99,980,001. We need enough room for that calculation before we check the result.

## 1. Check the inputs and the product

1. Calculate `100 × 99` as `100 × (100 - 1)`. The product is 9900.
2. Find how much room remains. `9999 - 9900` gives 99.
3. Increasing the second factor by one adds 100 to the product. Compare that change with the 99 still available.

![100 and 99 are within bounds. Their product 9900 also fits. 100 times 100 would exceed 9999.](trace.svg)

**Why do we check the inputs if we’re going to check the answer as well?**

We want to know how large the multiplication could get before we do it. Once both inputs are within our limits, the largest possible magnitude is nine thousand nine hundred and ninety-nine squared. We can choose arithmetic wide enough for that calculation.

## 2. Enforce a limit after multiplication

Follow the [Java practice folder and setup](../index.md). Open that folder in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Create `Lesson85.java` in your editor. Type the complete example below or save [Lesson85.java](Lesson85.java) in your practice folder.

```java
public class Lesson85 {
    public static void main(String[] args) {
        long left = 100;
        long right = 99;
        if (left < -9999 || left > 9999 ||
                right < -9999 || right > 9999) {
            System.out.println("Input out of range");
            return;
        }
        long product = left * right;
        if (product < -9999 || product > 9999) {
            System.out.println("Result out of range");
            return;
        }
        System.out.println("Product " + product);
    }
}
```

**Read this line again**

```java
if (product < -9999 || product > 9999) {
```

Both factors are `long`. The first condition checks the factors against the calculator limits. The second compares the computed `long` product against the same interval.

**Why choose `long` when a hundred is such a small number?**

We want the same type here as in the calculator we’ll build next. With our chosen limits even the largest product fits in a Java integer. Using long still leaves plenty of room, and the separate check enforces the smaller calculator limit.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Lesson85.java
java Lesson85
```

**Bash on Ubuntu**

```bash
javac Lesson85.java
java Lesson85
```

![Editor and PowerShell mock-up for Lesson85.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Product 9900
```

The product is 9900. It passes the second check, so a later step could use it. We’re applying the same rule to every intermediate value. Even if we planned to divide later, a product outside the interval would stop this calculation.

## 5. Try a change

**Will one extra unit on the right really make the program stop?**

1. Change only `right` from 99 to 100.
2. Which check will the two inputs pass? Which check will the product fail?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![Each factor fits. Their product is one above the permitted maximum.](practice.svg)

**Expected output after the change**

```plaintext
Result out of range
```

**Check your answer.** The inputs are both valid. Their product is ten thousand, exactly one above the permitted maximum. That’s why the message mentions the result. It’s a limit we chose for this calculator, and we can check it with a single small change.

**One more check.** Use 10000 for the left input and zero for the right. The input check should stop you before multiplication, even though the mathematical product would be zero.

[Previous lesson](../084/lesson.md) · [Java lessons](../index.md) · [Compare the three calculators](../../../learning-cpp/practical/postfix-calculator.md) · [Next lesson](../086/lesson.md)
