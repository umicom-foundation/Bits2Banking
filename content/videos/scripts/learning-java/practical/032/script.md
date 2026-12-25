<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/032/script.md

PURPOSE:
  Demonstrate the Java exercise “Keep the previous version”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 032 · Keep the previous version

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson32.java](Lesson32.java). Start with the unedited example. Cover the result until the first run.

**Windows PowerShell**

```powershell
javac Lesson32.java
java Lesson32
```

**Ubuntu Bash**

```bash
javac Lesson32.java
java Lesson32
```

## 0:00–0:26 · Two versions of one check

*At the office workstation, Islam points to @image1. Reveal the original first. Leave it on the left while you change only the version on the right.*

**Islam.** How can I show what changed if the earlier number has already gone?

**Sammy.** Before we record the new count, let’s keep the old row. We want two versions of Write on the screen together. That gives us a way to check the change and still answer the question about the earlier figure.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Label two columns Before and After. Put three under Before. We’ll make the new completed count four while keeping the name and plan the same.*

![The earlier version keeps its original count.](trace.svg)

**Sammy.** Find the line that creates the earlier row and stop there. We have only one version so far. Now follow the next step. We need the same name, the same plan and just one different count. Look at the two output statements before running them.

## 1:07–2:13 · Make a second record

**Islam.** Can I write after equals before and then give after a different count?

**Sammy.** Assignment alone would give two references to one record. The components of that record are final. Instead, take the name and plan from before and use them with the revised count to construct another Row. Both records are now available to the output lines.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
var after = new Row(before.name(), before.plan(), 4);
```

![Java editor and PowerShell mock-up with the expected result for Lesson32.java](screen.svg)

```text
Before 3
After 4
```

**Sammy.** The first line still says three. The second says four. The example deliberately uses simple fields. If a row later holds an editable list, you’ll need to decide whether both versions should share that list.

## 2:13–3:09 · Try the change

**Islam.** What if I’m correcting the figure downwards?

**Sammy.** Set the revised count to 2. Leave the earlier 3 untouched. Save and run the example again.

*Wait for an answer. Use `var after = new Row(before.name(), before.plan(), 2);`.*

**Sammy.** Before still reads three and After now reads two. A correction can go either way. If we had simply changed the original, we’d have lost the number we need for the comparison. Try to explain which line gives you two versions before looking at the output.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```java
public class Lesson32 {
    record Row(String name, int plan, int done) {}

    public static void main(String[] args) {
        var before = new Row("Write", 4, 3);
        var after = new Row(before.name(), before.plan(), 4);
        System.out.println("Before " + before.done());
        System.out.println("After " + after.done());
    }
}
```

[Practise this example](lesson.md) · [Previous script](../031/script.md) · [Recording guide](../index.md) · [Next script](../033/script.md)
