<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/018/lesson.md

PURPOSE:
Teach A default count for a missing key with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 018 · Count results with a TreeMap

[Recording script](script.md) · [Source file](Lesson18.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**How can I count every outcome without keeping a separate variable for each label?**

Use each result label as a key. The value stored under that key is the number of times we’ve seen it. The operation is the same for the first PASS and the next one.

## 1. Count outcomes by name

Read PASS, FAIL, PASS and SKIP in that order. Put a mark beside the matching label on each visit. Only the count for that label should change.

![Count first, choose a display order afterwards](trace.svg)

**A default count for a missing key**

A TreeMap organises entries by key. Use String for the label and Integer for the count. Java collections use the object form Integer for this type of value.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Create `Lesson18.java` in your editor.

```java
import java.util.List;
import java.util.TreeMap;

public class Lesson18 {
    public static void main(String[] args) {
        var counts = new TreeMap<String, Integer>();
        for (String row : List.of("PASS", "FAIL", "PASS", "SKIP")) {
            int before = counts.getOrDefault(row, 0);
            counts.put(row, before + 1);
        }
        for (var entry : counts.entrySet()) {
            System.out.println(entry.getKey() + "=" + entry.getValue());
        }
    }
}
```

**Does `getOrDefault` save a zero for a new label?**

Look up `PASS` in an empty map. The lookup returns 0 and leaves the map empty. `counts.put(row, before + 1)` stores 1. At the next `PASS` the lookup returns 1, so we store 2. The last loop uses `entrySet()` to visit the key and value together, in the order supplied by `TreeMap`.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
javac Lesson18.java
java Lesson18
```

**Ubuntu Bash**

```bash
javac Lesson18.java
java Lesson18
```

![Java editor and PowerShell mock-up for `Lesson18.java`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
FAIL=1
PASS=2
SKIP=1
```

The four visits produce three keys. Print the keys in alphabetical order. Add their counts and check that the sum agrees with the number of input lines.

## 5. Try one change

Reverse the four inputs and run the example again. Then append a second SKIP.

**In your editor** · Use `List.of("SKIP", "PASS", "FAIL", "PASS", "SKIP")` on the second run.

**Check your answer.** Changing the input order leaves the sorted summary alone. The extra SKIP raises its count to two and the sum to five.

**If you get stuck.** The default is zero before adding one. A default of one would make each first appearance count twice.

A tally is useful for comparing runs. Keep the original sequence if you also need to locate a failure.

**Further practice** · [Group deliveries with collections](../../../../../lessons/03-native-code/learning-java/15-group-deliveries-with-collections.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../017/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../019/lesson.md)
