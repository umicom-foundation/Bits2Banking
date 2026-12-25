<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/110/lesson.md

PURPOSE:
  Teach the Java exercise “Link an operation to its operands”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 110 · Link an operation to its operands

[Video script](script.md) · [Lesson110.java](Lesson110.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Where does multiplication appear in the tree for `1 + 2 * 3`?**

The **root** is the top node. It represents the whole expression. The two nodes linked directly below an operator are its children. Each child can be another complete expression, called a **subtree**. An operator with two operands gives us two branches.

## 1. Follow the index to the right of the plus

1. Give the numbers 1, 2 and 3 the indices 0, 1 and 2. Put a star at index 3 with links to indices 1 and 2.
2. Put a plus at index 4. Link its left side to index 0 and its right side to index 3.
3. Start at 4. Follow the right link to the star. Follow the star’s two links to read 2 and 3.

![Node 4 holds plus. Its right child is node 3, the product of nodes 1 and 2.](trace.svg)

**If multiplication comes first, why is the plus sign at the top?**

Read the whole thing aloud. One plus the product of two and three. The plus sign connects the number one to the complete product. We can’t finish the addition until we know what that product is. That’s why the operation at the top can be the last one we calculate.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson110` and `Lesson110.java`.

Create `Lesson110.java` in the practice folder. Type the example below or save [Lesson110.java](Lesson110.java) and open it in your editor.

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

**Read this line again**

```java
var branch = nodes.get(root.right());
```

**Why do we call `get` twice to reach the star?**

Look at the first call. It takes index four and gives us the root record. The call to `right()` on that record gives us a number, three. We use that number with the second `get` to retrieve the record for the multiplication.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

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

![Editor and PowerShell mock-up showing Lesson110.java and the first result.](screen.svg)

## 4. Read the result

```text
Root +
Right *
Inputs 2 3
```

The root holds a plus. Its right branch holds a star. The last line tells us which two numbers that star connects. You can follow those three lines with your finger on the diagram without doing any arithmetic.

## 5. Try a change

**Would I notice if the star’s two links were the wrong way round?**

1. In the node labelled `"*"`, exchange the two child indices. Change `1, 2` to `2, 1`.
2. Which line tells you whether the two links changed?
3. Save, compile again and run the program.

![The inputs now appear in the opposite order. The root is unchanged.](practice.svg)

**Expected output after the change**

```plaintext
Root +
Right *
Inputs 3 2
```

Two times three and three times two both give six. A calculated answer alone would hide the switch. Reading the links shows us the order directly. That difference will matter when we change the operator to subtraction.

**One more check.** Restore the original indices. Follow the root’s left link on paper. It points to index 0, where the text is 1.

[Previous lesson](../109/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../111/lesson.md)
