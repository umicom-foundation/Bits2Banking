<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/014/lesson.md

PURPOSE:
Teach Adding elements to an ArrayList with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 014 · Grow an ArrayList of results

[Recording script](script.md) · [Source file](Lesson14.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**A third check has come in. Do I have to rewrite the loop each time the report grows?**

The two rows from our last report fitted in a fixed example. This time we’ll add a result while the program is running. Watch the size before and after that operation.

## 1. Grow the collection

Put PASS and FAIL in order. The first position is zero and the second is one. Point just beyond them, where the next result will go.

![Follow the end of the collection](trace.svg)

**Adding elements to an ArrayList**

The constructor creates an empty list. String inside the angle brackets specifies its element type. Var lets the compiler infer the variable type from the new expression.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Create `Lesson14.java` in your editor.

```java
import java.util.ArrayList;

public class Lesson14 {
    public static void main(String[] args) {
        var results = new ArrayList<String>();
        results.add("PASS");
        results.add("FAIL");
        System.out.println(results.size());
        results.add("SKIP");
        System.out.println(results.size());
        System.out.println(results.get(results.size() - 1));
    }
}
```

**There are three calls to `add`. Why does the first line say 2?**

Cover the code below the first `println`. The list contains `PASS` and `FAIL`. Uncover the next line and add `SKIP`. The new size is 3, but the three positions are 0, 1 and 2. That is why `get(results.size() - 1)` selects `SKIP`.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
javac Lesson14.java
java Lesson14
```

**Ubuntu Bash**

```bash
javac Lesson14.java
java Lesson14
```

![Java editor and PowerShell mock-up for `Lesson14.java`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
2
3
SKIP
```

After the addition there are three entries. The last position is two. A count tells you how many entries there are, so the last position is one less than the count.

## 5. Try one change

Add another PASS at the end. Predict both the new size and the last label before running again.

**In your editor** · Place `results.add("PASS");` below the third call to `add`.

**Check your answer.** The size increases to four. Position three now holds PASS. The entry at position two still says SKIP.

**If you get stuck.** An ArrayList uses size() with parentheses. The array field length used in some other examples is a different operation.

Do the addition before reading the last item. An empty collection has no last item.

**Further practice** · [Group deliveries with collections](../../../../../lessons/03-native-code/learning-java/15-group-deliveries-with-collections.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../013/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../015/lesson.md)
