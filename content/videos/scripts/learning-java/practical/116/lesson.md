<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/116/lesson.md

PURPOSE:
  Teach the Java exercise “Read the root first”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 116 · Read the root first

[Video script](script.md) · [Lesson116.java](Lesson116.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Which operation describes the whole calculation?**

A **traversal** is an order for visiting the nodes. In **preorder**, write the root first, then the left subtree, then the right. The resulting expression is called **prefix** because each operator comes before its operands.

## 1. Write each operator before its children

1. Start at the plus and write `+`. The first child contributes `1`.
2. Visit the star. Write `*` before you visit either of its children.
3. Append `2` and `3`. Read the full prefix expression as `+ 1 * 2 3`.

![The prefix sequence visits plus, one, star, two and three.](trace.svg)

**Does printing the plus first mean we have to do the addition first?**

Imagine reading that line to someone. Add one to the product of two and three. You’ve named the addition first, but you still need the product before you can finish it. We’re describing how the expression is put together. We haven’t asked the computer to calculate it.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson116` and `Lesson116.java`.

1. Save [ExpressionTree.java](../113/ExpressionTree.java) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [Lesson116.java](Lesson116.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson116.java**

```java
import java.util.List;

public class Lesson116 {
    static String prefix(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1) return node.text();
        var left = prefix(nodes, node.left());
        var right = prefix(nodes, node.right());
        return node.text() + " " + left + " " + right;
    }

    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        int root = nodes.size() - 1;
        System.out.println(prefix(nodes, root));
    }
}
```

**Read this line again**

```java
return node.text() + " " + left + " " + right;
```

**Why put a space on both sides of the left string?**

That left string might be a complete group of instructions. We want a gap after our operator and another before the right group. Java joins those pieces into one string. Take a look at where the spaces fall when the left group itself contains a plus.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Lesson116.java
java Lesson116
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Lesson116.java
java Lesson116
```

![Editor and PowerShell mock-up showing Lesson116.java and the first result.](screen.svg)

## 4. Read the result

```text
+ 1 * 2 3
```

Each operator appears just before the two parts it connects. Here the plus has a single number on its left and an entire product on its right. You can see that product begin when you reach the star.

## 5. Try a change

**If I move the parentheses in the original calculation, what will the first sign tell me?**

1. Change the postfix input to `1 2 + 3 *`.
2. Which operator should appear first in prefix order?
3. Save, compile again and run the program.

![Multiplication is now the outermost operation.](practice.svg)

**Expected output after the change**

```plaintext
* + 1 2 3
```

Build the sum first, then multiply it by three. The outer operation is multiplication. That puts the star first, followed by the entire addition and then the three. The order of the numbers stays the same.

**One more check.** Try `8 3 - 2 -`. The result is `- - 8 3 2`. The first sign belongs to the outer subtraction. Every sign in this exercise has two operands.

If the compiler cannot find a class, check the capital letters in `ExpressionTree.java`. Compile the files together as shown.

[Previous lesson](../115/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../117/lesson.md)
