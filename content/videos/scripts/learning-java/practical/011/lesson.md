<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/011/lesson.md

PURPOSE:
Teach Create a report with a constructor with a complete local Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 011 · Create a report with a constructor

[Video script](script.md) · [Example file](Lesson11.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**How does a new report get its own planned and completed counts?**

A class describes the fields that belong to each object. A constructor gives those fields values when you create an object. Let’s follow eight and five from the call into the fields.

## 1. Pass the arguments

Open your [practice folder](../index.md) in the terminal. Keep the editor beside it so you can compare the two panes.

Read the constructor name. It matches the class name and has no return type. The call beginning with new creates an object and passes the two counts to the constructor.

## 2. Save `Lesson11.java`

Type this example in a plain text file, or save [the complete source](Lesson11.java) under the same name. Inside that constructor this refers to the new object. The name after the dot identifies its field. On the right, the unqualified name refers to the parameter.

```java
class Report {
    final int planned;
    final int completed;
    Report(int planned, int completed) {
        this.planned = planned;
        this.completed = completed;
    }
}

public class Lesson11 {
    public static void main(String[] args) {
        Report report = new Report(8, 5);
        System.out.println(report.planned - report.completed);
    }
}
```

## 3. Build and run

Use the commands for your computer, one line at a time. If the build fails, correct the first error before starting the program.

**Windows · PowerShell**

```powershell
javac Lesson11.java
java Lesson11
```

**Ubuntu · Bash**

```bash
javac Lesson11.java
java Lesson11
```

![Java editor and terminal mock-up for Create a report with a constructor](screen.svg)

## 4. Initialise the fields

Once initialised, the final integer fields cannot be reassigned. Main reads them through the report reference and prints the difference.

![Pass the arguments — 8, 5. Initialise the fields — planned, completed. Read both fields — 8 − 5 = 3](trace.svg)

![The first argument eight travels through planned to this.planned. The second argument five travels through completed to this.completed.](constructor-fields.svg)

Start with the constructor call and follow each argument on its own row. The middle names only exist during the call. The two fields remain available through the object after construction.

**Expected terminal output**

```text
3
```

## 5. Read both fields

Could I create another report without changing the first one?

**Check your result.** Create a second variable with new Report(8, 8). Print its difference and then the first one again. The two objects give zero and three independently.

**If you get stuck.** If a final field looks uninitialised, check the left side of the assignment. Assigning the parameter to itself leaves the field unset.

**Related reading** · [Compare with D](../../../learning-d/practical/023/lesson.md)

[Previous lesson](../010/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../012/lesson.md)
