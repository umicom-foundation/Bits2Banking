<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/114/lesson.md

PURPOSE:
  Teach the Java exercise “Count the leaves recursively”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 114 · Count the leaves recursively

[Video script](script.md) · [Lesson114.java](Lesson114.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How many numbers are there below the plus sign?**

A **recursive function** calls itself to solve a smaller instance of the same problem. A **base case** is the point where the function can answer without another call. For counting leaves, a number is the base case. It contributes one.

## 1. Add the counts returned by the two children

1. Start at the root of `1 2 3 * +`. Follow the left link. That number contributes one leaf.
2. Follow the right link. The star has two number children, each contributing one. Return 2 for that branch.
3. Add the left count and the right count to get 3.

![Each of the leaves 1, 2 and 3 returns one. The star returns two and the plus returns three.](trace.svg)

**We’re adding counts even though there’s a multiplication sign in the tree. Is that right?**

Yes. Ask the same question at every node. How many numbers are below me? The star has a two on one side and a three on the other. Each is one number. We add those two counts because we want to know how many leaves there are.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson114` and `Lesson114.java`.

1. Save [ExpressionTree.java](../113/ExpressionTree.java) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [Lesson114.java](Lesson114.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson114.java**

```java
import java.util.List;

public class Lesson114 {
    static int leaves(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1) return 1;
        var left = leaves(nodes, node.left());
        var right = leaves(nodes, node.right());
        return left + right;
    }

    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        int root = nodes.size() - 1;
        System.out.println("Leaves " + leaves(nodes, root));
    }
}
```

**Read this line again**

```java
if (node.left() == -1) return 1;
```

**How does Java know where to continue after it counts the left branch?**

Find the line assigning the result to `left`. The current call waits there until the smaller call returns. Then it stores that count and moves on to the right branch. Each call has its own local variables even though they have the same names.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Lesson114.java
java Lesson114
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Lesson114.java
java Lesson114
```

![Editor and PowerShell mock-up showing Lesson114.java and the first result.](screen.svg)

## 4. Read the result

```text
Leaves 3
```

Three is the number of leaves. The whole tree has five nodes. We didn’t count the two operators as numbers. Notice that the function checks for a leaf before following either link. That’s what brings each branch to an end.

## 5. Try a change

**Does the function still work when there’s no operator at all?**

1. Replace the entire expression inside the quotes with `12`.
2. Does a two-digit number need two leaves?
3. Save, compile again and run the program.

![One token makes one leaf regardless of the number of digits.](practice.svg)

**Expected output after the change**

```plaintext
Leaves 1
```

Start the call at the only node. It has no children, so the function returns one immediately. There’s no second call. Choosing a single number for the input lets us check the stopping rule on its own.

**One more check.** Try `8 8 -`. Both leaves carry the same text, but each has its own position. Expect two leaves.

If the compiler cannot find a class, check the capital letters in `ExpressionTree.java`. Compile the files together as shown.

[Previous lesson](../113/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../115/lesson.md)
