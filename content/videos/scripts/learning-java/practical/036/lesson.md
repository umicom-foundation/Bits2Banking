<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/036/lesson.md

PURPOSE:
  Teach the Java exercise “Match rows after they move”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 036 · Match rows after they move

[Video script](script.md) · [Lesson36.java](Lesson36.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**What if the first row in one file is the last row in the other?**

Line numbers identify positions in a file. They can change when we sort the rows. We’ll use the exact name of each check to find its partner. For now we only print changes for names present in both reports.

## 1. Choose a key before subtracting

On the left, put `Read 4` above `Write 3`. On the right, put `Write 4` above `Read 4`. Draw a line between identical names, even when it crosses another line.

![Read matches Read and Write matches Write across the reordered inputs.](trace.svg)

## 2. Match entries with their keys

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

The method `entrySet()` lets the loop visit complete entries. Each entry holds the earlier name and count together. We use the name as a search key in the other map.

Create `Lesson36.java` in your editor. Type the complete program or open [Lesson36.java](Lesson36.java).

```java
import java.util.TreeMap;

public class Lesson36 {
    public static void main(String[] args) {
        var before = new TreeMap<String, Integer>();
        before.put("Read", 4);
        before.put("Write", 3);
        var after = new TreeMap<String, Integer>();
        after.put("Write", 4);
        after.put("Read", 4);
        for (var entry : before.entrySet()) {
            String name = entry.getKey();
            if (after.containsKey(name)) {
                int delta = after.get(name) - entry.getValue();
                System.out.println(name + " " + delta);
            }
        }
    }
}
```

Trace Read across to Read and subtract four from four. Then trace Write across to Write. The new value is four and the previous one was three. Notice how the name decides which values we subtract.

**Why does the old report use entrySet while the new one uses get?**

As we walk the earlier report we need the name and its value together. Each entry gives us both. For the later report we already know which name we want. We use that key directly after checking that it is present. The stored numbers here are never null.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Lesson36.java
java Lesson36
```

**Ubuntu Bash**

```bash
javac Lesson36.java
java Lesson36
```

![Java editor and PowerShell mock-up with the expected result for Lesson36.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Read 0
Write 1
```

Read shows zero change. Write shows an increase of one. We started from the old names and looked for a match each time. At this stage we deliberately display only names that both versions share.

### Could the right numbers hide a mistake?

Both newer counts are four. Even if you compared the first lines on paper without checking the names, you would still get zero. Let’s change one number so the two approaches disagree.

1. Set `after.put("Read", 2);` in the second map.
2. On paper, match the first line on the left to the first on the right. You’ve paired Read with Write. Four minus four gives zero.
3. Now find Read on both sides. Two minus four gives −2. Write still moves from three to four.
4. Save your edit and repeat the commands under **3. Build and run**. Look for `Read -2` followed by `Write 1`.

The TreeMap already orders the keys. The order in the original text is what we’re testing on paper.

![Following the first line gives zero for the wrong pair. Matching Read with Read gives minus two.](match.svg)

Restore the later Read count to 4 before the next exercise.

## 5. Try a change

**What will the program do if the second report leaves Read out altogether?**

Remove Read from the later collection only. Save and run. Count the output lines before comparing the numbers.

**In your editor** · For one run, put `//` before `after.put("Read", 4);`. Restore the line afterwards.

**Check your answer.** Only Write 1 appears. There was no later value for Read, so we skipped that calculation. We still need a separate way to draw attention to the missing name. We’ll do that next.

![The intersection now contains just Write.](practice.svg)

**If you get stuck.** Use `entry.getKey()` for the lookup. Passing the whole entry asks the second map for the wrong kind of key.

Keep the matching step separate from the subtraction. It’s much easier to find an error that way.

[Previous lesson](../035/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../037/lesson.md)
