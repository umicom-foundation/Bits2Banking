<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/113/script.md

PURPOSE:
  Demonstrate the Java exercise “Build a tree from postfix tokens”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 113 · Build a tree from postfix tokens

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson113.java](Lesson113.java) · [ExpressionTree.java](ExpressionTree.java). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Lesson113.java
java Lesson113
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Lesson113.java
java Lesson113
```

## 0:00–0:33 · Join the most recent two roots at each operator

*At the Umicom office desk, Adam points to @image1. Start with the tree and cover the result.*

**Adam.** Sammy, how do we turn `1 2 3 * +` into the five nodes we drew?

**Sammy.** Last time we counted how many trees we would need. This time we’ll keep them. I’ve put five empty rows next to the diagram. Each time we read an item, we’ll fill in one row. Watch how much the last row can tell us.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Write down indices 0, 1 and 2 for the three numbers. Put all three indices on the stack. At `*`, remove 2 for the right side and 1 for the left. Save the new star at index 3. The stack now holds 0 and 3. At `+`, remove 3 and 0. Save the new plus at 4 with left index 0 and right index 3.*

![Index 3 joins nodes 1 and 2. Index 4 joins nodes 0 and 3.](trace.svg)

**Adam.** How can one number on the stack stand for the whole multiplication?

**Sammy.** Look at index three. That node remembers both children. Each of those children already has its own place in the list. When the plus sign arrives, it only needs the address in our list where the product starts. Nothing underneath the star has to be copied.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson113.java. Highlight the following line.*

```java
var root = nodes.get(nodes.size() - 1);
```

**Adam.** Why does the Java method return `List.copyOf`?

**Sammy.** We build the list by adding one node at a time. Once the links are set, we want their positions to stay fixed. The returned list won’t let the caller insert or remove an item. Each record in it holds its own text and two indices.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson113.java and the first result.](screen.svg)

```text
Nodes 5
Root +
Children 0 3
```

**Sammy.** The first line counts all five nodes. The next line identifies the last one we made. The two child indices tell us where to start reading the left and right parts of the expression. Follow them back to one and the multiplication.

## 2:32–3:40 · Try the change

**Adam.** Could I keep the five nodes but put the multiplication at the top?

**Sammy.** Let’s try it. Can the root change while the number of nodes stays the same?

*On @image1, show the edit. Change the input in the main program to `1 2 + 3 *`. Save, compile again and run the program.*

![The root now holds a star. The sum is its left child.](practice.svg)

```plaintext
Nodes 5
Root *
Children 2 3
```

**Sammy.** Move the plus sign forward so it comes just after one and two. Now the builder makes a sum at index two. Three comes next at index three. The final star joins those two indices. Count the nodes again and compare the links.

## Source for the recording

**Lesson113.java**

```java
public class Lesson113 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        var root = nodes.get(nodes.size() - 1);
        System.out.println("Nodes " + nodes.size());
        System.out.println("Root " + root.text());
        System.out.println("Children " + root.left() + " " + root.right());
    }
}
```

**How to read the tree builder**

1. Find the node definition. A leaf has two links set to minus one. All other nodes in this exercise have two children.
2. Find `build`. It starts with an empty list of nodes and an empty stack of roots. Each number must have one to four digits.
3. Trace a number. The builder saves the text and puts the new node index on the stack.
4. Trace the star. Find the check for two roots, the removal of the right and left indices and the creation of one parent.
5. At the end the builder requires exactly one root. Each valid token has produced a node. The 63-node limit keeps later recursive examples small.

**ExpressionTree.java**

```java
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.List;

public class ExpressionTree {
    public record Node(String text, int left, int right) {}

    public static List<Node> build(String text) {
        if (text.isBlank()) throw new IllegalArgumentException("empty expression");
        var nodes = new ArrayList<Node>();
        var roots = new ArrayDeque<Integer>();
        for (String word : text.strip().split("\\s+")) {
            // Limit the depth of subsequent recursive walks.
            if (nodes.size() >= 63) throw new IllegalArgumentException("too many nodes");
            if (word.length() == 1 && "+-*/".contains(word)) {
                if (roots.size() < 2) {
                    throw new IllegalArgumentException("need two operands");
                }
                int right = roots.pop();
                int left = roots.pop();
                nodes.add(new Node(word, left, right));
            } else {
                if (!word.matches("[0-9]{1,4}")) {
                    throw new IllegalArgumentException("invalid token");
                }
                nodes.add(new Node(word, -1, -1));
            }
            // Only the newest root is needed to represent the whole subtree.
            roots.push(nodes.size() - 1);
        }
        if (roots.size() != 1) throw new IllegalArgumentException("extra operands");
        return List.copyOf(nodes);
    }
}
```

[Practise the example](lesson.md) · [Previous script](../112/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../114/script.md)
