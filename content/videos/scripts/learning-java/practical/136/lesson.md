<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/136/lesson.md

PURPOSE:
  Guide learners through the Java example. Calculate the nodes in list order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 136 · Calculate the nodes in list order

[Video script](script.md) · [Lesson136.java](Lesson136.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Do we have to call the function recursively to get the answer?**

Look at how the builder created the list. Each operator was added after both of its children. We can work down the list once and keep an answer beside each node. This is a **bottom-up** calculation.

## 1. Store one answer per node

1. Draw two columns. Copy the five tokens `1 2 3 * +` down the first. Number the rows from 0.
2. Write each leaf’s integer in the second column. At row 3 multiply the answers from rows 1 and 2.
3. At row 4 use rows 0 and 3. Write the sum and check it against the result of the recursive walk.

![Row 3 reads rows 1 and 2. Row 4 reads rows 0 and 3.](trace.svg)

**If we have a list already, why do we need the links at all?**

Look at the last row. If I took the two answers just above it I’d be adding three and six. That would give me nine. The plus actually points to rows zero and three. Those links tell us which of the answers we’ve kept to use next.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [ExpressionTree.java](../113/ExpressionTree.java) and [Operation.java](../130/Operation.java) in that folder. Keep these files side by side. Create `Lesson136.java` in the practice folder. Type the example or open [Lesson136.java](Lesson136.java).

**Lesson136.java**

```java
import java.util.ArrayList;

public class Lesson136 {
    public static void main(String[] args) {
        var nodes = ExpressionTree.build("1 2 3 * +");
        var values = new ArrayList<Long>();
        for (var node : nodes) {
            if (node.left() == -1) {
                values.add(Long.parseLong(node.text()));
            } else {
                var answer = Operation.apply(node.text(), values.get(node.left()),
                                             values.get(node.right()));
                if (!answer.ok()) {
                    System.out.println(answer.problem());
                    return;
                }
                values.add(answer.value());
            }
            int i = values.size() - 1;
            System.out.println(i + " -> " + values.get(i));
        }
    }
}
```

**Read this line again**

```java
values.add(answer.value());
```

**Why is `Long` written with a capital L inside `ArrayList`?**

Java’s list stores objects. Long with a capital L is the wrapper type for a long value. When we add the answer Java boxes it for the list. When we use it as an input to the next operation Java unboxes it again.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac ExpressionTree.java Operation.java Lesson136.java
java Lesson136
```

**Ubuntu Bash**

```bash
javac ExpressionTree.java Operation.java Lesson136.java
java Lesson136
```

![Editor and PowerShell mock-up showing Lesson136.java and the expected result.](screen.svg)

## 4. Read the result

```text
0 -> 1
1 -> 2
2 -> 3
3 -> 6
4 -> 7
```

The line `3 -> 6` means that node 3 produced 6. It isn’t a multiplication by three. The line `4 -> 7` gives the value at the root. This works because every child has a smaller index than its parent.

## 5. Try a change

**If the plus comes before the star, does the number on every row change?**

1. Set the builder input to `"1 2 + 3 *"`.
2. Copy the five rows. Mark which ones contain a sign before filling in the values.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. Index 2 now stores a sum. The final row stores a product.](practice.svg)

**Expected output after the change**

```plaintext
0 -> 1
1 -> 2
2 -> 3
3 -> 3
4 -> 9
```

Look at the third row, the one with index two. It used to hold the number three. It now holds the answer to one plus two. The number happens to be three again. Compare what each row means as well as the number it shows.

**One more check.** Try `"8 0 / 2 +"`. The first two rows show 8 and 0. Expect `division by zero` next. The program has no value to put beside the slash, so it stops.

## If you get a different result

If the first run ends at 9, check the input positions for the last row. The two most recent answers are 3 and 6. The two children we need are at 0 and 3.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../135/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../137/lesson.md)
