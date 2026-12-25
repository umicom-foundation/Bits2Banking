<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/117/script.md

PURPOSE:
  Demonstrate the Java exercise “Show every group with parentheses”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 117 · Show every group with parentheses

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson117.java](Lesson117.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Grouped.java](Grouped.java). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Enclose each complete operation

*At the Umicom office desk, Sara points to @image1. Start with the tree and cover the result.*

**Sara.** Sammy, how can we print an expression so that every group is obvious?

**Sammy.** I’ll type one plus two times three twice. Leave the numbers and signs exactly where they are. On the first line we’ll group the multiplication. On the second we’ll group the addition. Let’s see how a program can show that difference without calculating either answer.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Write `1` for the left side of the root. A single number needs no parentheses. Format the right side as `(2 * 3)`. Each child contributes its own text. Join both parts with a plus and put parentheses around the whole expression. You get `(1 + (2 * 3))`.*

![The pair around two times three stays inside the pair for the entire addition.](trace.svg)

**Sara.** Do we really need the parentheses around the multiplication?

**Sammy.** For this particular expression the usual precedence rules already tell us what to do. But suppose I give you one plus two in a group and then ask you to multiply by three. Leaving out the parentheses there would change the answer. One rule works for both trees.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson117.java. Highlight the following line.*

```java
System.out.println(Grouped.format(nodes, root));
```

**Sara.** Which method adds the outside pair of parentheses in Java?

**Sammy.** Follow the call to `Grouped.format` with the root index. It receives one string for the left side and another for the right. It puts its own pair around the two strings and the sign. Each smaller group has already added its own pair.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson117.java and the first result.](screen.svg)

```text
(1 + (2 * 3))
```

**Sammy.** The inner pair surrounds the product. The outer pair tells us we’ve finished formatting the whole addition. Look at the spacing around the signs. A number can contain several digits and the printed groups are still easy to read.

## 2:32–3:40 · Try the change

**Sara.** Can two trees have the same numbers and signs in the same order but mean different things?

**Sammy.** Let’s try it. Where will the inner pair of parentheses appear?

*On @image1, show the edit. Set the short program’s input to `1 2 + 3 *`. Save, compile again and run the program.*

![The addition now forms the left side of the product.](practice.svg)

```plaintext
((1 + 2) * 3)
```

**Sammy.** Read both lines again and cover just the parentheses. One plus two times three looks the same in both. Uncover them. The first version gives seven. The second gives nine. The extra marks preserve a difference we would otherwise lose.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../116/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../118/script.md)
