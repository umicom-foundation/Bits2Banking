<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/120/lesson.md

PURPOSE:
  Teach the Java exercise “Replace recursive calls with a stack”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 120 · Replace recursive calls with a stack

[Video script](script.md) · [Lesson120.java](Lesson120.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**How can we remember that a sign still needs to be printed?**

A recursive call remembers where to continue when its children finish. We can store that work ourselves. Each **visit** holds a node index and a flag. A false flag asks us to explore a node. A true flag asks us to write its sign.

## 1. Leave a reminder to print the operator later

1. For a new operator, put a reminder for that same operator onto the stack. Mark the reminder true.
2. Put the right child on the stack, then the left child. Mark both false so the program explores them.
3. The left child comes off first. After both parts finish, the reminder brings us back to the operator. Print it once.

![The stack schedules the plus for a later visit. Its left and right subtrees finish before it.](trace.svg)

**Why put the right child on before the left when we want to visit the left first?**

Read the stack from the end where we take things off. The most recent job is the next one we’ll do. We saved the sign first, the right child second and the left child last. Reversing that order gives us left, right and finally the sign.

## 2. Prepare the Java example

Follow the [Java setup and practice folder](../index.md) instructions. Open that folder in a terminal and your editor. Use JDK 21. Match the capital letters in `Lesson120` and `Lesson120.java`.

1. Save [ExpressionTree.java](../113/ExpressionTree.java) from [lesson 113](../113/lesson.md) in the same folder as the short program.
2. Type the main example or save [Lesson120.java](Lesson120.java). Check the names with `Get-ChildItem` in PowerShell or `ls` in Bash.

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

**Read this line again**

```java
pending.push(new Visit(visit.index(), true));
```

**Does the Java record change when we come back to the same node?**

Look at the calls that create a new `Visit`. One contains the same index with its flag set to true. The others describe the children. A visit is a separate piece of work. We haven’t put a mark on the original node.

## 3. Compile and run

Save the files. Use the two commands for your system. The first compiles the example. Continue to the second only if compilation succeeded.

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

![Editor and PowerShell mock-up showing Lesson120.java and the first result.](screen.svg)

## 4. Read the result

```text
1 2 3 * +
```

The output should match lesson 118. A leaf goes straight to the result. An operator gets two visits, but only the second one writes anything. Count the signs on the screen. Each should appear just once.

## 5. Try a change

**How can we check that the two versions still agree on a less convenient example?**

1. Change the input to `8 3 - 2 -`, as in lesson 118.
2. Which node will the stack revisit last?
3. Save, compile again and run the program.

![The last visit emits the outer minus sign.](practice.svg)

**Expected output after the change**

```plaintext
8 3 - 2 -
```

Use the two subtractions from our earlier test. Write down what you expect before you rerun the program. The first reminder finishes eight minus three. The outer reminder stays below the remaining work until the two has been written as well.

**One more check.** Trace just the three visits for `8 3 -` that produce output. You should write 8, 3 and the minus sign. The first visit to the minus schedules work without printing.

If the compiler cannot find a class, check the capital letters in `ExpressionTree.java`. Compile the files together as shown.

[Previous lesson](../119/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/expression-trees.md) · [Next lesson](../121/lesson.md)
