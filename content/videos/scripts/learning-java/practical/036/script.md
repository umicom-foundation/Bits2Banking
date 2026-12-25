<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/036/script.md

PURPOSE:
  Demonstrate the Java exercise “Match rows after they move”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 036 · Match rows after they move

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:47 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson36.java](Lesson36.java). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · Choose a key before subtracting

*At the office workstation, Adam points to @image1. Cross the two connecting lines on the display. Stop when the names meet, then reveal the change.*

**Adam.** The latest report starts with Write. The old one starts with Read. Which row should I compare first?

**Sammy.** Either name is fine as long as we find that same name in the other report. If we just line up the two first rows, we’ll compare different checks. We might even get a perfectly reasonable number for the wrong pair.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Write Read 4 above Write 3 on the left. On the right put Write 4 above Read 4. Draw a line between identical names, even when it crosses another line.*

![Read matches Read and Write matches Write across the reordered inputs.](trace.svg)

**Sammy.** Trace Read across to Read and subtract four from four. Then trace Write across to Write. The new value is four and the previous one was three. Notice how the name decides which values we subtract.

## 1:07–2:13 · Match entries with their keys

**Adam.** Why does the old report use entrySet while the new one uses get?

**Sammy.** As we walk the earlier report we need the name and its value together. Each entry gives us both. For the later report we already know which name we want. We use that key directly after checking that it is present. The stored numbers here are never null.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
int delta = after.get(name) - entry.getValue();
```

![Java editor and PowerShell mock-up with the expected result for Lesson36.java](screen.svg)

```text
Read 0
Write 1
```

**Sammy.** Read shows zero change. Write shows an increase of one. We started from the old names and looked for a match each time. At this stage we deliberately display only names that both versions share.

## 2:13–2:51 · A result that looks right

**Adam.** Hang on. Both new counts are four. Could I get the right answer by accident?

**Sammy.** Yes. On paper, put the first two lines side by side. You’d get zero for Read even though you used the value for Write. Let’s give Read a different value so we can see the mistake.

*Set `after.put("Read", 2);` in the second map. Run the revised program and switch @image1 to the crossed lines.*

![Following the first line gives zero for the wrong pair. Matching Read with Read gives minus two.](match.svg)

**Sammy.** Follow Read across to Read. Two minus four gives minus two. Write still goes up by one.

*Restore the later Read count to four.*

## 2:51–3:47 · Try the change

**Adam.** What will the program do if the second report leaves Read out altogether?

**Sammy.** Remove Read from the later collection only. Save and run. Count the output lines before comparing the numbers.

*Wait for an answer. For one run, put `//` before `after.put("Read", 4);`. Restore the line afterwards.*

![The intersection now contains just Write.](practice.svg)

**Sammy.** Only Write 1 appears. There was no later value for Read, so we skipped that calculation. We still need a separate way to draw attention to the missing name. We’ll do that next. Keep the matching step separate from the subtraction. It’s much easier to find an error that way.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../035/script.md) · [Recording guide](../index.md) · [Next script](../037/script.md)
