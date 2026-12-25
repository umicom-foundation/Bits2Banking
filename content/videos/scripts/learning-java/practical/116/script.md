<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/116/script.md

PURPOSE:
  Demonstrate the Java exercise “Read the root first”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 116 · Read the root first

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson116.java](Lesson116.java) · [ExpressionTree.java](../113/ExpressionTree.java). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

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

## 0:00–0:33 · Write each operator before its children

*At the Umicom office desk, Adam points to @image1. Start with the tree and cover the result.*

**Adam.** Sammy, which operation describes the whole calculation?

**Sammy.** Let me read this in a slightly different way. Add one to the product of two and three. What was the very first instruction you heard? Add. Let’s put that instruction first on the screen and see what follows it.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Start at the plus and write `+`. The first child contributes `1`. Visit the star. Write `*` before you visit either of its children. Append `2` and `3`. Read the full prefix expression as `+ 1 * 2 3`.*

![The prefix sequence visits plus, one, star, two and three.](trace.svg)

**Adam.** Does printing the plus first mean we have to do the addition first?

**Sammy.** Imagine reading that line to someone. Add one to the product of two and three. You’ve named the addition first, but you still need the product before you can finish it. We’re describing how the expression is put together. We haven’t asked the computer to calculate it.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson116.java. Highlight the following line.*

```java
return node.text() + " " + left + " " + right;
```

**Adam.** Why put a space on both sides of the left string?

**Sammy.** That left string might be a complete group of instructions. We want a gap after our operator and another before the right group. Java joins those pieces into one string. Take a look at where the spaces fall when the left group itself contains a plus.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson116.java and the first result.](screen.svg)

```text
+ 1 * 2 3
```

**Sammy.** Each operator appears just before the two parts it connects. Here the plus has a single number on its left and an entire product on its right. You can see that product begin when you reach the star.

## 2:32–3:40 · Try the change

**Adam.** If I move the parentheses in the original calculation, what will the first sign tell me?

**Sammy.** Let’s try it. Which operator should appear first in prefix order?

*On @image1, show the edit. Change the postfix input to `1 2 + 3 *`. Save, compile again and run the program.*

![Multiplication is now the outermost operation.](practice.svg)

```plaintext
* + 1 2 3
```

**Sammy.** Build the sum first, then multiply it by three. The outer operation is multiplication. That puts the star first, followed by the entire addition and then the three. The order of the numbers stays the same.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../115/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../117/script.md)
