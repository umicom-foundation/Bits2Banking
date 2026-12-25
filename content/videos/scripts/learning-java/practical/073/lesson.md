<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/073/lesson.md

PURPOSE:
  Teach the Java exercise “Compare a stack with a queue”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 073 · Compare a stack with a queue

[Video script](script.md) · [Lesson73.java](Lesson73.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**The checker finds a problem on line one, then two, then three. If I put them on a stack, which one will I read first?**

A queue makes the earliest waiting item available first. This is called first in, first out, or FIFO. A stack uses last in, first out, or LIFO.

## 1. Choose which item should come out first

Write 1, 2 and 3 in a column, with 3 on top. Write the same numbers from left to right on another row. Remove from the top of the column and the left of the row. Cross out each number as you read it.

![A stack takes 3 first. A queue takes 1 first.](trace.svg)

**What do we call the one where line one comes out first?**

A queue. Add the next item at the back and take the oldest one from the front. We call that first in, first out. The stack and the queue both received the same three numbers. Watch the first line of output.

## 2. Read from the correct end

Open the [Java practice folder and setup](../index.md) in your editor and terminal. Use JDK 21. Match the capital letters in the class name and filename.

Create `Lesson73.java` in your editor. Type the complete example below or save [Lesson73.java](Lesson73.java) in your practice folder.

```java
import java.util.ArrayDeque;
import java.util.Deque;

public class Lesson73 {
    public static void main(String[] args) {
        Deque<Integer> latest = new ArrayDeque<>();
        Deque<Integer> waiting = new ArrayDeque<>();
        for (int line = 1; line <= 3; ++line) {
            latest.push(line);
            waiting.addLast(line);
        }
        while (!waiting.isEmpty()) {
            System.out.println("Stack " + latest.pop()
                    + "  Queue " + waiting.removeFirst());
        }
    }
}
```

**Read this line again**

```java
+ "  Queue " + waiting.removeFirst());
```

The two deques are separate objects. `push` inserts at the front of one. `addLast` inserts at the back of the other. Trace the first pair of removals.

**Both variables have the same type. Where did the order change?**

Look at how the values go in. `push` puts the latest value at the front. `addLast` puts it at the back. Both `pop` and `removeFirst` take from the front. Using different insertion ends gives the two orders we wanted.

## 3. Compile and run

Use the commands for your system. The first compiles the program. If it reports an error, fix it before entering the second command.

**PowerShell on Windows**

```powershell
javac Lesson73.java
java Lesson73
```

**Bash on Ubuntu**

```bash
javac Lesson73.java
java Lesson73
```

![Editor and PowerShell mock-up for Lesson73.java showing the initial result.](screen.svg)

The PowerShell panel shows the expected result. Line numbers in the editor refer to the example above.

## 4. Read the result

```text
Stack 3  Queue 1
Stack 2  Queue 2
Stack 1  Queue 3
```

The stack gives 3 while the queue gives 1. They both give 2 on the second pass. The last pass makes the difference clear again. One structure reverses this sequence and the other preserves it.

## 5. Try a change

**Is there a way to compare them without that middle number matching?**

1. Include line 4 in the input. Change the loop test to `line <= 4`.
2. Write the insertion order twice. Circle the first value each structure will return.
3. Save the change and repeat both commands in section 3. Recompile before you compare the output.

![The stack starts with 4. The queue still starts with 1.](practice.svg)

**Expected output after the change**

```plaintext
Stack 4  Queue 1
Stack 3  Queue 2
Stack 2  Queue 3
Stack 1  Queue 4
```

**Check your answer.** The stack now starts at 4 and counts down. The queue still starts at 1 and counts up. With four entries, none of the positions match. That doesn’t change how either structure works.

**One more check.** The example inserts one item into each structure on every pass and removes one from each together. That’s why checking the queue alone is enough here. Independent collections need independent checks.

[Previous lesson](../072/lesson.md) · [Java lessons](../index.md) · [Compare the algorithms](../../../learning-cpp/practical/bracket-checker.md) · [Next lesson](../074/lesson.md)
