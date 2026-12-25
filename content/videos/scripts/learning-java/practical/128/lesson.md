<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/128/lesson.md

PURPOSE:
  Guide learners through the Java example. Evaluate a tree with a recursive function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 128 · Evaluate a tree with a recursive function

[Video script](script.md) · [Lesson128.java](Lesson128.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can one function handle both `1 + 2 * 3` and `(1 + 2) * 3`?**

Previously we knew where the multiplication was. This time we’ll ask a function for the value at any node. A function that calls itself is **recursive**. Each call moves down one link. When the function finds a number it can answer immediately. Use the small examples here with `+` and `*` only. The range checks come in lesson 130.

## 1. Wait for both children to return

1. Put your finger on the root. If the node has no children, read the number and stop that call. This is the **base case**.
2. At an operator ask the same function for the left value. Keep it while a second call works out the right value.
3. When both calls have returned, use the sign on the current node. Draw a small arrow back to the parent with the answer.

![The root waits for 1 and for the product of 2 and 3.](trace.svg)

**Won’t the function just keep calling itself?**

Only if we send it back to the same place. Watch the position I pass to the next call. It’s a child. Every time I go down another level I’m closer to a number. At a number the function returns straight away.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [ExpressionTree.java](../113/ExpressionTree.java) in that folder. Create `Lesson128.java` in the practice folder. Type the example or open [Lesson128.java](Lesson128.java).

**Lesson128.java**

```java
import java.util.List;

public class Lesson128 {
    static long value(List<ExpressionTree.Node> nodes, int index) {
        var node = nodes.get(index);
        if (node.left() == -1) return Integer.parseInt(node.text());
        long left = value(nodes, node.left());
        long right = value(nodes, node.right());
        if (node.text().equals("+")) return left + right;
        if (node.text().equals("*")) return left * right;
        throw new IllegalArgumentException("expected + or *");
    }

    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        System.out.println("Value " + value(nodes, nodes.size() - 1));
    }
}
```

**Read this line again**

```java
long left = value(nodes, node.left());
```

**How does Java know which call should receive the answer?**

Watch the call on the right of the assignment. The current method waits there. When that call returns, its result goes into the local variable on the left. The earlier call has its own local variables. They’re still there when it resumes.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Lesson128.java
java Lesson128
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Lesson128.java
java Lesson128
```

![Editor and PowerShell mock-up showing Lesson128.java and the expected result.](screen.svg)

## 4. Read the result

```text
Value 7
```

Start at the two lowest leaves. Two times three gives six. The waiting call already has one on its left, so it returns seven. The only line printed is the result of the outermost call.

## 5. Try a change

**If I move the plus below the star, do I have to change the function as well?**

1. Replace `"1 2 3 * +"` with `"1 2 + 3 *"`.
2. Draw the operator at the root and calculate the left branch first.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The same function now does the multiplication last.](practice.svg)

**Expected output after the change**

```plaintext
Value 9
```

Draw the new root. It’s multiplication this time. The call on the left returns three from one plus two. The leaf on the right supplies another three. We’ve changed which call waits for which answer, and the same function gives nine.

**One more check.** Try just `"12"`. Expect `Value 12`. A leaf can be the whole tree. Keep these inputs small because this introductory function has no check for oversized intermediate values.

## If you get a different result

If the program reports `expected + or *`, check the signs in your example. The first walk only handles these two operators. Use positive single digits and at most three leaves while you practise.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../127/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../129/lesson.md)
