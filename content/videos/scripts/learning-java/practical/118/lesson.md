<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/118/lesson.md

PURPOSE:
  Teach the Java exercise “Visit both children before the operator”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 118 · Visit both children before the operator

[Video script](script.md) · [Lesson118.java](Lesson118.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we recover the original postfix instructions from the tree?**

In **postorder**, visit the left subtree, then the right subtree, then the operator. An evaluator reading the resulting line will have both operands available by the time it reaches their sign.

## 1. Write an operator after both of its children

1. Write 1 from the left of the plus. Leave room for the right side.
2. At the star, write its two children before the sign. That gives `2 3 *`.
3. Write the plus last. Compare `1 2 3 * +` with the original input.

![The postorder sequence visits one, two, three, star and plus.](trace.svg)

**If we’re going to end up with the same expression, why go through the tree?**

It’s a useful check. We read the expression once to create the links. Now we follow those links to rebuild the instructions. If we attached a child on the wrong side or printed an operator too early, the difference can show up in that second line.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson118` and `Lesson118.java`.

1. Save [ExpressionTree.java](../113/ExpressionTree.java) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [Lesson118.java](Lesson118.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson118.java**

```java
import java.util.List;

public class Lesson118 {
    static String postfix(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1) return node.text();
        var left = postfix(nodes, node.left());
        var right = postfix(nodes, node.right());
        return left + " " + right + " " + node.text();
    }

    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        int root = nodes.size() - 1;
        System.out.println(postfix(nodes, root));
    }
}
```

**Read this line again**

```java
return left + " " + right + " " + node.text();
```

**How does Java keep a number like twelve together?**

A leaf returns the whole string stored in its record. The method never loops over the individual digits. We only add a space where two pieces of the expression meet. That keeps a two-digit number together when its parent assembles the result.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Lesson118.java
java Lesson118
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Lesson118.java
java Lesson118
```

![Editor and PowerShell mock-up showing Lesson118.java and the first result.](screen.svg)

## 4. Read the result

```text
1 2 3 * +
```

The output matches the original five tokens. Each operator follows both of its operands. Look for the star between the three and the plus. That’s where the right branch finishes and the whole addition becomes possible.

## 5. Try a change

**What would show up if we accidentally reversed the children?**

1. Replace the input with `8 3 - 2 -`.
2. Where should the first minus sign appear?
3. Save, compile again and run the program.

![The first subtraction finishes before the final 2 is visited.](practice.svg)

**Expected output after the change**

```plaintext
8 3 - 2 -
```

Use two subtractions and watch where the first minus goes. The eight and three have to come before it. Then the two arrives, followed by the final subtraction. Reversing the children would give us a different sequence of instructions.

**One more check.** Try `12 3 /`. The output should preserve the number twelve as a single token. Compare tokens if you vary the spaces in the input. The output uses one space between items.

If the compiler cannot find a class, check the capital letters in `ExpressionTree.java`. Compile the files together as shown.

[Previous lesson](../117/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../119/lesson.md)
