<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/049/lesson.md

PURPOSE:
  Teach the Java exercise “Give each view a named value”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 049 · Give each view a named value

[Video script](script.md) · [Lesson49.java](Lesson49.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can two words become one type?**

An enumeration gives a name to each choice in a fixed set. Here the set has just two members. Once we’ve chosen one, the rest of the program can use it without reading the command again.

## 1. Map each word to one choice

Draw a line down the middle of a page. On the left write the two words a user can type. On the right write the two members of Mode from the example. Connect each accepted word to its member.

![The word all selects the first member of Mode and produces Every row.](trace.svg)

## 2. Assign an enum in a switch

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson49.java` in your editor. Type the complete program or open [Lesson49.java](Lesson49.java).

```java
public class Lesson49 {
    enum Mode { ALL, CHANGES }

    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Choose all or changes");
            System.exit(2);
        }
        Mode mode;
        switch (args[0]) {
            case "all" -> mode = Mode.ALL;
            case "changes" -> mode = Mode.CHANGES;
            default -> {
                System.err.println("Unknown mode");
                System.exit(2);
                return;
            }
        }
        if (mode == Mode.ALL) System.out.println("Every row");
        else System.out.println("Changed rows");
    }
}
```

**Find this line**

```java
case "all" -> mode = Mode.ALL;
```

Read the arrow from left to right. The string in quotes is a possible input. `Mode.ALL` is the value assigned when that input matches. There is no fall-through to the next case.

We’re going to follow all across that line. First the command gives us some text. Then we translate it into a member of Mode. When we decide which message to display we can use that member directly. There’s no need to check the spelling again.

**Why is there no break at the end of each case?**

The arrow form of this switch runs the matching arm without continuing into the next one. Each accepted text value selects a member of Mode. The default block stops an unknown choice. Its return also makes it clear to the compiler that execution cannot continue with an unassigned local variable.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Lesson49.java
java Lesson49 all
```

**Ubuntu Bash**

```bash
javac Lesson49.java
java Lesson49 all
```

![Java editor and PowerShell mock-up with the expected result for Lesson49.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Every row
```

The display says Every row. We’ve reached the branch for the first member. The other member describes a view limited to rows that changed. There’s no third choice for a typing mistake.

## 5. Try a change

**Will the command still work if I type ALL in capitals?**

Try the capital letters A, L, L together. Then use changes in lowercase. Leave the program as it is.

Run `java Lesson49 ALL`.

Look for `Unknown mode`. Now try the other accepted word. Run `java Lesson49 changes`.

**Check your answer.** The uppercase argument is rejected by this interface. The second command displays Changed rows. The spelling we accept at the terminal and the names we use in the program are two decisions we can make separately.

![A recognised word selects a named value.](practice.svg)

**If you get stuck.** Use JDK 21 and match the case of the enum names. The switch compares the supplied strings exactly.

Keep the list of valid choices short enough that you can check every one.

[Previous lesson](../048/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../050/lesson.md)
