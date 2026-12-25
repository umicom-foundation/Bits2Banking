<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/073/script.md

PURPOSE:
  Demonstrate the Java exercise “Compare a stack with a queue”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 073 · Compare a stack with a queue

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:37 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson73.java](Lesson73.java). Open the unedited example in the editor and keep the result covered.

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

## 0:00–0:30 · Choose which item should come out first

*At the Umicom office workstation, Islam points to @image1. Insert 1, 2 and 3 in both structures.*

**Islam.** The checker finds a problem on line one, then two, then three. If I put them on a stack, which one will I read first?

**Sammy.** Line three. That was exactly what we wanted when we were closing nested groups. Now imagine you’re reading an error list from the top of a file. You might prefer to see the first problem first. Let’s compare the two orders.

## 0:30–1:19 · Follow the example

*Show the illustration on @image1. Write 1, 2 and 3 in a column, with 3 on top. Write the same numbers from left to right on another row. Remove from the top of the column and the left of the row. Cross out each number as you read it.*

![A stack takes 3 first. A queue takes 1 first.](trace.svg)

**Islam.** What do we call the one where line one comes out first?

**Sammy.** A queue. Add the next item at the back and take the oldest one from the front. We call that first in, first out. The stack and the queue both received the same three numbers. Watch the first line of output.

## 1:19–2:33 · Read from the correct end

**Islam.** Both variables have the same type. Where did the order change?

**Sammy.** Look at how the values go in. `push` puts the latest value at the front. `addLast` puts it at the back. Both `pop` and `removeFirst` take from the front. Using different insertion ends gives the two orders we wanted.

*Switch @image1 to the editor. Zoom to the line below. The two deques are separate objects. `push` inserts at the front of one. `addLast` inserts at the back of the other. Trace the first pair of removals. Run the program and pause on the result.*

```java
+ "  Queue " + waiting.removeFirst());
```

![Editor and PowerShell mock-up for Lesson73.java showing the initial result.](screen.svg)

```text
Stack 3  Queue 1
Stack 2  Queue 2
Stack 1  Queue 3
```

**Sammy.** The stack gives 3 while the queue gives 1. They both give 2 on the second pass. The last pass makes the difference clear again. One structure reverses this sequence and the other preserves it.

## 2:33–3:37 · Try the change

**Islam.** Is there a way to compare them without that middle number matching?

**Sammy.** Give each structure one more line number before you start taking anything out. Draw four spaces for the results. Read one sequence backwards and the other forwards.

*Pause for a prediction. Include line 4 in the input. Change the loop test to `line <= 4`. Save, recompile and rerun the program.*

![The stack starts with 4. The queue still starts with 1.](practice.svg)

**Sammy.** The stack now starts at 4 and counts down. The queue still starts at 1 and counts up. With four entries, none of the positions match. That doesn’t change how either structure works.

## Source for the recording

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

[Practise the example](lesson.md) · [Previous script](../072/script.md) · [Recording guide](../index.md) · [Next script](../074/script.md)
