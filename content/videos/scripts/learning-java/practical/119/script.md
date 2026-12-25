<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/119/script.md

PURPOSE:
  Demonstrate the Java exercise “Read a tree one level at a time”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 119 · Read a tree one level at a time

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson119.java](Lesson119.java) · [ExpressionTree.java](../113/ExpressionTree.java). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Visit each row from left to right

*At the Umicom office desk, Adam points to @image1. Start with the tree and cover the result.*

**Adam.** Sammy, what changes if we read across a row before moving down?

**Sammy.** Imagine reading the diagram one row at a time. Start at the top and move from left to right. When you reach the star, make a note of its two children. But keep your place on the current row until you’ve finished reading it.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Put the root in a queue. Remove the plus, write it down and add its two children in order. Remove 1 and then the star. Only the star has children, so add 2 and 3. Read 2 and 3. The queue is now empty and the result is `+ 1 * 2 3`.*

![The first row contains plus. The second contains one and star. The third contains two and three.](trace.svg)

**Adam.** This looks exactly like our prefix expression. Have we done the same thing twice?

**Sammy.** In this particular drawing the left side ends at one. That lets both methods reach the star at the same point. Put a group on the left instead. Now one method will go down into that group while the other will finish reading the current row.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson119.java. Highlight the following line.*

```java
var node = nodes.get(pending.removeFirst());
```

**Adam.** Why name both ends of the deque explicitly?

**Sammy.** Read `addLast` as join the back and `removeFirst` as leave the front. Those two choices give us a queue. Earlier we used the same collection as a stack by adding and removing at the same end. The method names show exactly which order we want.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson119.java and the first result.](screen.svg)

```text
+ 1 * 2 3
```

**Sammy.** Read the first line of the diagram, then the second, then the third. You’ll get the printed sequence. We’re using it to inspect the shape of the tree. In general, feeding a level-order listing to a prefix calculator would be a mistake.

## 2:32–3:40 · Try the change

**Adam.** How can we find an example where the two orders are different?

**Sammy.** Let’s try it. Is the node beside the plus visited before or after its children?

*On @image1, show the edit. Use `1 2 + 3 *` as the postfix input. Save, compile again and run the program.*

![The 3 shares a level with the plus. Both precede 1 and 2.](practice.svg)

```plaintext
* + 3 1 2
```

**Sammy.** Put the addition on the left of a multiplication. The root is now a star. Directly below it are a plus and a three. The queue reaches that three before the children of the plus. Preorder would have gone down to one and two first.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../118/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../120/script.md)
