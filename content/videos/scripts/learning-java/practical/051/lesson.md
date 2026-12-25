<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/051/lesson.md

PURPOSE:
  Teach the Java exercise “Decide whether one row belongs”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 051 · Decide whether one row belongs

[Video script](script.md) · [Lesson51.java](Lesson51.java) · [Illustration](trace.svg) · [Screen](screen.svg)

**When should I see an unchanged row?**

A predicate is a function that answers a yes or no question. Here it takes a row and the requested view. Its answer decides whether we display that row.

## 1. Make a decision for one row

Draw two columns headed all and changes. Put Read unchanged under both. Tick the column where you expect that row to appear.

![Read stays in the report. The all view shows it and the changes view hides it.](trace.svg)

## 2. Return a boolean from a method

Open your [practice folder](../index.md) for JDK 21 in your editor and terminal. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson51.java` in your editor. Type the complete program or open [Lesson51.java](Lesson51.java).

```java
public class Lesson51 {
    record Row(String name, String status) {}
    enum Mode { ALL, CHANGES }

    static boolean show(Row row, Mode mode) {
        return mode == Mode.ALL || !row.status().equals("unchanged");
    }

    public static void main(String[] args) {
        var row = new Row("Read", "unchanged");
        System.out.println(show(row, Mode.ALL) ? "Show" : "Hide");
        System.out.println(show(row, Mode.CHANGES) ? "Show" : "Hide");
    }
}
```

**Find this line**

```java
return mode == Mode.ALL || !row.status().equals("unchanged");
```

The record gives us a `status()` method. For Read it returns `"unchanged"`. In the second call both sides of `||` are false and the caller prints `Hide`.

Our function answers one yes or no question. Does this row belong in the selected view? A function that returns that kind of answer is often called a predicate. Follow the first call. Asking for every row is enough to say yes straight away.

**Why compare the mode with two equals signs when we used equals for the command word?**

Mode is an enumeration. The mode we pass in is one of its named constants, so we can compare it directly with the constant ALL. The status is text. There we still use the equals method to compare characters. The exclamation mark reverses the answer.

## 3. Build and run

Choose one system. Enter one command at a time and stop if compilation fails.

**PowerShell on Windows**

```powershell
javac Lesson51.java
java Lesson51
```

**Ubuntu Bash**

```bash
javac Lesson51.java
java Lesson51
```

![Java editor and PowerShell mock-up with the expected result for Lesson51.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Show
Hide
```

The two calls print Show and Hide. The first one asked for every row. The second needed a change and Read hadn’t changed. We still have the same row available for another question.

## 5. Try a change

**What if Read advances by one check on the next run?**

Replace the status of Read with advanced. Leave the two mode arguments alone. Predict the two answers and run it again.

Use `new Row("Read", "advanced")` in the declaration of row. Save, compile and run again.

**Check your answer.** Both answers are now Show. Every row belongs in the first view, and the new status also meets the second condition. Notice we never had to edit the rule to make that happen.

![A changed row passes both choices.](practice.svg)

**If you get stuck.** Call `row.status()` to read the component. Keep `Mode.ALL` outside quotation marks.

Next we’ll let the same kind of decision work through the whole list.

[Previous lesson](../050/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/review-reports.md) · [Next lesson](../052/lesson.md)
