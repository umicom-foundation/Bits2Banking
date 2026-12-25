<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/050/script.md

PURPOSE:
  Demonstrate the Java exercise “Find the last space in a row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 050 · Find the last space in a row

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson50.java](Lesson50.java). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
javac Lesson50.java
java Lesson50
```

**Ubuntu Bash**

```bash
javac Lesson50.java
java Lesson50
```

## 0:00–0:26 · Mark the boundary between fields

*At the office workstation, Sara points to @image1. Zoom in on the two gaps. Keep the gap within the name visible after the split.*

**Sara.** Our check is called Write report. How do I keep report as part of the name?

**Sammy.** Read the line from the other end. In the comparison we saved, every status is a single word at the end. That gives us a useful rule. The last space separates the status from the entire name, even if the name itself includes spaces.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Copy Write report advanced. Underline Write report. Circle advanced. Mark just the space that falls between the underline and the circle.*

![The last space separates the name Write report from the status advanced.](trace.svg)

**Sammy.** Starting from the left would stop us after Write. Try it from the right. We reach the gap just before advanced. Everything to its left belongs to the name. To read the status, move one character past that gap.

**Sara.** I counted thirteen characters up to that space. Why is there a twelve above it?

**Sammy.** Start with the W. Its position is zero. Move along one square at a time. The space after report is the thirteenth character, at position twelve.

## 1:07–2:13 · Use the last index of a space

**Sara.** If the space is at position twelve, does the name include it?

**Sammy.** The end position for the first substring is excluded. That gives us every character before the separator, including the earlier space inside the name. The second substring starts one position later. When the search returns minus one, there is no separator to use.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
int split = line.lastIndexOf(' ');
```

![Java editor and PowerShell mock-up with the expected result for Lesson50.java](screen.svg)

```text
Name Write report
Status advanced
```

**Sammy.** The first output line keeps Write report together. The other gives us advanced. We’ve separated the two pieces, but we haven’t yet checked whether advanced is an approved status. That’s a separate decision.

## 2:13–3:09 · Try the change

**Sara.** Can I see what happens when the separator is missing?

**Sammy.** Use just Write for the input line. Then try Write followed by one space and nothing else. Keep that last space inside the quotes.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Set `line` to `"Write"`, then to `"Write "`. Compile and run each version.

![Check the separator before slicing the string.](practice.svg)

**Sammy.** The first line has no separator. The second has a separator but no status after it. Both runs report Missing field. Go back to the original and check that the space inside the name survives. The last-space rule works because this format uses a single word for every status.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```java
public class Lesson50 {
    public static void main(String[] args) {
        String line = "Write report advanced";
        int split = line.lastIndexOf(' ');
        if (split <= 0 || split + 1 == line.length()) {
            System.err.println("Missing field");
            System.exit(1);
        }
        System.out.println("Name " + line.substring(0, split));
        System.out.println("Status " + line.substring(split + 1));
    }
}
```

[Practise this example](lesson.md) · [Previous script](../049/script.md) · [Recording guide](../index.md) · [Next script](../051/script.md)
