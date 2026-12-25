<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/074/lesson.md

PURPOSE:
  Teach the Java exercise “Queue only the lines that need attention”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 074 · Queue only the lines that need attention

[Video script](script.md) · [Lesson74.java](Lesson74.java) · [Brackets.java](../069/Brackets.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**The first error in this list says line two. Did we accidentally skip the first line?**

The checker supplies a column within a line. The caller knows the line number. Combine both pieces before storing a problem in the queue.

## 1. Keep a line number with its error

Draw four numbered lines. Write `()`, `x]`, `[]` and `f(x` in that order. Next to each one, write OK or its error. Copy only the lines with errors into a second column, keeping the original numbers.

![The first queued problem is from line 2. Looking at it leaves two problems waiting.](trace.svg)

**There are two entries in that second column. Can’t I call them one and two?**

You can number the messages that way, but it won’t tell you where to edit the original file. The first message points to line two. The second belongs to line four. Keep the source location with each message.

## 2. Save the line and result as one problem

Open the [Java practice folder and setup](../index.md) in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Use [Brackets.java](../069/Brackets.java) from [lesson 69](../069/lesson.md). Keep it beside [Lesson74.java](Lesson74.java) in your practice folder. If you skipped lesson 69, open the helper link and save that file before continuing.

```java
import java.util.ArrayDeque;
import java.util.Deque;
import java.util.List;

public class Lesson74 {
    record Problem(int line, Brackets.Result error) {}

    public static void main(String[] args) {
        var lines = List.of("()", "x]", "[]", "f(x");
        Deque<Problem> waiting = new ArrayDeque<>();
        for (int i = 0; i < lines.size(); ++i) {
            var result = Brackets.check(lines.get(i));
            if (result.column() != 0) {
                waiting.addLast(new Problem(i + 1, result));
            }
        }
        System.out.println("Waiting " + waiting.size());
        if (!waiting.isEmpty()) {
            var first = waiting.getFirst();
            System.out.println("First " + first.line()
                    + " " + first.error().message());
        }
    }
}
```

**Read this line again**

```java
waiting.addLast(new Problem(i + 1, result));
```

The record `Problem` keeps the line number and the checker result. Starting from `first`, read `error()` to obtain the result, then `message()` to obtain its text.

**Why use getFirst instead of removeFirst?**

This is a preview. We need the line and message while keeping the entry available for the next operation. `getFirst` reads the item without removing it. We check `isEmpty` beforehand because an empty deque has no first item to return.

## 3. Compile and run

Enter `Get-ChildItem` in PowerShell or `ls` in Bash. You should see `Brackets.java` and `Lesson74.java`.

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Brackets.java Lesson74.java
java Lesson74
```

**Bash on Ubuntu**

```bash
javac Brackets.java Lesson74.java
java Lesson74
```

![Editor and PowerShell mock-up for Lesson74.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Waiting 2
First 2 unexpected ]
```

The output says two problems are waiting. We inspect the first one and see the unexpected closing square bracket on line 2. Looking at the first item doesn’t remove it, so we can show the same message again.

## 5. Try a change

**What happens to the second error if I fix the first one?**

1. Change the second string from `x]` to `x[]`. Keep the last string as `f(x`.
2. Cross out the problem on line 2. What is the source line of the oldest problem that remains?
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The remaining error keeps its original line number.](practice.svg)

**Expected output after the change**

```plaintext
Waiting 1
First 4 unclosed (
```

**Check your answer.** One problem remains. It’s first in the queue now, but it still says line 4. You could open the original file at that line without having to work out which earlier lines were correct.

**One more check.** Try closing the parenthesis in `f(x` as well. Expect `Waiting 0` with no First line. Check the queue for an item before trying to inspect it.

If the compiler cannot find `Brackets`, check the capital B in `Brackets.java` and compile both files from the same folder.

[Previous lesson](../073/lesson.md) · [Java lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../075/lesson.md)
