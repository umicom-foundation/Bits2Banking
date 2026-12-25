<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/128/script.md

PURPOSE:
  Present the Java demonstration. Evaluate a tree with a recursive function.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 128 · Evaluate a tree with a recursive function

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:24 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson128.java](Lesson128.java) · [ExpressionTree.java](../113/ExpressionTree.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · A number ends the current call

*Islam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Islam.** Hey Sammy, would you have to write a new program every time somebody moves the parentheses?

**Sammy.** That would be a lot of work. Let’s see how far we can get with one question. What’s the value at this position? If I’m looking at a number, I can tell you straight away. Now watch what I do when I’m looking at a sign.

## 0:34–1:23 · Wait for both children to return

*Zoom in on @image1. Put your finger on the root. If the node has no children, read the number and stop that call. This is the **base case**. At an operator ask the same function for the left value. Keep it while a second call works out the right value. When both calls have returned, use the sign on the current node. Draw a small arrow back to the parent with the answer.*

![The root waits for 1 and for the product of 2 and 3.](trace.svg)

**Islam.** Won’t the function just keep calling itself?

**Sammy.** Only if we send it back to the same place. Watch the position I pass to the next call. It’s a child. Every time I go down another level I’m closer to a number. At a number the function returns straight away.

## 1:23–2:22 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson128.java`.*

```java
long left = value(nodes, node.left());
```

**Islam.** How does Java know which call should receive the answer?

**Sammy.** Watch the call on the right of the assignment. The current method waits there. When that call returns, its result goes into the local variable on the left. The earlier call has its own local variables. They’re still there when it resumes.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson128.java and the expected result.](screen.svg)

```text
Value 7
```

**Sammy.** I’m going to pause on the seven. Can you trace the three calls that returned numbers without asking another question? They finished at the leaves. The other two calls had to wait for answers.

## 2:22–3:24 · Try the change

**Islam.** If I move the plus below the star, do I have to change the function as well?

*On @image1 change the example. Replace `"1 2 3 * +"` with `"1 2 + 3 *"`. Draw the operator at the root and calculate the left branch first. Save, compile and run again.*

![Practice mock-up. The same function now does the multiplication last.](practice.svg)

```plaintext
Value 9
```

**Sammy.** Draw the new root. It’s multiplication this time. The call on the left returns three from one plus two. The leaf on the right supplies another three. We’ve changed which call waits for which answer, and the same function gives nine.

**Sammy.** Before you close the editor, try a single number. You’ll be able to see where the function finishes when there are no other calls to make.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../127/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../129/script.md)
