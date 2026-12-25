<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/043/script.md

PURPOSE:
  Demonstrate the Java exercise “Share the comparison rule”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 043 · Share the comparison rule

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg)

**Prepare** · [Lesson](lesson.md) · [Changes.java](Changes.java) · [Lesson43.java](Lesson43.java). Open the shared file and the caller in separate tabs.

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

## 0:00–0:29 · One rule in its own file

*At the office workstation, Sara points to @image1. Show the tab names before showing the code. Point to the call, switch to the rule and come back with the result.*

**Sara.** I’ve got the comparison working in my test. Do I have to type the same decisions again in the actual program?

**Sammy.** Let’s give the rule one home. One file will hold the two counts and the function that compares them. A smaller file will supply the two versions and display the answer. We’ll use that same rule when we open the two reports.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. In the editor open two tabs. In the first tab find the count type and the four possible labels. In the second tab look for the call that hands two versions to the rule.*

![The small caller supplies two pairs. The shared code returns advanced.](trace.svg)

**Sammy.** Save both files in the same practice folder. Start with four planned and three completed. Keep the plan fixed and move the completed count up to four. Follow that pair across to the shared function and bring the returned word back to the display.

## 1:16–2:40 · Compile a helper with its caller

**Sara.** Do both classes need a main method?

**Sammy.** Only the class we start needs the entry point in this example. The other class holds the nested Counts record and a static method. We qualify both with Changes to show where they come from. The compiler checks both source files together. We then start the class with main.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
System.out.println(Changes.classify(before, after));
```

![Java editor and PowerShell mock-up with the expected result for Lesson43.java](screen.svg)

```text
advanced
```

**Sammy.** We see advanced once. The shared code describes how to compare two valid count pairs. The small program supplies the values and decides when to print. That separation lets us try different inputs without changing a single decision.

## 2:40–3:48 · Try the change

**Sara.** Can I make it print replanned without changing the shared file?

**Sammy.** In the small program alone, change the later plan from 4 to 6. Leave the completed count at 4. Save and run again.

*Wait for an answer. Set `var after = new Changes.Counts(6, 4);` in `Lesson43.java` and compile both files again.*

**Sammy.** The plan comparison now wins. We get replanned from the same function. If you edited the shared decisions to produce that answer, undo that change and adjust the input in the small program instead. Keep the shared file in this folder. The next program will use it to compare two complete reports.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../042/script.md) · [Recording guide](../index.md) · [Next script](../044/script.md)
