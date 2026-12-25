<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/075/lesson.md

PURPOSE:
  Teach the Java exercise “Show the next two diagnostics”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 075 · Show the next two diagnostics

[Video script](script.md) · [Lesson75.java](Lesson75.java) · [Brackets.java](../069/Brackets.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Suppose the editor has room for two messages. What happens to the third one?**

The collection loop finds problems. A second loop decides how many to show. These loops use different stopping conditions. A diagnostic is a message identifying a problem.

## 1. Stop displaying after two messages

Mark the problems in `x]`, `[]`, `f(x` and `}`. Write the numbers 1, 3 and 4 in a row. Set the display limit to 2. Cross out one number each time you print a message. Stop after two.

![Display problems from lines 1 and 3. The problem on line 4 waits in the queue.](trace.svg)

**Why is the second message from line three?**

Line two passed the check. The number of messages we’ve shown tells us how much room we’ve used. The number stored in each message tells us which line to edit. Keep those two numbers separate.

## 2. Bound the display loop

Open the [Java practice folder and setup](../index.md) in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Use [Brackets.java](../069/Brackets.java) from [lesson 69](../069/lesson.md). Keep it beside [Lesson75.java](Lesson75.java) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```java
import java.util.ArrayDeque;
import java.util.Deque;
import java.util.List;

public class Lesson75 {
    record Problem(int line, Brackets.Result error) {}

    public static void main(String[] args) {
        var lines = List.of("x]", "[]", "f(x", "}");
        Deque<Problem> waiting = new ArrayDeque<>();
        for (int i = 0; i < lines.size(); ++i) {
            var result = Brackets.check(lines.get(i));
            if (result.column() != 0) {
                waiting.addLast(new Problem(i + 1, result));
            }
        }
        int limit = 2;
        int shown = 0;
        while (shown < limit && !waiting.isEmpty()) {
            var item = waiting.removeFirst();
            System.out.println(item.line() + " " + item.error().message());
            ++shown;
        }
        System.out.println("Remaining " + waiting.size());
    }
}
```

**Read this line again**

```java
while (shown < limit && !waiting.isEmpty()) {
```

Each call to `removeFirst()` gives one problem to `item`. Increment `shown` once after printing that item. The next iteration tests both conditions again.

**Could we use the current queue size as the loop counter?**

Its size falls every time we call `removeFirst`. The number shown goes up instead. Keep those separate. Check the number already shown against the limit and ask the deque whether another message is available.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `Brackets.java` and `Lesson75.java`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Brackets.java Lesson75.java
java Lesson75
```

**Bash on Ubuntu**

```bash
javac Brackets.java Lesson75.java
java Lesson75
```

![Editor and PowerShell mock-up for Lesson75.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
1 unexpected ]
3 unclosed (
Remaining 1
```

The loop removes line 1 and then line 3. Now we’ve displayed two messages, so the loop stops. Line 4 is still waiting. In this short example the queue lives until the program ends. There’s no saved state between runs.

## 5. Try a change

**If I set the limit to zero, will the program still check all four lines?**

1. Set `limit` to `0`. Keep all four input lines.
2. Compare `shown` and `limit` before the loop begins. Does the check allow even one removal?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![With a limit of zero the loop removes nothing.](practice.svg)

**Expected output after the change**

```plaintext
Remaining 3
```

**Check your answer.** Zero is already the limit, so that loop doesn’t remove a single message. Remaining is three. Now try a limit of five. The queue will run out of items before we reach the limit.

**One more check.** With a limit of `5` the last message should refer to line 4 and the last line should read `Remaining 0`. Check both conditions before removing an item.

If the compiler cannot find `Brackets`, check the capital B in `Brackets.java` and compile both files from the same folder.

[Previous lesson](../074/lesson.md) · [Java lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../076/lesson.md)
