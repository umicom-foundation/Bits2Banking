<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/050/lesson.md

PURPOSE:
  Teach the Java exercise “Find the last space in a row”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 050 · Find the last space in a row

[Video script](script.md) · [Lesson50.java](Lesson50.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Where does the name end?**

A field is one piece of information in a row. In `Write report advanced` the first field is the name and the second is the status. The name itself contains a space.

## 1. Mark the boundary between fields

Copy Write report advanced. Underline Write report. Circle advanced. Mark just the space that falls between the underline and the circle.

![The last space separates the name Write report from the status advanced.](trace.svg)

## 2. Use the last index of a space

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson50.java` in your editor. Type the complete program or open [Lesson50.java](Lesson50.java).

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

**Find this line**

```java
int split = line.lastIndexOf(' ');
```

`lastIndexOf` returns 12 here and would return −1 if the space were absent. `substring(0, split)` stops just before the space. Starting the second field at 13 skips it.

Starting from the left would stop us after Write. Try it from the right. We reach the gap just before advanced. Everything to its left belongs to the name. To read the status, move one character past that gap.

**If the space is at position twelve, does the name include it?**

The end position for the first substring is excluded. That gives us every character before the separator, including the earlier space inside the name. The second substring starts one position later. When the search returns minus one, there is no separator to use.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![Java editor and PowerShell mock-up with the expected result for Lesson50.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Name Write report
Status advanced
```

The first output line keeps Write report together. The other gives us advanced. We’ve separated the two pieces, but we haven’t yet checked whether advanced is an approved status. That’s a separate decision.

## 5. Try a change

**Can I see what happens when the separator is missing?**

Use just Write for the input line. Then try Write followed by one space and nothing else. Keep that last space inside the quotes.

Set `line` to `"Write"`, then to `"Write "`. Compile and run each version.

**Check your answer.** The first line has no separator. The second has a separator but no status after it. Both runs report Missing field. Go back to the original and check that the space inside the name survives.

![Check the separator before slicing the string.](practice.svg)

**If you get stuck.** Use `line.length()` for the string length. The last possible character position is one less than that length.

The last-space rule works because this format uses a single word for every status.

[Previous lesson](../049/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../051/lesson.md)
