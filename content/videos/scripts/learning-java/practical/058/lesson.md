<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/058/lesson.md

PURPOSE:
  Teach the Java exercise “Check the saved total”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 058 · Check the saved total

[Video script](script.md) · [Lesson58.java](Lesson58.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**How can I check the total independently?**

A saved total can be wrong even when it looks plausible. We’ll use the four rows directly in the program, calculate how many changed, then compare the whole summary line with the one we expect.

## 1. Recount from the detail rows

Write down added, unchanged, removed and advanced. Start at zero. Write the running total alongside each word. The four totals should be one, one, two and three.

![Adding one for each changed row gives running totals of 1, 1, 2 and 3.](trace.svg)

## 2. Build and compare the expected string

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson58.java` in your editor. Type the complete program or open [Lesson58.java](Lesson58.java).

**Lesson58.java** · Complete example

```java
import java.util.List;

public class Lesson58 {
    record Row(String name, String status) {}

    public static void main(String[] args) {
        var rows = List.of(
            new Row("Check", "added"), new Row("Read", "unchanged"),
            new Row("Save", "removed"), new Row("Write", "advanced")
        );
        String footer = "Changes 3";
        int count = 0;
        for (Row row : rows) {
            if (!row.status().equals("unchanged")) ++count;
        }
        String expected = "Changes " + count;
        if (!footer.equals(expected)) {
            System.err.println("Expected " + expected);
            System.exit(1);
        }
        System.out.println("Summary matches");
    }
}
```

**Find this line**

```java
String expected = "Changes " + count;
```

The expression begins with a string, so `+` appends the decimal form of the count. `footer.equals(expected)` then checks the entire line, including the space.

Here we use those same rows directly in the program so we can concentrate on the check. Start with the word Changes, add a space and attach the number we calculated. Compare the whole line with the one we were given.

**Why do we compare the whole line instead of converting the last character into a number?**

A total can have more than one digit. We already have a number we counted ourselves. When we join the heading to that integer, Java gives us the expected text. Equals checks every character, including the single space before the digits.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Lesson58.java
java Lesson58
```

**Ubuntu Bash**

```bash
javac Lesson58.java
java Lesson58
```

![Java editor and PowerShell mock-up with the expected result for Lesson58.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Summary matches
```

The two lines agree. We see Summary matches. This is a check on the saved total, assuming the individual statuses are valid. Two different reports could still have the same total, so the count alone can’t tell us whether they contain the same rows.

## 5. Try a change

**Would a changed label get past this check?**

Keep the saved total of three. Change the status for Read from unchanged to reduced and run again. Don’t edit the line that calculates the expected value.

Change the Read row to `new Row("Read", "reduced")`. Leave the footer string alone. Save, compile and run again.

**Check your answer.** Now all four rows describe changes. The program asks for Changes four because the saved summary is still three. Restore the original row. We need to check the status words themselves as well, which is what we’ll do next.

![The recount detects the outdated summary.](practice.svg)

**If you get stuck.** Keep the expected line separate from the input. If you copy the saved footer into the expected variable, the comparison will always agree.

Calculating an answer independently gives us something useful to compare with the saved figure.

[Previous lesson](../057/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../059/lesson.md)
