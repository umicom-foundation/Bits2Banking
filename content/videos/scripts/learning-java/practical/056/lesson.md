<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/056/lesson.md

PURPOSE:
  Teach the Java exercise “Test the exact output text”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 056 · Test the exact output text

[Video script](script.md) · [Lesson56.java](Lesson56.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**Would my test notice one missing space?**

A test gives the formatter an input, compares the returned text with the expected text and tells you when they differ. We’ll use three short lists so you can check the punctuation by eye.

## 1. Write down what should happen

Write down the three expected lines before running anything. Check the empty case first, then one name, then two. Underline the single space that should follow the comma in the last line.

![Case 3 compares Check comma space Save with a result missing that space.](trace.svg)

## 2. Test a formatted result by value

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson56.java` in your editor. Type the complete program or open [Lesson56.java](Lesson56.java).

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

**Find this line**

```java
if (!actual.equals(test.expected())) {
```

The record accessor `expected()` supplies the reference text. `equals` compares the contents and `!` makes the condition true on a mismatch. Check the case number before changing the formatter.

For each case we send the list to the formatter and keep the text it returns. Compare that text with the expected answer, character by character. The first difference is enough to fail the case. Now we can see exactly which input reveals a problem.

**Where does the expected text come from?**

We wrote it into each case before calling the formatter. The expected method reads that component of the record. We compare it with the actual string using equals. We take the failure path only when the strings differ, and we print the case number to make it easy to locate.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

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

![Java editor and PowerShell mock-up with the expected result for Lesson56.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
3 formats passed
```

The unedited version reports three formats passed. We’ve checked the heading, the empty message and one gap between names. Passing this small set doesn’t answer what would happen with every possible name.

## 5. Try a change

**Which test can catch a comma with no space after it?**

Remove only the space after the comma in the formatter. Keep the three expected strings untouched. Run the program, then put the space back and run again.

Change `", "` to `","` inside append. Keep the third expected value unchanged. Recompile before each run.

**Check your answer.** The first two lists have no gap between names. Case three is the first one that needs a separator. Look inside the brackets. Check and Save are now too close together. Restoring that space brings us back to three successful cases.

![The space after the comma is missing.](practice.svg)

**If you get stuck.** Check that the exclamation mark is outside `equals`. It turns a failed comparison into the condition for the error message.

After restoring the space, save the file. Recompile and run the original three cases again. Check that you get the first result back.

A useful failure message lets us see the value that actually came back.

[Previous lesson](../055/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../057/lesson.md)
