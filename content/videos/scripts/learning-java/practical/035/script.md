<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/035/script.md

PURPOSE:
  Demonstrate the Java exercise “Read the sign of a change”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 035 · Read the sign of a change

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson35.java](Lesson35.java). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · Earlier and later readings

*At the office workstation, Islam points to @image1. Point at the tail of each arrow before its head. Trace the last arrow from right to left.*

**Islam.** Both reports have positive counts. How did we get a negative answer?

**Sammy.** The result tells us how much the count moved. Put the earlier figure on the left and the later one on the right. We’ll always subtract the earlier figure from the later one. That gives the sign a consistent meaning.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Draw three arrows on paper. Go from 3 to 4, from 4 to 4 and from 4 to 2. Count how far each arrow moves and in which direction.*

![Subtract the earlier count from the later count.](trace.svg)

**Sammy.** Trace the first call from the arguments to the subtraction. Four minus three gives one. The second call starts and ends at four. For the last one, move left two places. Which sign should we expect?

## 1:07–2:13 · Return an integer difference

**Islam.** Does static mean that change remembers the last two numbers?

**Sammy.** Static means this method belongs to the class and we can call it from main without constructing a lesson object. The two parameter values are supplied afresh on every call. Putting the subtraction inside the method fixes the direction once for the whole example.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
return after - before;
```

![Java editor and PowerShell mock-up with the expected result for Lesson35.java](screen.svg)

```text
1
0
-2
```

**Sammy.** One means the newer report shows one more completed check. Zero means the counts agree. Minus two means the newer report shows two fewer. The numbers alone can’t tell us the reason for the correction.

## 2:13–3:09 · Try the change

**Islam.** What if I accidentally read the files in the opposite order?

**Sammy.** Reverse just the last pair. Compare 2 followed by 4 instead of 4 followed by 2.

*Wait for an answer. Use `System.out.println(change(2, 4));` for the last line in main.*

**Sammy.** The first two answers stay at one and zero. The last one changes from minus two to plus two. If you ever doubt the sign, try a change whose direction you already know and check which value came first. A difference is meaningful only when the two numbers describe the same check.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../034/script.md) · [Recording guide](../index.md) · [Next script](../036/script.md)
