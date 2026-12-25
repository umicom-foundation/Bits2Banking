<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/139/script.md

PURPOSE:
  Present the Java demonstration. Write a report for one expression.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 139 · Write a report for one expression

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson139.java](Lesson139.java) · [Infix.java](../101/Infix.java) · [ExpressionTree.java](../113/ExpressionTree.java) · [Operation.java](../130/Operation.java) · [Calculate.java](../133/Calculate.java) · [Report.java](Report.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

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

## 0:00–0:34 · Convert, build and calculate

*Adam turns to Sammy. Show @image1 full screen. Leave time to read the first expression.*

**Adam.** Sammy, I’ve got two messages pointing at column three. Have I made the same mistake twice?

**Sammy.** Let me see the two lines. They do both point to column three. I’ll put them next to each other. On one line the program didn’t even get as far as doing arithmetic. On the other it got all the way to the division.

## 0:34–1:23 · Find the stage that raised the message

*Zoom in on @image1. Read `1+2*3` and work out its value. Find the line in the helper that puts an equals sign before a successful answer. Read `2+*3`. After the plus we need a value. The converter stops at the star. No tree is built for this line. Read `12/(3-3)`. The writing is valid. Follow the result from the division back to the column list.*

![The star on the second line causes a syntax error. On the third line the slash has a zero divisor.](trace.svg)

**Adam.** When I see column three, do I always go to the same place in the program to fix it?

**Sammy.** First look at the line you typed. In the second expression I’m pointing to a star straight after a plus. In the third expression the slash is in exactly the right place. It’s the value on the right of that slash that gives us the problem. Read the words after the column number.

## 1:23–2:33 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson139.java`.*

```java
var row = Report.report(text);
```

**Adam.** Why does the Java loop make a new call for each string?

**Sammy.** Each expression needs its own conversion result and its own tree. Look at where those variables are declared in the report method. When it returns we keep the row. The next call starts with the next string and its own local variables.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson139.java and the expected result.](screen.svg)

```text
= 7
col 3 expected value
col 3 division by zero
```

**Sammy.** Read the three reports. The first gives us seven. The second says it expected a value. The third tells us the divisor is zero. We’ve got three different outcomes from the same call.

## 2:33–3:40 · Try the change

**Adam.** Where do we point if I finish typing just after a plus sign?

*On @image1 change the example. Replace `"2+*3"` with `"2+"` and `"12/(3-3)"` with `"12/3"` in the list. Look for an error at the end of the second expression and a value for the third. Save, compile and run again.*

![Practice mock-up. The missing value belongs at the end of the second line.](practice.svg)

```plaintext
= 7
end expected value
= 4
```

**Sammy.** That’s an interesting one. There’s no next character for me to point at. We use the word end. Now look at the following expression. There’s a complete division and this time its divisor is three. We should still see the answer four.

**Sammy.** Try an empty string in the middle. We still need a report for that line, and we still want the following answer.

## Files for the demonstration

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

[Practise the example](lesson.md) · [Previous script](../138/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/tree-evaluation.md) · [Next script](../140/script.md)
