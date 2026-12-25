<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/074/script.md

PURPOSE:
  Demonstrate the Java exercise “Queue only the lines that need attention”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 074 · Queue only the lines that need attention

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:52 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson74.java](Lesson74.java) · [Brackets.java](../069/Brackets.java). Put the shared checker beside the main program. Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:31 · Keep a line number with its error

*At the Umicom office workstation, Adam points to @image1. Only line numbers 2 and 4 enter the queue.*

**Adam.** The first error in this list says line two. Did we accidentally skip the first line?

**Sammy.** We read it and found no bracket problem. Let’s look at what enters the queue. We’ll keep the original line number together with the result from the checker, and we’ll only save that pair if the checker reports a fault.

## 0:31–1:22 · Follow the example

*Show the illustration on @image1. Draw four numbered lines. Write `()`, `x]`, `[]` and `f(x` in that order. Next to each one, write OK or its error. Copy only the lines with errors into a second column, keeping the original numbers.*

![The first queued problem is from line 2. Looking at it leaves two problems waiting.](trace.svg)

**Adam.** There are two entries in that second column. Can’t I call them one and two?

**Sammy.** You can number the messages that way, but it won’t tell you where to edit the original file. The first message points to line two. The second belongs to line four. Keep the source location with each message.

## 1:22–2:44 · Save the line and result as one problem

**Adam.** Why use getFirst instead of removeFirst?

**Sammy.** This is a preview. We need the line and message while keeping the entry available for the next operation. `getFirst` reads the item without removing it. We check `isEmpty` beforehand because an empty deque has no first item to return.

*Switch @image1 to the editor. Zoom to the line below. The record `Problem` keeps the line number and the checker result. Starting from `first`, read `error()` to obtain the result, then `message()` to obtain its text. Run the program and pause on the result.*

```java
waiting.addLast(new Problem(i + 1, result));
```

![Editor and PowerShell mock-up for Lesson74.java showing the initial result.](screen.svg)

```text
Waiting 2
First 2 unexpected ]
```

**Sammy.** The output says two problems are waiting. We inspect the first one and see the unexpected closing square bracket on line 2. Looking at the first item doesn’t remove it, so we can show the same message again.

## 2:44–3:52 · Try the change

**Adam.** What happens to the second error if I fix the first one?

**Sammy.** Put an opening square bracket before the closing square bracket on line two. Keep the final expression as it is. Run from the beginning and count the entries that go into this new queue.

*Pause for a prediction. Change the second string from `x]` to `x[]`. Keep the last string as `f(x`. Save, recompile and rerun the program.*

![The remaining error keeps its original line number.](practice.svg)

**Sammy.** One problem remains. It’s first in the queue now, but it still says line 4. You could open the original file at that line without having to work out which earlier lines were correct.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../073/script.md) · [Recording guide](../index.md) · [Next script](../075/script.md)
