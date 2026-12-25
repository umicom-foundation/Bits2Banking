<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/134/lesson.md

PURPOSE:
  Guide learners through the Java example. Keep the first error in a branch.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 134 · Keep the first error in a branch

[Video script](script.md) · [Lesson134.java](Lesson134.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Calculate.java](../133/Calculate.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**If both branches have a problem, which one will we see first?**

Draw `(8/0) + (100*100)`. There are two independent problems. Our function visits the left branch first. As soon as a child reports a problem, its parent passes that result back unchanged.

## 1. Keep the failing node as you return

1. Number the tokens in `8 0 / 100 100 * +` from 0. Circle the slash at 2, the star at 5 and the plus at 6.
2. Follow the left branch. Mark the first operation that fails. Find the return immediately after the call for the left child.
3. Draw the path back to the root. Keep the original failing index with the message.

![Node 2 fails first. Node 6 returns the same error. The multiplication is skipped.](trace.svg)

**I can see a multiplication that’s too large. Why didn’t I get a message about that as well?**

Let’s put a finger on the call for the left child. It’s just returned a problem. The next line sends that result straight back. We haven’t even made the call on the right yet. If we want a list of all the problems, we’d have to visit both sides and save both reports.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [ExpressionTree.java](../113/ExpressionTree.java), [Operation.java](../130/Operation.java) and [Calculate.java](../133/Calculate.java) in that folder. Keep these files side by side. Create `Lesson134.java` in the practice folder. Type the example or open [Lesson134.java](Lesson134.java).

**Lesson134.java**

```java
public class Lesson134 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("8 0 / 100 100 * +");
        System.out.println("Root " + (nodes.size() - 1));
        var result = Calculate.at(nodes, nodes.size() - 1);
        if (result.ok()) {
            System.out.println("Value " + result.value());
        } else {
            System.out.println("Node " + result.index() + " " + result.problem());
        }
    }
}
```

**Read this line again**

```java
System.out.println("Node " + result.index() + " " + result.problem());
```

**Does the Java record change as it travels back through the calls?**

Look at the return for a failed left child. It passes the same record back. We’re not creating a new record for the parent on that path. You can check that by comparing the two positions we print in the main method.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Operation.java Calculate.java Lesson134.java
java Lesson134
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Operation.java Calculate.java Lesson134.java
java Lesson134
```

![Editor and PowerShell mock-up showing Lesson134.java and the expected result.](screen.svg)

## 4. Read the result

```text
Root 6
Node 2 division by zero
```

`Root 6` identifies the whole expression. The second line points to node 2, where the division failed. The program doesn’t blame the plus at the top.

## 5. Try a change

**If I fix the division, have I fixed the expression?**

1. Replace the zero after 8 with 2 in `"8 0 / 100 100 * +"`.
2. Leave both hundreds unchanged. Predict the next failing index.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Correcting the left branch lets us examine the right branch.](practice.svg)

**Expected output after the change**

```plaintext
Root 6
Node 5 out of range
```

Eight divided by two succeeds. Now we get to the right branch for the first time. One hundred times one hundred is outside our limit. The report has moved to node five. That problem was there before we corrected the divisor.

**One more check.** With the divisor still 2, change the second 100 to 99. Expect `Root 6` and `Value 9904`. Both branches now supply a value.

## If you get a different result

If the message names node 6, look for a newly constructed result in the error path. Pass the child’s result back unchanged.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../133/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../135/lesson.md)
