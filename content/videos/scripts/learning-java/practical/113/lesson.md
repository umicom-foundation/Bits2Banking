<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/113/lesson.md

PURPOSE:
  Teach the Java exercise “Build a tree from postfix tokens”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 113 · Build a tree from postfix tokens

[Video script](script.md) · [Lesson113.java](Lesson113.java) · [ExpressionTree.java](ExpressionTree.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How do we turn `1 2 3 * +` into the five nodes we drew?**

The **tree builder** reads one token at a time. It stores each new node in a list and keeps the root indices of unfinished trees on a stack. When it succeeds, the last node in the list is the root of the whole tree.

## 1. Join the most recent two roots at each operator

1. Write down indices 0, 1 and 2 for the three numbers. Put all three indices on the stack.
2. At `*`, remove 2 for the right side and 1 for the left. Save the new star at index 3. The stack now holds 0 and 3.
3. At `+`, remove 3 and 0. Save the new plus at 4 with left index 0 and right index 3.

![Index 3 joins nodes 1 and 2. Index 4 joins nodes 0 and 3.](trace.svg)

**How can one number on the stack stand for the whole multiplication?**

Look at index three. That node remembers both children. Each of those children already has its own place in the list. When the plus sign arrives, it only needs the address in our list where the product starts. Nothing underneath the star has to be copied.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson113` and `Lesson113.java`.

1. Save [ExpressionTree.java](ExpressionTree.java) from the listing below in the same folder as the short program.
2. Type the main example or save [Lesson113.java](Lesson113.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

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

**Read this line again**

```java
var root = nodes.get(nodes.size() - 1);
```

**Why does the Java method return `List.copyOf`?**

We build the list by adding one node at a time. Once the links are set, we want their positions to stay fixed. The returned list won’t let the caller insert or remove an item. Each record in it holds its own text and two indices.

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

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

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

![Editor and PowerShell mock-up showing Lesson113.java and the first result.](screen.svg)

## 4. Read the result

```text
Nodes 5
Root +
Children 0 3
```

The first line counts all five nodes. The next line identifies the last one we made. The two child indices tell us where to start reading the left and right parts of the expression. Follow them back to one and the multiplication.

## 5. Try a change

**Could I keep the five nodes but put the multiplication at the top?**

1. Change the input in the main program to `1 2 + 3 *`.
2. Can the root change while the number of nodes stays the same?
3. Save, compile again and run the program.

![The root now holds a star. The sum is its left child.](practice.svg)

**Expected output after the change**

```plaintext
Nodes 5
Root *
Children 2 3
```

Move the plus sign forward so it comes just after one and two. Now the builder makes a sum at index two. Three comes next at index three. The final star joins those two indices. Count the nodes again and compare the links.

**One more check.** Try `12 3 /`. Expect three nodes, a slash at the root and child indices 0 and 1. Use ordinary spaces between tokens. The builder rejects a number with more than four digits.

If the compiler cannot find a class, check the capital letters in `ExpressionTree.java`. Compile the files together as shown.

[Previous lesson](../112/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../114/lesson.md)
