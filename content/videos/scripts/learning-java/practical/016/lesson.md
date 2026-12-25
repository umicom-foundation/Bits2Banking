<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/016/lesson.md

PURPOSE:
Teach Interpreting a search result with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 016 · Find a result with indexOf

[Recording script](script.md) · [Source file](Lesson16.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**The summary says two checks failed. Where should I start looking?**

Read the results in their original order. Stop at the first FAIL and report the line number a reader would see. This is a linear search because we inspect successive entries.

## 1. Locate the first failure

Number PASS, SKIP, FAIL and FAIL from one on paper. Underneath, number the same entries from zero. Notice that both numbering systems point to the same first failure.

![Stop when the first match is found](trace.svg)

**Interpreting a search result**

IndexOf compares the requested value with each element and returns the first matching index. A negative one means the search reached the end without finding a match.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Create `Lesson16.java` in your editor.

```java
import java.util.List;

public class Lesson16 {
    public static void main(String[] args) {
        var results = List.of("PASS", "SKIP", "FAIL", "FAIL");
        int index = results.indexOf("FAIL");
        if (index == -1) {
            System.out.println("No failure");
        } else {
            System.out.println("First failure: " + (index + 1));
        }
    }
}
```

**Why check for `-1` before adding one?**

`results.indexOf("FAIL")` returns 2 for the first failure. We want to display line 3. When there is no match, `indexOf` returns −1. Adding one to that answer would display line 0. Check the result first so you can print a useful message when the search finds nothing.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
javac Lesson16.java
java Lesson16
```

**Ubuntu Bash**

```bash
javac Lesson16.java
java Lesson16
```

![Java editor and PowerShell mock-up for `Lesson16.java`](screen.svg)

The highlighted line is the one to follow first.

## 4. Read the result

```text
First failure: 3
```

The first match is at index two. Add one to display line three. Do not keep updating the answer after that first match.

## 5. Try one change

Change both FAIL entries in the input to PASS. Leave the search term unchanged. Run again. Then change only the first result to FAIL.

**In your editor** · Edit only the arguments to `List.of`. Leave the text passed to `indexOf` alone.

**Check your answer.** The first run reports no failure. The second reports line one. Keep the missing case separate from index zero, which is a valid position.

**If you get stuck.** Keep the parentheses around index plus one. Without them Java joins each number to the string separately and can produce 21 instead of 3.

A search can finish as soon as it has the answer the caller asked for.

**Further practice** · [Group deliveries with collections](../../../../../lessons/03-native-code/learning-java/15-group-deliveries-with-collections.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../015/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../017/lesson.md)
