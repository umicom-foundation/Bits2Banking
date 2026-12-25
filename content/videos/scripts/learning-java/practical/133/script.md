<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/133/script.md

PURPOSE:
  Present the Java demonstration. Calculate a complete expression tree.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 133 · Calculate a complete expression tree

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson133.java](Lesson133.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Calculate.java](Calculate.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · Return the child’s error unchanged

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Adam.** Sammy, can we use the same checks for every operator in the tree?

**Sammy.** Yes. I’ll open two files so you can see how they fit together. One tells us which operation to do next. The other tells us whether that operation has given us a value we can use. We’ll start with the same tree we drew earlier.

## 0:34–1:23 · Pass an answer up one branch at a time

*Zoom in on @image1. Number the rows for `1 2 3 * +` from 0 to 4. Ask for the value at position 4. Collect 1 on the left. On the right, collect 2 and 3 and use the checked multiplication to get 6. Check that both branches succeeded. Apply addition. What should the caller print?*

![The star at node 3 returns 6. The plus at node 4 returns 7.](trace.svg)

**Adam.** We got seven in lesson 128. What have we gained by writing another function?

**Sammy.** Let’s change what we ask the function to return. I still want the seven, but if a multiplication fails I want the position of that multiplication as well. Now the caller can tell me which operation to look at, even when it’s several levels down.

## 1:23–2:33 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson133.java`.*

```java
var result = Calculate.at(nodes, nodes.size() - 1);
```

**Adam.** What is the difference between Calculate.at and the list’s get?

**Sammy.** When we call get we receive a single node. When we ask Calculate for the result at that position, it can follow several links before giving us an answer. The list provides the data. Our method decides how to use it.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson133.java and the expected result.](screen.svg)

```text
Value 7
```

**Sammy.** At the star we got six. Look at its position, then at the position of the plus. That’s how we know where each answer came from. Let’s move the parentheses and see which operation takes place first this time.

## 2:33–3:40 · Try the change

**Adam.** Can I still use the two sets of parentheses we tried before?

*On @image1 change the example. In the main program substitute `"1 2 + 3 *"` for `"1 2 3 * +"`. Trace the answers returned at nodes 2 and 4. Compare them with lesson 128. Save, compile and run again.*

![Practice mock-up. The checked function agrees with the original walk.](practice.svg)

```plaintext
Value 9
```

**Sammy.** Take one plus two first. You now have three on the left and three on the right. The star is at the top and the checked operation returns nine. We can reuse the same drawings from lesson 128 to check the new function.

**Sammy.** Now try a subtraction followed by a division. You’ll be able to use the same function for both operations and check each answer on paper.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../132/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../134/script.md)
