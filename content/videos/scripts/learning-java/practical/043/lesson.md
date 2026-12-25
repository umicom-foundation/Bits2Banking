<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/043/lesson.md

PURPOSE:
  Teach the Java exercise “Share the comparison rule”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 043 · Share the comparison rule

[Video script](script.md) · [Changes.java](Changes.java) · [Lesson43.java](Lesson43.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can two programs use one copy of the rule?**

The comparison from [lesson 39](../039/lesson.md) knows nothing about filenames. That makes it a good candidate to reuse. Put the count type and decision in one file and the demonstration in another.

## 1. One rule in its own file

In the editor open two tabs. In the first tab find the count type and the four possible labels. In the second tab look for the call that hands two versions to the rule.

![The small caller supplies two pairs. The shared code returns advanced.](trace.svg)

## 2. Compile a helper with its caller

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

Save the shared file first. Then save the shorter caller in the same folder.

**Changes.java** · Shared comparison rule

```java
public class Changes {
    record Counts(int plan, int done) {}

    static String classify(Counts before, Counts after) {
        if (before.plan() != after.plan()) return "replanned";
        if (after.done() > before.done()) return "advanced";
        if (after.done() < before.done()) return "reduced";
        return "unchanged";
    }
}
```

**Lesson43.java** · Program to run

```java
public class Lesson43 {
    public static void main(String[] args) {
        var before = new Changes.Counts(4, 3);
        var after = new Changes.Counts(4, 4);
        System.out.println(Changes.classify(before, after));
    }
}
```

Save both files in the same practice folder. Start with four planned and three completed. Keep the plan fixed and move the completed count up to four. Follow that pair across to the shared function and bring the returned word back to the display.

### Read the two files together

1. Open `Changes.java`. The outer class is called `Changes`. The record named `Counts` is declared inside it. Outside this class we use `Changes.Counts` to say which type we mean.
2. The comparison is a static method. Its parameters are the two versions. There is no need to construct a separate `Changes` instance.
3. Open `Lesson43.java` and find `main`. It creates the two inputs, calls `Changes.classify` and prints the returned text. Start this class when running the example.

**Do both classes need a main method?**

Only the class we start needs the entry point in this example. The other class holds the nested Counts record and a static method. We qualify both with Changes to show where they come from. The compiler checks both source files together. We then start the class with main.

## 3. Build and run

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `Changes.java`, `Lesson43.java`. Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Changes.java Lesson43.java
java Lesson43
```

**Ubuntu Bash**

```bash
javac Changes.java Lesson43.java
java Lesson43
```

![Java editor and PowerShell mock-up with the expected result for Lesson43.java](screen.svg)

The illustration shows the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
advanced
```

We see advanced once. The shared code describes how to compare two valid count pairs. The small program supplies the values and decides when to print. That separation lets us try different inputs without changing a single decision.

## 5. Try a change

**Can I make it print replanned without changing the shared file?**

In the small program alone, change the later plan from 4 to 6. Leave the completed count at 4. Save and run again.

**In your editor** · Set `var after = new Changes.Counts(6, 4);` in `Lesson43.java` and compile both files again.

**Check your answer.** The plan comparison now wins. We get replanned from the same function. If you edited the shared decisions to produce that answer, undo that change and adjust the input in the small program instead.

**If you get stuck.** Keep both files together without package declarations. Run `java Lesson43`, with no file extension, after compilation.

Keep the shared file in this folder. The next program will use it to compare two complete reports.

[Previous lesson](../042/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../044/lesson.md)
