<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/035/lesson.md

PURPOSE:
  Teach the Java exercise “Read the sign of a change”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 035 · Read the sign of a change

[Video script](script.md) · [Lesson35.java](Lesson35.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Can positive counts produce a negative change?**

Now we have two versions of the same report. Write can appear once in each. The **change** is the later completed count minus the earlier one. Positive, zero and negative tell us which way the count moved.

## 1. Earlier and later readings

Draw three arrows on paper. Go from 3 to 4, from 4 to 4 and from 4 to 2. Count how far each arrow moves and in which direction.

![Subtract the earlier count from the later count.](trace.svg)

## 2. Return an integer difference

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

In `static int change(int before, int after)` the first `int` describes the result. The next two describe the inputs. The signs of the two inputs do not restrict the sign of the result.

Create `Lesson35.java` in your editor. Type the complete program or open [Lesson35.java](Lesson35.java).

```java
public class Lesson35 {
    static int change(int before, int after) {
        return after - before;
    }

    public static void main(String[] args) {
        System.out.println(change(3, 4));
        System.out.println(change(4, 4));
        System.out.println(change(4, 2));
    }
}
```

Trace the first call from the arguments to the subtraction. Four minus three gives one. The second call starts and ends at four. For the last one, move left two places. Which sign should we expect?

**Does static mean that change remembers the last two numbers?**

Static means this method belongs to the class and we can call it from main without constructing a lesson object. The two parameter values are supplied afresh on every call. Putting the subtraction inside the method fixes the direction once for the whole example.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Lesson35.java
java Lesson35
```

**Ubuntu Bash**

```bash
javac Lesson35.java
java Lesson35
```

![Java editor and PowerShell mock-up with the expected result for Lesson35.java](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
1
0
-2
```

One means the newer report shows one more completed check. Zero means the counts agree. Minus two means the newer report shows two fewer. The numbers alone can’t tell us the reason for the correction.

## 5. Try a change

**What if I accidentally read the files in the opposite order?**

Reverse just the last pair. Compare 2 followed by 4 instead of 4 followed by 2.

**In your editor** · Use `System.out.println(change(2, 4));` for the last line in main.

**Check your answer.** The first two answers stay at one and zero. The last one changes from minus two to plus two. If you ever doubt the sign, try a change whose direction you already know and check which value came first.

**If you get stuck.** Keep the two arguments in the order declared. The compiler can’t distinguish earlier and later when both arguments are integers.

A difference is meaningful only when the two numbers describe the same check.

[Previous lesson](../034/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../036/lesson.md)
