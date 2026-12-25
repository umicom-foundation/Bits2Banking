<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/056/script.md

PURPOSE:
  Demonstrate the Java exercise “Test the exact output text”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 056 · Test the exact output text

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:27 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson56.java](Lesson56.java). Start with the unedited example. Cover the result until the first run.

**PowerShell on Windows**

```powershell
javac Lesson56.java
java Lesson56
```

**Ubuntu Bash**

```bash
javac Lesson56.java
java Lesson56
```

## 0:00–0:27 · Write down what should happen

*At the office workstation, Sara points to @image1. Zoom to the separator. Compare the expected and actual lines in a fixed-width font.*

**Sara.** My result looks right. Why does the test say the third line is wrong?

**Sammy.** Let’s make it easier to see the spaces. I’ll put a square bracket on either side of the text when the test fails. The brackets belong to the diagnostic. They won’t be part of the answer we’re checking.

## 0:27–1:12 · Follow the values

*Show the illustration full screen. Write down the three expected lines before running anything. Check the empty case first, then one name, then two. Underline the single space that should follow the comma in the last line.*

![Case 3 compares Check comma space Save with a result missing that space.](trace.svg)

**Sammy.** For each case we send the list to the formatter and keep the text it returns. Compare that text with the expected answer, character by character. The first difference is enough to fail the case. Now we can see exactly which input reveals a problem.

**Sara.** Why didn’t the first test notice the mistake?

**Sammy.** Trace the empty list. We return a line ending in none. There’s no pair of names, so that test never needs a comma.

## 1:12–2:23 · Test a formatted result by value

**Sara.** Where does the expected text come from?

**Sammy.** We wrote it into each case before calling the formatter. The expected method reads that component of the record. We compare it with the actual string using equals. We take the failure path only when the strings differ, and we print the case number to make it easy to locate.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
if (!actual.equals(test.expected())) {
```

![Java editor and PowerShell mock-up with the expected result for Lesson56.java](screen.svg)

```text
3 formats passed
```

**Sammy.** The unedited version reports three formats passed. We’ve checked the heading, the empty message and one gap between names. Passing this small set doesn’t answer what would happen with every possible name.

## 2:23–3:27 · Try the change

**Sara.** Which test can catch a comma with no space after it?

**Sammy.** Remove only the space after the comma in the formatter. Keep the three expected strings untouched. Run the program, then put the space back and run again.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Change `", "` to `","` inside append. Keep the third expected value unchanged. Recompile before each run.

![The space after the comma is missing.](practice.svg)

**Sammy.** The first two lists have no gap between names. Case three is the first one that needs a separator. Look inside the brackets. Check and Save are now too close together. Restoring that space brings us back to three successful cases. A useful failure message lets us see the value that actually came back.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

```java
import java.util.List;

public class Lesson56 {
    static String format(List<String> names) {
        StringBuilder out = new StringBuilder("Changed:");
        if (names.isEmpty()) out.append(" none");
        for (int i = 0; i < names.size(); ++i) {
            out.append(i == 0 ? " " : ", ").append(names.get(i));
        }
        return out.toString();
    }

    record Case(List<String> names, String expected) {}

    public static void main(String[] args) {
        var cases = List.of(
            new Case(List.of(), "Changed: none"),
            new Case(List.of("Save"), "Changed: Save"),
            new Case(List.of("Check", "Save"), "Changed: Check, Save")
        );
        int number = 0;
        for (Case test : cases) {
            ++number;
            String actual = format(test.names());
            if (!actual.equals(test.expected())) {
                System.err.println("Case " + number + " failed");
                System.err.println("[" + actual + "]");
                System.exit(1);
            }
        }
        System.out.println(number + " formats passed");
    }
}
```

[Practise this example](lesson.md) · [Previous script](../055/script.md) · [Recording guide](../index.md) · [Next script](../057/script.md)
