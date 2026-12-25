<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/110/script.md

PURPOSE:
  Demonstrate the Java exercise “Link an operation to its operands”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 110 · Link an operation to its operands

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson110.java](Lesson110.java). Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
javac Lesson110.java
java Lesson110
```

**Ubuntu Bash**

```bash
javac Lesson110.java
java Lesson110
```

## 0:00–0:33 · Follow the index to the right of the plus

*At the Umicom office desk, Adam points to @image1. Start with the tree and cover the result.*

**Adam.** Sammy, where does multiplication appear in the tree for `1 + 2 * 3`?

**Sammy.** Take the expression we’ve got on the monitor and put your finger under the multiplication sign. Which two numbers does it connect? Draw those two links first. Now take a step back. What connects that entire multiplication to the one on the left?

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. Give the numbers 1, 2 and 3 the indices 0, 1 and 2. Put a star at index 3 with links to indices 1 and 2. Put a plus at index 4. Link its left side to index 0 and its right side to index 3. Start at 4. Follow the right link to the star. Follow the star’s two links to read 2 and 3.*

![Node 4 holds plus. Its right child is node 3, the product of nodes 1 and 2.](trace.svg)

**Adam.** If multiplication comes first, why is the plus sign at the top?

**Sammy.** Read the whole thing aloud. One plus the product of two and three. The plus sign connects the number one to the complete product. We can’t finish the addition until we know what that product is. That’s why the operation at the top can be the last one we calculate.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson110.java. Highlight the following line.*

```java
var branch = nodes.get(root.right());
```

**Adam.** Why do we call `get` twice to reach the star?

**Sammy.** Look at the first call. It takes index four and gives us the root record. The call to `right()` on that record gives us a number, three. We use that number with the second `get` to retrieve the record for the multiplication.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson110.java and the first result.](screen.svg)

```text
Root +
Right *
Inputs 2 3
```

**Sammy.** The root holds a plus. Its right branch holds a star. The last line tells us which two numbers that star connects. You can follow those three lines with your finger on the diagram without doing any arithmetic.

## 2:32–3:24 · Try the change

**Adam.** Would I notice if the star’s two links were the wrong way round?

**Sammy.** Let’s try it. Which line tells you whether the two links changed?

*On @image1, show the edit. In the node labelled `"*"`, exchange the two child indices. Change `1, 2` to `2, 1`. Save, compile again and run the program.*

![The inputs now appear in the opposite order. The root is unchanged.](practice.svg)

```plaintext
Root +
Right *
Inputs 3 2
```

**Sammy.** Two times three and three times two both give six. A calculated answer alone would hide the switch. Reading the links shows us the order directly. That difference will matter when we change the operator to subtraction.

## Source for the recording

**Lesson110.java**

```java
import java.util.List;

public class Lesson110 {
    record Node(String text, int left, int right) {}

    public static void main(String[] args) {
        var nodes = List.of(
                new Node("1", -1, -1), new Node("2", -1, -1),
                new Node("3", -1, -1), new Node("*", 1, 2),
                new Node("+", 0, 3));
        var root = nodes.get(4);
        var branch = nodes.get(root.right());
        System.out.println("Root " + root.text());
        System.out.println("Right " + branch.text());
        System.out.println("Inputs " + nodes.get(branch.left()).text()
                + " " + nodes.get(branch.right()).text());
    }
}
```

[Practise the example](lesson.md) · [Previous script](../109/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../111/script.md)
