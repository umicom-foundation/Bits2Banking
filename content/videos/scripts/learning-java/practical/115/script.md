<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/115/script.md

PURPOSE:
  Demonstrate the Java exercise “Measure the height of a tree”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 115 · Measure the height of a tree

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson115.java](Lesson115.java) · [ExpressionTree.java](../113/ExpressionTree.java). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Count the edges along the longest route

*At the Umicom office desk, Islam points to @image1. Start with the tree and cover the result.*

**Islam.** Sammy, is a tree with three rows two or three steps high?

**Sammy.** Start at the plus sign and put your finger on the screen. You haven’t moved yet. Take one step down to the star and another down to three. Count the moves you made. Now count the circles you touched. That’s where the difference comes from.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. From the plus, follow the link to 1. That route has one edge. Start again at the plus. Follow the star and then 3. That route has two edges. The longer route sets the height. At each operator take the larger child height and add one for the link to it.*

![The path from plus through the star to 3 contains two edges. The shorter path to 1 contains one.](trace.svg)

**Islam.** Why don’t we add the two branch heights like we did with the leaves?

**Sammy.** Trace a path from the root down to one number. You can go left or right, but you don’t travel down both sides in a single path. For height, choose whichever side lets you go further. Then include the one step you took to get there.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson115.java. Highlight the following line.*

```java
return 1 + Math.max(left, right);
```

**Islam.** Does `Math.max` need to know which child came from the right?

**Sammy.** It only needs the two heights. If the right branch is taller it supplies that height. If both sides have the same height, either one gives the same number. The extra one outside the call accounts for moving down a link.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson115.java and the first result.](screen.svg)

```text
Height 2
```

**Sammy.** You can see three rows and a height of two. Hold a finger on the root and count each move, first to the star, then to the number. The starting point doesn’t cost a move.

## 2:32–3:40 · Try the change

**Islam.** What height does a single number have?

**Sammy.** Let’s try it. How many edges can you follow in a tree with just one node?

*On @image1, show the edit. Replace the expression inside the quotes with `7`. Save, compile again and run the program.*

![The root is also a leaf. Its height is zero.](practice.svg)

```plaintext
Height 0
```

**Sammy.** There’s one row but no link to follow. That gives us a height of zero. Compare that with the previous lesson. The very same leaf contributes one to the leaf count and zero to the height. The question determines the base case.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../114/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../116/script.md)
