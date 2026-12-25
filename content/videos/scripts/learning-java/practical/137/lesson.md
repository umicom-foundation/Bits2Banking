<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/137/lesson.md

PURPOSE:
  Guide learners through the Java example. Compare two ways to calculate an answer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 137 · Compare two ways to calculate an answer

[Video script](script.md) · [Lesson137.java](Lesson137.java) · [Postfix.java](../086/Postfix.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Calculate.java](../133/Calculate.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**What can the earlier stack calculator tell us about the tree calculator?**

A **cross-check** runs the same input through two methods and compares the outcomes. Reuse the [postfix calculator from lesson 86](../086/lesson.md). Use valid postfix expressions with at most 63 tokens. Both methods must receive the same text.

## 1. Compare the answers to the same input

1. Write `0 7 - 3 /`. Predict the result using the division rule from lesson 129.
2. Trace the stack. Replace 0 and 7 with −7. Then divide by 3. Trace the same two steps on the tree.
3. Compare success first. On success compare values. On failure compare the messages and the positions of the operators.

![Zero minus seven gives minus seven. Both methods divide it by three and return minus two.](trace.svg)

**If both programs print the same number, does that prove the number is right?**

Let’s say we had made the same mistake in both. They could agree every single time. That’s why I asked you to work this out on paper first. Now we’ve got your answer, the stack’s answer and the tree’s answer. We can compare all three.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Postfix.java](../086/Postfix.java), [ExpressionTree.java](../113/ExpressionTree.java), [Operation.java](../130/Operation.java) and [Calculate.java](../133/Calculate.java) in that folder. Keep these files side by side. Create `Lesson137.java` in the practice folder. Type the example or open [Lesson137.java](Lesson137.java).

**Lesson137.java**

```java
public class Lesson137 {
    public static void main(String[] args) {
        String text = "0 7 - 3 /";
        var stack = Postfix.evaluate(text);
        var nodes = ExpressionTree.build(text);
        var tree = Calculate.at(nodes, nodes.size() - 1);
        if (stack.ok() && tree.ok() && stack.value() == tree.value()) {
            System.out.println("Both " + tree.value());
        } else if (!stack.ok() && !tree.ok() && stack.problem().equals(tree.problem())
                   && stack.token() == tree.index() + 1) {
            System.out.println("Both " + tree.problem());
        } else {
            System.out.println("Mismatch");
            System.exit(1);
        }
    }
}
```

**Read this line again**

```java
&& stack.token() == tree.index() + 1) {
```

**Why use `equals` on the Java messages but two equals signs for the positions?**

The positions are integer values. We want to know whether the numbers match. The messages are strings. Two different string objects can contain the same words. Calling equals compares their contents, which is what matters to this report.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Postfix.java ExpressionTree.java Operation.java Calculate.java Lesson137.java
java Lesson137
```

**Ubuntu Bash**

```bash
javac Postfix.java ExpressionTree.java Operation.java Calculate.java Lesson137.java
java Lesson137
```

![Editor and PowerShell mock-up showing Lesson137.java and the expected result.](screen.svg)

## 4. Read the result

```text
Both -2
```

The stack subtracts before it divides. The tree calculates its left branch before it divides. They both give −2. If you expected −3, look at how the calculator defines its integer quotient.

## 5. Try a change

**How do we compare the answers if neither program has an answer to give us?**

1. Replace `"0 7 - 3 /"` with `"0 7 - 0 /"`. Only the last number changes.
2. Locate the slash by counting tokens from 1 and then nodes from 0.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Both calculators locate the same division by zero.](practice.svg)

**Expected output after the change**

```plaintext
Both division by zero
```

Compare where they stopped and why. The stack counts tokens from one. The tree numbers nodes from zero. The fifth token is node four. Once we account for that difference, we can tell whether both methods reported the same slash.

**One more check.** Try `"100 100 * 1 -"`. Expect `Both out of range`. The third token and node 2 both identify the star. Invalid token sequences require a separate builder check.

## If you get a different result

If valid values agree but an error gives `Mismatch`, compare the token number with the node index plus one. Keep the messages from the two methods in the same case.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../136/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../138/lesson.md)
