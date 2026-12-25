<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/136/script.md

PURPOSE:
  Present the Java demonstration. Calculate the nodes in list order.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 136 · Calculate the nodes in list order

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson136.java](Lesson136.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · Both children already have answers

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Adam.** Sammy, do we have to keep going up and down the drawing if the computer has already saved all those rows?

**Sammy.** Let’s try going straight down the list. I’ll leave a space beside each row for an answer. When we get to the first sign, I want you to check whether the two values we need are already on the page.

## 0:34–1:23 · Store one answer per node

*Zoom in on @image1. Draw two columns. Copy the five tokens `1 2 3 * +` down the first. Number the rows from 0. Write each leaf’s integer in the second column. At row 3 multiply the answers from rows 1 and 2. At row 4 use rows 0 and 3. Write the sum and check it against the result of the recursive walk.*

![Row 3 reads rows 1 and 2. Row 4 reads rows 0 and 3.](trace.svg)

**Adam.** If we have a list already, why do we need the links at all?

**Sammy.** Look at the last row. If I took the two answers just above it I’d be adding three and six. That would give me nine. The plus actually points to rows zero and three. Those links tell us which of the answers we’ve kept to use next.

## 1:23–2:33 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson136.java`.*

```java
values.add(answer.value());
```

**Adam.** Why is Long written with a capital L inside ArrayList?

**Sammy.** Java’s list stores objects. Long with a capital L is the wrapper type for a long value. When we add the answer Java boxes it for the list. When we use it as an input to the next operation Java unboxes it again.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson136.java and the expected result.](screen.svg)

```text
0 -> 1
1 -> 2
2 -> 3
3 -> 6
4 -> 7
```

**Sammy.** Start at zero and follow the rows down. There’s the six we need for the product. The last row combines that with the one at the very top. We’ve got seven again and we didn’t have to make a recursive call.

## 2:33–3:40 · Try the change

**Adam.** If the plus comes before the star, does the number on every row change?

*On @image1 change the example. Set the builder input to `"1 2 + 3 *"`. Copy the five rows. Mark which ones contain a sign before filling in the values. Save, compile and run again.*

![Practice mock-up. Index 2 now stores a sum. The final row stores a product.](practice.svg)

```plaintext
0 -> 1
1 -> 2
2 -> 3
3 -> 3
4 -> 9
```

**Sammy.** Look at the third row, the one with index two. It used to hold the number three. It now holds the answer to one plus two. The number happens to be three again. Compare what each row means as well as the number it shows.

**Sammy.** Try the division by zero in the exercise. Look for the last row with a value. Would you have anything useful to put in the next row?

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../135/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../137/script.md)
