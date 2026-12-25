<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/138/lesson.md

PURPOSE:
  Guide learners through the Java example. Test values and errors together.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 138 · Test values and errors together

[Video script](script.md) · [Lesson138.java](Lesson138.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Calculate.java](../133/Calculate.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can a test tell the difference between a correct zero and an error?**

A **test case** records an input and the outcome we expect before running the program. Use one row per calculation. The expected index matters as much as the message when two operators could fail.

## 1. Check the result and its position

1. Check the first two rows by hand. The subtraction gives zero. The signed division gives −2.
2. In row three the slash fails at index 2. In row four the product is outside the range. Both rows have a message.
3. Check the message and index in every case. Compare the numerical value only on success. Mark the first row where the actual and expected results differ.

![Case 3 fails at the slash, node 2. Case 2 checks a quotient of minus two.](trace.svg)

**There’s a zero in the third row as well. Are we saying that eight divided by zero equals zero?**

No. Cover the value column for a moment. Read the message and the position beside it. That’s what we expect from this row. The zero just fills the space we use for a numerical answer on successful rows. Look at the condition that decides when to compare it.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [ExpressionTree.java](../113/ExpressionTree.java), [Operation.java](../130/Operation.java) and [Calculate.java](../133/Calculate.java) in that folder. Keep these files side by side. Create `Lesson138.java` in the practice folder. Type the example or open [Lesson138.java](Lesson138.java).

**Lesson138.java**

```java
public class Lesson138 {
    record Case(String input, long value, String problem, int index) {}

    public static void main(String[] args) {
        Case[] cases = {
            new Case("8 8 -", 0, "", 2),
            new Case("0 7 - 3 /", -2, "", 4),
            new Case("8 0 / 2 +", 0, "division by zero", 2),
            new Case("100 100 *", 0, "out of range", 2)
        };
        int checked = 0;
        for (var test : cases) {
            var nodes = ExpressionTree.build(test.input());
            var got = Calculate.at(nodes, nodes.size() - 1);
            if (!got.problem().equals(test.problem()) || got.index() != test.index()
                || (got.ok() && got.value() != test.value())) {
                System.out.println("Failed case " + (checked + 1));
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
|| (got.ok() && got.value() != test.value())) {
```

**What does the Java record called `Case` buy us here?**

Look at one row of the table. There are two numbers in it with different jobs. Once we’re inside the loop we can ask for the expected value and the expected index by name. We don’t need to remember which number came first.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Operation.java Calculate.java Lesson138.java
java Lesson138
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Operation.java Calculate.java Lesson138.java
java Lesson138
```

![Editor and PowerShell mock-up showing Lesson138.java and the expected result.](screen.svg)

## 4. Read the result

```text
4 cases passed
```

The count increases only after the checks for a row have succeeded. The last line should show four cases. If you see a failure, start by reading the input and expected result on that row.

## 5. Try a change

**How can we tell if the checks themselves are doing anything?**

1. In the second test row only, change the expected `-2` to `-3`.
2. Leave the input and the helper files alone. Predict the first failed case.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Restore the expected quotient to minus two after this check.](practice.svg)

**Expected output after the change**

```plaintext
Failed case 2
```

Let’s put a wrong answer into the second row on purpose. Keep the input and the calculator exactly as they are. If the program stops at case two, we know that changing the expected quotient made a difference. Put the correct answer back and repeat the check.

**One more check.** Restore −2 in row two. Now change the expected index in the third row from 2 to 4. Expect `Failed case 3`. Restore 2 and check all four rows again.

## If you get a different result

The deliberate failure should return status 1. Restore the correct expectation and run again for status 0. Check `$LASTEXITCODE` in PowerShell or `echo $?` in Bash immediately after the program.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../137/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../139/lesson.md)
