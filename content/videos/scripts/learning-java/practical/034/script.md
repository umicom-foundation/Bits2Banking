<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/034/script.md

PURPOSE:
  Demonstrate the Java exercise “Keep the first accepted value”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 034 · Keep the first accepted value

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson34.java](Lesson34.java). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
javac Lesson34.java
java Lesson34
```

**Ubuntu Bash**

```bash
javac Lesson34.java
java Lesson34
```

## 0:00–0:26 · One name in one report

*At the office workstation, Sara points to @image1. Slide the second value towards the occupied entry. Pause before the insertion and show the value left afterwards.*

**Sara.** I’ve got Write twice. The first line says three and the next says four. Which one should I show?

**Sammy.** For a single report we agreed to accept the first valid entry for each name. A second appearance is a problem to report. We can keep the first value while we investigate how that extra row got there.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Write the two attempts in order, Write with 3 followed by Write with 4. Circle the first value. This time we are recording completed checks.*

![The first insertion keeps the value three.](trace.svg)

**Sammy.** Start with an empty index. Put Write and three into it. Before adding four, ask what evidence you would lose if the second attempt replaced the first. Watch the line that decides whether the second value goes in.

## 1:07–2:13 · Insert only an absent key

**Sara.** What comes back from putIfAbsent if a name was already there?

**Sammy.** With our non-null counts it gives back the earlier integer. We can test that reference against null to decide whether to report a duplicate. We avoid null values here because a key mapped to null would be treated as available for this operation.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
Integer previous = done.putIfAbsent("Write", 4);
```

![Java editor and PowerShell mock-up with the expected result for Lesson34.java](screen.svg)

```text
Duplicate Write
Kept 3
```

**Sammy.** We see the warning first. Then we look up Write again and get three. Reading the stored value after the attempt is important. A warning alone wouldn’t prove that the earlier value survived.

## 2:13–3:09 · Try the change

**Sara.** If the second value were three as well, would it still be a duplicate?

**Sammy.** Replace the second count of 4 with 3. Keep both names identical and leave the warning in place.

*Wait for an answer. Use `Integer previous = done.putIfAbsent("Write", 3);`.*

**Sammy.** The output is identical. We saw the key Write twice. The rule is about how many times the name appeared in this report. The fact that the two numbers agree doesn’t give us permission to ignore the extra row. In the next example, the two counts come from different versions. Then we do want to compare them.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```java
import java.util.TreeMap;

public class Lesson34 {
    public static void main(String[] args) {
        var done = new TreeMap<String, Integer>();
        done.put("Write", 3);
        Integer previous = done.putIfAbsent("Write", 4);
        if (previous != null) {
            System.out.println("Duplicate Write");
        }
        System.out.println("Kept " + done.get("Write"));
    }
}
```

[Practise this example](lesson.md) · [Previous script](../033/script.md) · [Recording guide](../index.md) · [Next script](../035/script.md)
