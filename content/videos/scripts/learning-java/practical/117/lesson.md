<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/117/lesson.md

PURPOSE:
  Teach the Java exercise “Show every group with parentheses”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 117 · Show every group with parentheses

[Video script](script.md) · [Lesson117.java](Lesson117.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Grouped.java](Grouped.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we print an expression so that every group is obvious?**

In **inorder**, the operator goes between its left and right subtrees. A plain list of those labels can lose the grouping. We’ll surround every binary operation with parentheses so the printed text shows exactly which parts belong together.

## 1. Enclose each complete operation

1. Write `1` for the left side of the root. A single number needs no parentheses.
2. Format the right side as `(2 * 3)`. Each child contributes its own text.
3. Join both parts with a plus and put parentheses around the whole expression. You get `(1 + (2 * 3))`.

![The pair around two times three stays inside the pair for the entire addition.](trace.svg)

**Do we really need the parentheses around the multiplication?**

For this particular expression the usual precedence rules already tell us what to do. But suppose I give you one plus two in a group and then ask you to multiply by three. Leaving out the parentheses there would change the answer. One rule works for both trees.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson117` and `Lesson117.java`.

1. Save [ExpressionTree.java](../113/ExpressionTree.java) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Save [Grouped.java](Grouped.java) from the formatter listing below beside the builder.
3. Type the main example or save [Lesson117.java](Lesson117.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

**Lesson117.java**

```java
public class Lesson117 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        int root = nodes.size() - 1;
        System.out.println(Grouped.format(nodes, root));
    }
}
```

**Read this line again**

```java
System.out.println(Grouped.format(nodes, root));
```

**Which method adds the outside pair of parentheses in Java?**

Follow the call to `Grouped.format` with the root index. It receives one string for the left side and another for the right. It puts its own pair around the two strings and the sign. Each smaller group has already added its own pair.

**How the formatter works**

1. At a leaf, return the original text.
2. At an operator, format each child separately.
3. Place the operator between those two strings. Wrap the whole result in one pair of parentheses.

**Grouped.java**

```java
import java.util.List;

public class Grouped {
    // Keep each binary operation together when the text is read again.
    public static String format(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1) return node.text();
        String left = format(nodes, node.left());
        String right = format(nodes, node.right());
        return "(" + left + " " + node.text() + " " + right + ")";
    }
}
```

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Grouped.java Lesson117.java
java Lesson117
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Grouped.java Lesson117.java
java Lesson117
```

![Editor and PowerShell mock-up showing Lesson117.java and the first result.](screen.svg)

## 4. Read the result

```text
(1 + (2 * 3))
```

The inner pair surrounds the product. The outer pair tells us we’ve finished formatting the whole addition. Look at the spacing around the signs. A number can contain several digits and the printed groups are still easy to read.

## 5. Try a change

**Can two trees have the same numbers and signs in the same order but mean different things?**

1. Set the short program’s input to `1 2 + 3 *`.
2. Where will the inner pair of parentheses appear?
3. Save, compile again and run the program.

![The addition now forms the left side of the product.](practice.svg)

**Expected output after the change**

```plaintext
((1 + 2) * 3)
```

Read both lines again and cover just the parentheses. One plus two times three looks the same in both. Uncover them. The first version gives seven. The second gives nine. The extra marks preserve a difference we would otherwise lose.

**One more check.** Try `8 3 2 - -`. Expect `(8 - (3 - 2))`. Removing the inner pair would change the usual left grouping of subtraction.

If the compiler cannot find a class, check the capital letters in `ExpressionTree.java`, `Grouped.java`. Compile the files together as shown.

[Previous lesson](../116/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../118/lesson.md)
