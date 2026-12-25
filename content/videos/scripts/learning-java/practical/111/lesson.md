<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/111/lesson.md

PURPOSE:
  Teach the Java exercise “Take the right operand first”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 111 · Take the right operand first

[Video script](script.md) · [Lesson111.java](Lesson111.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Why does the first number taken off the stack go on the right?**

A **stack** returns the most recently stored item first. The input `8 3 -` is in postfix order. The two operands come before their sign. This time we’ll put their node indices on the stack and use them as links.

## 1. Put the first item removed on the right

1. Store `8` at index 0 and `3` at index 1. Push 0 and then 1.
2. Remove index 1 first. Save it as the right link. Remove index 0 for the left link.
3. Create a minus node with those links. Follow the left link, read the sign and follow the right link.

![Eight belongs on the left and three on the right. Their node indices are zero and one.](trace.svg)

**Why don’t we just store eight and three on the stack?**

We could do that if all we needed was the answer. Here we want to keep the original calculation. By saving a position, we can point back to a number or even a whole group of operations. Both take up just one position on our stack.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson111` and `Lesson111.java`.

Create `Lesson111.java` in the practice folder. Type the example below or save [Lesson111.java](Lesson111.java) and open it in your editor.

**Lesson111.java**

```java
import java.util.ArrayDeque;
import java.util.List;

public class Lesson111 {
    record Node(String text, int left, int right) {}

    public static void main(String[] args) {
        var nodes = List.of(new Node("8", -1, -1), new Node("3", -1, -1));
        var waiting = new ArrayDeque<Integer>();
        waiting.push(0);
        waiting.push(1);
        int right = waiting.pop();
        int left = waiting.pop();
        var root = new Node("-", left, right);
        System.out.println(nodes.get(root.left()).text() + " " + root.text()
                + " " + nodes.get(root.right()).text());
    }
}
```

**Read this line again**

```java
int right = waiting.pop();
```

**How does the Java deque decide which index to give us?**

The methods `push` and `pop` both work at the front of the deque. We put zero there, then one ahead of it. The first pop gives us one. Java stores that index in the variable we named `right`.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

**Windows PowerShell**

```powershell
javac Lesson111.java
java Lesson111
```

**Ubuntu Bash**

```bash
javac Lesson111.java
java Lesson111
```

![Editor and PowerShell mock-up showing Lesson111.java and the first result.](screen.svg)

## 4. Read the result

```text
8 - 3
```

The program prints eight minus three. The tree still has the two numbers and the operation connecting them. If we had subtracted straight away and stored only five, we couldn’t tell which two numbers produced it.

## 5. Try a change

**What if I put the two indices onto the stack in the opposite order?**

1. Push index 1 before index 0. Leave both removals in their original order.
2. Which number now appears on the left of the minus sign?
3. Save, compile again and run the program.

![The first index pushed becomes the left child.](practice.svg)

**Expected output after the change**

```plaintext
3 - 8
```

Watch the first removal. This time it gives us zero. Index zero contains eight, so eight becomes the right operand. Read the line again. Three minus eight gives minus five. That’s why we need a test where exchanging the two operands changes the answer.

**One more check.** Restore the push order before continuing. Both removals here rely on the two known pushes. The next lesson checks that two items really are available.

[Previous lesson](../110/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../112/lesson.md)
