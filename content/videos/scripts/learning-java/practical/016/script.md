<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/016/script.md

PURPOSE:
Present Interpreting a search result with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 016 · Find a result with indexOf

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson16.java](Lesson16.java). Rehearse the commands for the presenting computer.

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

## 0:00–0:25 · What does the program do when there are no failures?

*Bring up the four test results on the projector. Ask everyone to note the first failure. Use @image1 for the screen.*

**Islam.** The summary says two checks failed. Where should I start looking?

**Sammy.** Read the results in their original order. Stop at the first FAIL and report the line number a reader would see. This is a linear search because we inspect successive entries.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Move left to right in the source. Stop the pointer at the first FAIL and keep the later one covered.*

![Stop when the first match is found](trace.svg)

**Sammy.** Number PASS, SKIP, FAIL and FAIL from one on paper. Underneath, number the same entries from zero. Notice that both numbering systems point to the same first failure. IndexOf compares the requested value with each element and returns the first matching index. A negative one means the search reached the end without finding a match.

## 1:04–1:54 · Locate the first failure

**Islam.** Could I just add one to the result and use that number as a position?

**Sammy.** Check for the negative result first. Adding one to minus one would turn a missing result into zero. We only add one when preparing the human-readable label.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
int index = results.indexOf("FAIL");
```

![Java editor and PowerShell mock-up for `Lesson16.java`](screen.svg)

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

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
First failure: 3
```

**Sammy.** The first match is at index two. Add one to display line three. Do not keep updating the answer after that first match.

## 1:54–2:42 · Change one input

**Islam.** How can I distinguish a failure on the first line from a report with no failures at all?

**Sammy.** Change both FAIL entries in the input to PASS. Leave the search term unchanged. Run again. Then change only the first result to FAIL.

*Editor cue · Edit only the arguments to `List.of`. Leave the text passed to `indexOf` alone.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** The first run reports no failure. The second reports line one. Keep the missing case separate from index zero, which is a valid position. A search can finish as soon as it has the answer the caller asked for.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../017/script.md)
