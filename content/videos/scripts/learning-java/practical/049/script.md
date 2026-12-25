<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/049/script.md

PURPOSE:
  Demonstrate the Java exercise “Give each view a named value”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 049 · Give each view a named value

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:09 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson49.java](Lesson49.java). Start with the unedited example. Cover the result until the first run.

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

## 0:00–0:26 · Map each word to one choice

*At the office workstation, Adam points to @image1. Trace one word from the terminal to the named value and finally to the message.*

**Adam.** I can already compare a word with all. Why would I want to turn it into something else?

**Sammy.** We only need to recognise the spelling once. After that, I’d like every part of the program to use the same two choices. Let’s give those choices names in the language. A type with a fixed set of named values is called an enumeration.

## 0:26–1:07 · Follow the values

*Show the illustration full screen. Draw a line down the middle of a page. On the left write the two words a user can type. On the right write the two members of Mode from the example. Connect each accepted word to its member.*

![The word all selects the first member of Mode and produces Every row.](trace.svg)

**Sammy.** We’re going to follow all across that line. First the command gives us some text. Then we translate it into a member of Mode. When we decide which message to display we can use that member directly. There’s no need to check the spelling again.

**Adam.** Where would I put a different spelling if I wanted to accept one?

**Sammy.** Right here, where the word comes in. Two spellings could lead to the same choice. Everything that uses the choice could stay as it is.

## 1:07–2:13 · Assign an enum in a switch

**Adam.** Why is there no break at the end of each case?

**Sammy.** The arrow form of this switch runs the matching arm without continuing into the next one. Each accepted text value selects a member of Mode. The default block stops an unknown choice. Its return also makes it clear to the compiler that execution cannot continue with an unassigned local variable.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
case "all" -> mode = Mode.ALL;
```

![Java editor and PowerShell mock-up with the expected result for Lesson49.java](screen.svg)

```text
Every row
```

**Sammy.** The display says Every row. We’ve reached the branch for the first member. The other member describes a view limited to rows that changed. There’s no third choice for a typing mistake.

## 2:13–3:09 · Try the change

**Adam.** Will the command still work if I type ALL in capitals?

**Sammy.** Try the capital letters A, L, L together. Then use changes in lowercase. Leave the program as it is.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Run `java Lesson49 ALL`.

Look for `Unknown mode`. Now try the other accepted word. Run `java Lesson49 changes`.

![A recognised word selects a named value.](practice.svg)

**Sammy.** The uppercase argument is rejected by this interface. The second command displays Changed rows. The spelling we accept at the terminal and the names we use in the program are two decisions we can make separately. Keep the list of valid choices short enough that you can check every one.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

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

[Practise this example](lesson.md) · [Previous script](../048/script.md) · [Recording guide](../index.md) · [Next script](../050/script.md)
