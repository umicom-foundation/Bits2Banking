<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/119/lesson.md

PURPOSE:
  Teach the Java exercise “Read a tree one level at a time”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 119 · Read a tree one level at a time

[Video script](script.md) · [Lesson119.java](Lesson119.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**What changes if we read across a row before moving down?**

A **queue** removes the item that has waited longest. That gives us **level order**, also called breadth-first traversal. We visit the root, then its children, then the next row. Add the left child before the right child.

## 1. Visit each row from left to right

1. Put the root in a queue. Remove the plus, write it down and add its two children in order.
2. Remove 1 and then the star. Only the star has children, so add 2 and 3.
3. Read 2 and 3. The queue is now empty and the result is `+ 1 * 2 3`.

![The first row contains plus. The second contains one and star. The third contains two and three.](trace.svg)

**This looks exactly like our prefix expression. Have we done the same thing twice?**

In this particular drawing the left side ends at one. That lets both methods reach the star at the same point. Put a group on the left instead. Now one method will go down into that group while the other will finish reading the current row.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson119` and `Lesson119.java`.

1. Save [ExpressionTree.java](../113/ExpressionTree.java) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [Lesson119.java](Lesson119.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson119.java**

```java
import java.util.ArrayDeque;

public class Lesson119 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        var pending = new ArrayDeque<Integer>();
        pending.addLast(nodes.size() - 1);
        var order = new StringBuilder();
        while (!pending.isEmpty()) {
            var node = nodes.get(pending.removeFirst());
            if (order.length() > 0) order.append(' ');
            order.append(node.text());
            if (node.left() != -1) {
                pending.addLast(node.left());
                pending.addLast(node.right());
            }
        }
        System.out.println(order);
    }
}
```

**Read this line again**

```java
var node = nodes.get(pending.removeFirst());
```

**Why name both ends of the deque explicitly?**

Read `addLast` as join the back and `removeFirst` as leave the front. Those two choices give us a queue. Earlier we used the same collection as a stack by adding and removing at the same end. The method names show exactly which order we want.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Lesson119.java
java Lesson119
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Lesson119.java
java Lesson119
```

![Editor and PowerShell mock-up showing Lesson119.java and the first result.](screen.svg)

## 4. Read the result

```text
+ 1 * 2 3
```

Read the first line of the diagram, then the second, then the third. You’ll get the printed sequence. We’re using it to inspect the shape of the tree. In general, feeding a level-order listing to a prefix calculator would be a mistake.

## 5. Try a change

**How can we find an example where the two orders are different?**

1. Use `1 2 + 3 *` as the postfix input.
2. Is the node beside the plus visited before or after its children?
3. Save, compile again and run the program.

![The 3 shares a level with the plus. Both precede 1 and 2.](practice.svg)

**Expected output after the change**

```plaintext
* + 3 1 2
```

Put the addition on the left of a multiplication. The root is now a star. Directly below it are a plus and a three. The queue reaches that three before the children of the plus. Preorder would have gone down to one and two first.

**One more check.** For `1 2 + 3 *`, compare the level order `* + 3 1 2` with the prefix expression `* + 1 2 3` from lesson 116.

If the compiler cannot find a class, check the capital letters in `ExpressionTree.java`. Compile the files together as shown.

[Previous lesson](../118/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../120/lesson.md)
