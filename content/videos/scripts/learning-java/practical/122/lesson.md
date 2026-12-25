<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/122/lesson.md

PURPOSE:
  Teach the Java exercise “Check invalid expressions with a test table”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 122 · Check invalid expressions with a test table

[Video script](script.md) · [Lesson122.java](Lesson122.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we check that the builder rejects the right input for the right reason?**

An **exception** reports that a function could not finish normally. We’ll supply four deliberately invalid postfix expressions, catch the input error and compare its message with the one written in the test. Run this exercise with the original builder unchanged.

## 1. Four ways a tree can fail to form

1. Read the empty string in row 1. There’s no tree to return. In row 2 the minus has only one operand.
2. In row 3 two numbers remain separate. In row 4 the letter makes `2x` an invalid token.
3. Check the two strings in each row. The first is the input and the second is the expected message.

![An incomplete subtraction has a right operand waiting but no second operand. Reject it before removing anything.](trace.svg)

**How will the test know if the builder accepts an expression that should have failed?**

Before each call we put the word accepted in the result. If the builder objects, the handler replaces that word with the message. If the call succeeds, accepted is still there. Either way we have something definite to compare with the expectation.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson122` and `Lesson122.java`.

1. Save [ExpressionTree.java](../113/ExpressionTree.java) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [Lesson122.java](Lesson122.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson122.java**

```java
public class Lesson122 {
    public static void main(String[] args) {
        String[][] cases = {
            {"", "empty expression"},
            {"8 -", "need two operands"},
            {"8 3", "extra operands"},
            {"2x", "invalid token"}
        };
        int checked = 0;
        for (String[] test : cases) {
            String actual = "accepted";
            try {
                ExpressionTree.build(test[0]);
            } catch (IllegalArgumentException error) {
                actual = error.getMessage();
            }
            if (!actual.equals(test[1])) {
                System.err.println("Failed case " + (checked + 1));
                System.exit(1);
            }
            ++checked;
        }
        System.out.println(checked + " cases passed");
    }
}
```

**Read this line again**

```java
if (!actual.equals(test[1])) {
```

**Why catch `IllegalArgumentException` instead of every possible Java exception?**

That’s the kind of input error this builder deliberately reports. A different failure could mean the program itself needs attention. Keeping the handler specific helps us avoid mistaking an unrelated programming error for the rejection we expected.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Lesson122.java
java Lesson122
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Lesson122.java
java Lesson122
```

![Editor and PowerShell mock-up showing Lesson122.java and the first result.](screen.svg)

## 4. Read the result

```text
4 cases passed
```

Four cases passed means all four invalid inputs were rejected for the reasons we listed. We also know the program reached the final row. Catching each expected exception inside the loop lets the next row have its own turn.

## 5. Try a change

**If I repair the expression, why should the test fail?**

1. Replace only the second input `8 -` with `8 3 -`. Keep the old expected message.
2. How should a test react when the program accepts that line?
3. Save, compile again and run the program.

![Case 2 now supplies a valid expression but still expects an error.](practice.svg)

**Expected output after the change**

```plaintext
Failed case 2
```

Because we left the expectation alone. Eight followed by three and a minus is a complete expression. The builder accepts it. Our second test still says an operand is missing. The failure tells us that the input and the expectation now disagree.

**One more check.** Restore `8 -` before continuing. Change the fourth input to `12345`. It should still report `invalid token` because the builder accepts one to four digits per number.

**Restore the original second input.** Repeat the first run and check that all four cases pass.

If the compiler cannot find a class, check the capital letters in `ExpressionTree.java`. Compile the files together as shown.

[Previous lesson](../121/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../123/lesson.md)
