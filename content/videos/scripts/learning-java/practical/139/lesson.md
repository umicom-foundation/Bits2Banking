<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/139/lesson.md

PURPOSE:
  Guide learners through the Java example. Write a report for one expression.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 139 · Write a report for one expression

[Video script](script.md) · [Lesson139.java](Lesson139.java) · [Infix.java](../101/Infix.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Calculate.java](../133/Calculate.java) · [Report.java](Report.java) · [Illustration](trace.svg) · [First run](screen.svg) · [Practice screen](practice.svg)

**Why do two different errors both point to column three?**

We’ll give the caller a single **report** for a line of text. It contains a success flag and the text to display. Conversion checks the order of the symbols. The builder checks the tree. The calculator checks each operation.

## 1. Find the stage that raised the message

1. Read `1+2*3` and work out its value. Find the line in the helper that puts an equals sign before a successful answer.
2. Read `2+*3`. After the plus we need a value. The converter stops at the star. No tree is built for this line.
3. Read `12/(3-3)`. The writing is valid. Follow the result from the division back to the column list.

![The star on the second line causes a syntax error. On the third line the slash has a zero divisor.](trace.svg)

**When I see column three, do I always go to the same place in the program to fix it?**

First look at the line you typed. In the second expression I’m pointing to a star straight after a plus. In the third expression the slash is in exactly the right place. It’s the value on the right of that slash that gives us the problem. Read the words after the column number.

## 2. Prepare the Java example

Use the [Java setup and practice folder](../index.md) instructions if you need them. Open the practice folder in your editor and terminal. Use JDK 21. Keep the exact capital letters in the filenames.

Save [Infix.java](../101/Infix.java), [ExpressionTree.java](../113/ExpressionTree.java), [Operation.java](../130/Operation.java), [Calculate.java](../133/Calculate.java) and [Report.java](Report.java) in that folder. Keep these files side by side. Create `Lesson139.java` in the practice folder. Type the example or open [Lesson139.java](Lesson139.java).

**`Report.java`**

The converter supplies a message for incorrect syntax. The builder can reject a tree that exceeds its size limit. For a valid tree, use the index returned by the calculation to find the original column.

```java
public class Report {
    public record Row(boolean ok, String text) {}

    public static Row report(String text) {
        var plan = Infix.convert(text);
        if (!plan.ok()) {
            String place = plan.column() == 0 ? "end" : "col " + plan.column();
            return new Row(false, place + " " + plan.problem());
        }
        try {
            var nodes = ExpressionTree.build(plan.postfix());
            var result = Calculate.at(nodes, nodes.size() - 1);
            if (result.ok()) return new Row(true, "= " + result.value());
            // The builder appends one node per token, in the same order.
            int column = plan.columns().get(result.index());
            return new Row(false, "col " + column + " " + result.problem());
        } catch (IllegalArgumentException error) {
            return new Row(false, error.getMessage());
        }
    }
}
```

**Lesson139.java**

```java
public class Lesson139 {
    public static void main(String[] args) {
        String[] lines = {"1+2*3", "2+*3", "12/(3-3)"};
        for (String text : lines) {
            var row = Report.report(text);
            System.out.println(row.text());
        }
    }
}
```

**Read this line again**

```java
var row = Report.report(text);
```

**Why does the Java loop make a new call for each string?**

Each expression needs its own conversion result and its own tree. Look at where those variables are declared in the report method. When it returns we keep the row. The next call starts with the next string and its own local variables.

## 3. Compile and run

Save the files. Run the first command for your system. If it finishes without an error, run the second command.

**Windows PowerShell**

```powershell
javac Infix.java ExpressionTree.java Operation.java Calculate.java Report.java Lesson139.java
java Lesson139
```

**Ubuntu Bash**

```bash
javac Infix.java ExpressionTree.java Operation.java Calculate.java Report.java Lesson139.java
java Lesson139
```

![Editor and PowerShell mock-up showing Lesson139.java and the expected result.](screen.svg)

## 4. Read the result

```text
= 7
col 3 expected value
col 3 division by zero
```

The first line shows a value. The next two lines both name column 3. The messages tell you which part of the work stopped. Each line starts with a fresh call to the report function.

## 5. Try a change

**Where do we point if I finish typing just after a plus sign?**

1. Replace `"2+*3"` with `"2+"` and `"12/(3-3)"` with `"12/3"` in the list.
2. Look for an error at the end of the second expression and a value for the third.
3. Save the file, compile again and repeat the run command.

![Practice mock-up. The missing value belongs at the end of the second line.](practice.svg)

**Expected output after the change**

```plaintext
= 7
end expected value
= 4
```

That’s an interesting one. There’s no next character for me to point at. We use the word end. Now look at the following expression. There’s a complete division and this time its divisor is three. We should still see the answer four.

**One more check.** Replace the second expression with `""`. Expect `end expected value`. The program has a line to process even when there are no characters on it.

## If you get a different result

If the message after `2+` names a column, check how the helper handles the converter’s column zero. It marks the end of the line.

If the compiler cannot find a class, check the filenames and compile all the files in the command together.

[Previous lesson](../138/lesson.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next lesson](../140/lesson.md)
