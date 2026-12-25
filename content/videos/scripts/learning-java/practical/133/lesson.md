<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/133/lesson.md

PURPOSE:
  Guide learners through the Java example. Calculate a complete expression tree.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 133 · Calculate a complete expression tree

[Video script](script.md) · [Lesson133.java](Lesson133.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Calculate.java](Calculate.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we combine the tree walk with the checks on each operation?**

Open the tree from lesson 113 and the arithmetic helper from lesson 130. We can now give each call a **result** with a value, a node index and a message. On success the index identifies the node we just evaluated. On failure it identifies where the calculation stopped.

## 1. Pass an answer up one branch at a time

1. Number the rows for `1 2 3 * +` from 0 to 4. Ask for the value at position 4.
2. Collect 1 on the left. On the right, collect 2 and 3 and use the checked multiplication to get 6.
3. Check that both branches succeeded. Apply addition. What should the caller print?

![The star at node 3 returns 6. The plus at node 4 returns 7.](trace.svg)

**We got seven in lesson 128. What have we gained by writing another function?**

Let’s change what we ask the function to return. I still want the seven, but if a multiplication fails I want the position of that multiplication as well. Now the caller can tell me which operation to look at, even when it’s several levels down.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [ExpressionTree.java](../113/ExpressionTree.java), [Operation.java](../130/Operation.java) and [Calculate.java](Calculate.java) in that folder. Keep these files side by side. Create `Lesson133.java` in the practice folder. Type the example or open [Lesson133.java](Lesson133.java).

**`Calculate.java`**

Start at the line that checks for a leaf. On an operator, read the two child calls in order. The first problem returns immediately, along with the position that produced it.

```java
import java.util.List;

public class Calculate {
    public record Result(long value, int index, String problem) {
        public boolean ok() { return problem.isEmpty(); }
    }

    // Only combine two good inputs. Preserve the node that failed.
    public static Result at(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1)
            return new Result(Integer.parseInt(node.text()), index, "");
        var left = at(nodes, node.left());
        if (!left.ok()) return left;
        var right = at(nodes, node.right());
        if (!right.ok()) return right;
        var answer = Operation.apply(node.text(), left.value(), right.value());
        return new Result(answer.value(), index, answer.problem());
    }
}
```

**Lesson133.java**

```java
public class Lesson133 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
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
var result = Calculate.at(nodes, nodes.size() - 1);
```

**What is the difference between `Calculate.at` and the list’s `get`?**

When we call get we receive a single node. When we ask Calculate for the result at that position, it can follow several links before giving us an answer. The list provides the data. Our method decides how to use it.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Operation.java Calculate.java Lesson133.java
java Lesson133
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Operation.java Calculate.java Lesson133.java
java Lesson133
```

![Editor and PowerShell mock-up showing Lesson133.java and the expected result.](screen.svg)

## 4. Read the result

```text
Value 7
```

The final addition succeeds at index 4. The program prints `Value 7`. To trace the two operations on paper, write 6 next to index 3 and 7 next to index 4.

## 5. Try a change

**Can I still use the two sets of parentheses we tried before?**

1. In the main program substitute `"1 2 + 3 *"` for `"1 2 3 * +"`.
2. Trace the answers returned at nodes 2 and 4. Compare them with lesson 128.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The checked function agrees with the original walk.](practice.svg)

**Expected output after the change**

```plaintext
Value 9
```

Take one plus two first. You now have three on the left and three on the right. The star is at the top and the checked operation returns nine. We can reuse the same drawings from lesson 128 to check the new function.

**One more check.** Try `"8 3 - 2 /"`. The difference is 5. The quotient is 2. Expect `Value 2`. Each result passes through the helper.

## If you get a different result

If the answer is 6, check your starting index. Position 3 holds the product. Position 4 holds the final addition in the original tree.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../132/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../134/lesson.md)
