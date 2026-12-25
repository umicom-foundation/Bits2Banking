<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/018/script.md

PURPOSE:
Present A default count for a missing key with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 018 · Count results with a TreeMap

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson18.java](Lesson18.java). Rehearse the commands for the presenting computer.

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

## 0:00–0:25 · How does a result get its first count?

*Sammy writes four labels on the board. Leave a little room for the tally. Use @image1 for the screen.*

**Sara.** How can I count every outcome without keeping a separate variable for each label?

**Sammy.** Use each result label as a key. The value stored under that key is the number of times we’ve seen it. The operation is the same for the first PASS and the next one.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Trace the two PASS entries together. Then move to the output and locate PASS between FAIL and SKIP.*

![Count first, choose a display order afterwards](trace.svg)

**Sammy.** Read PASS, FAIL, PASS and SKIP in that order. Put a mark beside the matching label on each visit. Only the count for that label should change. A TreeMap organises entries by key. Use String for the label and Integer for the count. Java collections use the object form Integer for this type of value.

## 1:04–1:54 · Count outcomes by name

**Sara.** If getOrDefault supplies zero, is that zero saved in the map?

**Sammy.** The lookup only supplies the starting number. Put stores the incremented count. EntrySet then lets us visit the pairs in key order and read both parts of each entry.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
int before = counts.getOrDefault(row, 0);
```

![Java editor and PowerShell mock-up for `Lesson18.java`](screen.svg)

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

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
FAIL=1
PASS=2
SKIP=1
```

**Sammy.** The four visits produce three keys. Print the keys in alphabetical order. Add their counts and check that the sum agrees with the number of input lines.

## 1:54–2:42 · Change one input

**Sara.** Why does FAIL print first when the file started with PASS?

**Sammy.** Reverse the four inputs and run the example again. Then append a second SKIP.

*Editor cue · Use `List.of("SKIP", "PASS", "FAIL", "PASS", "SKIP")` on the second run.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** Changing the input order leaves the sorted summary alone. The extra SKIP raises its count to two and the sum to five. A tally is useful for comparing runs. Keep the original sequence if you also need to locate a failure.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../019/script.md)
