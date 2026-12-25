<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/115/lesson.md

PURPOSE:
  Teach the Java exercise “Measure the height of a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 115 · Measure the height of a tree

[Video script](script.md) · [Lesson115.java](Lesson115.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Is a tree with three rows two or three steps high?**

An **edge** is a link between two nodes. Here the **height** of a tree is the largest number of edges on a path from its root to a leaf. Count links as you move down the drawing.

## 1. Count the edges along the longest route

1. From the plus, follow the link to 1. That route has one edge.
2. Start again at the plus. Follow the star and then 3. That route has two edges.
3. The longer route sets the height. At each operator take the larger child height and add one for the link to it.

![The path from plus through the star to 3 contains two edges. The shorter path to 1 contains one.](trace.svg)

**Why don’t we add the two branch heights like we did with the leaves?**

Trace a path from the root down to one number. You can go left or right, but you don’t travel down both sides in a single path. For height, choose whichever side lets you go further. Then include the one step you took to get there.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson115` and `Lesson115.java`.

1. Save [ExpressionTree.java](../113/ExpressionTree.java) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [Lesson115.java](Lesson115.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson115.java**

```java
import java.util.List;

public class Lesson115 {
    static int height(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1) return 0;
        var left = height(nodes, node.left());
        var right = height(nodes, node.right());
        return 1 + Math.max(left, right);
    }

    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        int root = nodes.size() - 1;
        System.out.println("Height " + height(nodes, root));
    }
}
```

**Read this line again**

```java
return 1 + Math.max(left, right);
```

**Does `Math.max` need to know which child came from the right?**

It only needs the two heights. If the right branch is taller it supplies that height. If both sides have the same height, either one gives the same number. The extra one outside the call accounts for moving down a link.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Lesson115.java
java Lesson115
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Lesson115.java
java Lesson115
```

![Editor and PowerShell mock-up showing Lesson115.java and the first result.](screen.svg)

## 4. Read the result

```text
Height 2
```

You can see three rows and a height of two. Hold a finger on the root and count each move, first to the star, then to the number. The starting point doesn’t cost a move.

## 5. Try a change

**What height does a single number have?**

1. Replace the expression inside the quotes with `7`.
2. How many edges can you follow in a tree with just one node?
3. Save, compile again and run the program.

![The root is also a leaf. Its height is zero.](practice.svg)

**Expected output after the change**

```plaintext
Height 0
```

There’s one row but no link to follow. That gives us a height of zero. Compare that with the previous lesson. The very same leaf contributes one to the leaf count and zero to the height. The question determines the base case.

**One more check.** Try `1 2 + 3 + 4 +`. The final plus sits above two earlier additions. Expect a height of 3. Compare it with `1 2 + 3 4 + +`, whose height is 2.

If the compiler cannot find a class, check the capital letters in `ExpressionTree.java`. Compile the files together as shown.

[Previous lesson](../114/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../116/lesson.md)
