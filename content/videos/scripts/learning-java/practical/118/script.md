<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/118/script.md

PURPOSE:
  Demonstrate the Java exercise “Visit both children before the operator”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 118 · Visit both children before the operator

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson118.java](Lesson118.java) · [ExpressionTree.java](../113/ExpressionTree.java). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Write an operator after both of its children

*At the Umicom office desk, Islam points to @image1. Start with the tree and cover the result.*

**Islam.** Sammy, how can we recover the original postfix instructions from the tree?

**Sammy.** Here’s our original calculator again. It wants the numbers before the operator. We already have the drawing, so let’s use it. Start with a blank line. Every time you finish working through a branch, write down the sign that connects its two sides.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Write 1 from the left of the plus. Leave room for the right side. At the star, write its two children before the sign. That gives `2 3 *`. Write the plus last. Compare `1 2 3 * +` with the original input.*

![The postorder sequence visits one, two, three, star and plus.](trace.svg)

**Islam.** If we’re going to end up with the same expression, why go through the tree?

**Sammy.** It’s a useful check. We read the expression once to create the links. Now we follow those links to rebuild the instructions. If we attached a child on the wrong side or printed an operator too early, the difference can show up in that second line.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson118.java. Highlight the following line.*

```java
return left + " " + right + " " + node.text();
```

**Islam.** How does Java keep a number like twelve together?

**Sammy.** A leaf returns the whole string stored in its record. The method never loops over the individual digits. We only add a space where two pieces of the expression meet. That keeps a two-digit number together when its parent assembles the result.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson118.java and the first result.](screen.svg)

```text
1 2 3 * +
```

**Sammy.** The output matches the original five tokens. Each operator follows both of its operands. Look for the star between the three and the plus. That’s where the right branch finishes and the whole addition becomes possible.

## 2:32–3:40 · Try the change

**Islam.** What would show up if we accidentally reversed the children?

**Sammy.** Let’s try it. Where should the first minus sign appear?

*On @image1, show the edit. Replace the input with `8 3 - 2 -`. Save, compile again and run the program.*

![The first subtraction finishes before the final 2 is visited.](practice.svg)

```plaintext
8 3 - 2 -
```

**Sammy.** Use two subtractions and watch where the first minus goes. The eight and three have to come before it. Then the two arrives, followed by the final subtraction. Reversing the children would give us a different sequence of instructions.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../117/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../119/script.md)
