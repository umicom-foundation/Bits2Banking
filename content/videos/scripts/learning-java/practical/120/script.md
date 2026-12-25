<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/120/script.md

PURPOSE:
  Demonstrate the Java exercise “Replace recursive calls with a stack”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 120 · Replace recursive calls with a stack

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson120.java](Lesson120.java) · [ExpressionTree.java](../113/ExpressionTree.java). Save the linked files together. Open the original example. Keep the output covered until the first prediction.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Lesson120.java
java Lesson120
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Lesson120.java
java Lesson120
```

## 0:00–0:33 · Leave a reminder to print the operator later

*At the Umicom office desk, Sara points to @image1. Start with the tree and cover the result.*

**Sara.** Sammy, how can we remember that a sign still needs to be printed?

**Sammy.** Let me cover the recursive function for a minute. We’ll do its job with a list of things to come back to. When we see a plus, we’ll leave ourselves a reminder to print it later. The important part is where we leave that reminder.

## 0:33–1:22 · Follow the tree

*Zoom in on @image1. For a new operator, put a reminder for that same operator onto the stack. Mark the reminder true. Put the right child on the stack, then the left child. Mark both false so the program explores them. The left child comes off first. After both parts finish, the reminder brings us back to the operator. Print it once.*

![The stack schedules the plus for a later visit. Its left and right subtrees finish before it.](trace.svg)

**Sara.** Why put the right child on before the left when we want to visit the left first?

**Sammy.** Read the stack from the end where we take things off. The most recent job is the next one we’ll do. We saved the sign first, the right child second and the left child last. Reversing that order gives us left, right and finally the sign.

## 1:22–2:32 · Read the Java program

*Switch @image1 to Lesson120.java. Highlight the following line.*

```java
pending.push(new Visit(visit.index(), true));
```

**Sara.** Does the Java record change when we come back to the same node?

**Sammy.** Look at the calls that create a new `Visit`. One contains the same index with its flag set to true. The others describe the children. A visit is a separate piece of work. We haven’t put a mark on the original node.

*Run the example. Pause long enough to compare the prediction with the result.*

![Editor and PowerShell mock-up showing Lesson120.java and the first result.](screen.svg)

```text
1 2 3 * +
```

**Sammy.** The output should match lesson 118. A leaf goes straight to the result. An operator gets two visits, but only the second one writes anything. Count the signs on the screen. Each should appear just once.

## 2:32–3:40 · Try the change

**Sara.** How can we check that the two versions still agree on a less convenient example?

**Sammy.** Let’s try it. Which node will the stack revisit last?

*On @image1, show the edit. Change the input to `8 3 - 2 -`, as in lesson 118. Save, compile again and run the program.*

![The last visit emits the outer minus sign.](practice.svg)

```plaintext
8 3 - 2 -
```

**Sammy.** Use the two subtractions from our earlier test. Write down what you expect before you rerun the program. The first reminder finishes eight minus three. The outer reminder stays below the remaining work until the two has been written as well.

## Source for the recording

**Lesson120.java**

```java
import java.util.ArrayDeque;

public class Lesson120 {
    record Visit(int index, boolean revisit) {}

    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        var pending = new ArrayDeque<Visit>();
        pending.push(new Visit(nodes.size() - 1, false));
        var order = new StringBuilder();
        while (!pending.isEmpty()) {
            var visit = pending.pop();
            var node = nodes.get(visit.index());
            if (visit.revisit() || node.left() == -1) {
                if (order.length() > 0) order.append(' ');
                order.append(node.text());
            } else {
                pending.push(new Visit(visit.index(), true));
                pending.push(new Visit(node.right(), false));
                pending.push(new Visit(node.left(), false));
            }
        }
        System.out.println(order);
    }
}
```

[Practise the example](lesson.md) · [Previous script](../119/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next script](../121/script.md)
