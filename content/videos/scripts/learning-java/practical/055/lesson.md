<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/055/lesson.md

PURPOSE:
  Teach the Java exercise “Join names without a trailing comma”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 055 · Join names without a trailing comma

[Video script](script.md) · [Lesson55.java](Lesson55.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**How do I know when to include a comma?**

The formatter takes a list of names and returns one line of text. It has to work for an empty list, a single name and several names. Let’s work out where the punctuation belongs before writing the loop or join operation.

## 1. Find the gaps

Write three names with space between them. Put a comma and one space in each gap. Count the gaps. Now try the exercise with just one name.

![Three names have two gaps. Each takes one comma followed by a space.](trace.svg)

## 2. Assemble the line in a StringBuilder

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson55.java` in your editor. Type the complete program or open [Lesson55.java](Lesson55.java).

```java
import java.util.List;

public class Lesson55 {
    static String format(List<String> names) {
        StringBuilder out = new StringBuilder("Changed:");
        if (names.isEmpty()) out.append(" none");
        for (int i = 0; i < names.size(); ++i) {
            out.append(i == 0 ? " " : ", ").append(names.get(i));
        }
        return out.toString();
    }

    public static void main(String[] args) {
        System.out.println(format(List.of("Check", "Save", "Write")));
        System.out.println(format(List.of()));
    }
}
```

**Find this line**

```java
out.append(i == 0 ? " " : ", ").append(names.get(i));
```

Read the two calls to `append` in order. First add the spacing for this position, then append the name at index `i`. Both calls work on the same builder.

We’re going to return the complete line as text. That lets us inspect it before we decide where to display it. Begin with the heading. Add a space before the first name and a comma followed by one space between successive names.

**How can we call append twice on one line?**

Append adds characters and returns the same builder, which lets us append the next part immediately. We add the gap and then the name. A final call to toString gives our caller the finished line. We use a fresh builder inside every call so the second result starts clean.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Lesson55.java
java Lesson55
```

**Ubuntu Bash**

```bash
javac Lesson55.java
java Lesson55
```

![Java editor and PowerShell mock-up with the expected result for Lesson55.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Changed: Check, Save, Write
Changed: none
```

The three names use two commas. The second example has an empty list and displays Changed followed by the word none. That gives the reader an answer even when no names were selected.

## 5. Try a change

**What do we get when there’s exactly one name?**

Replace the first list with a list containing just Save. Keep the empty example in place. Look closely on both sides of the word Save.

Use `format(List.of("Save"))` in the first call to println. Save, compile and run again.

**Check your answer.** You should see a single space before Save and no comma after it. The empty example still says none. That gives us three useful cases for checking this function, no names, one name and several names.

![A single name needs no separator.](practice.svg)

**If you get stuck.** Return `out.toString()` from the method. The declared return type is String.

Next we’ll make the program check those details even when the difference is a single space.

[Previous lesson](../054/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../056/lesson.md)
