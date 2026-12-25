<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/011/script.md

PURPOSE:
Record Create a report with a constructor with a live Java demonstration.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 011 · Create a report with a constructor

**Cast** · Sammy (@image2) and Islam (@image3) · **Rehearsal time** 2:38

**@image1** · [Editor and terminal](screen.svg) · [Step-by-step illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson11.java](Lesson11.java). Use the build or run instructions for the presenting computer.

**PowerShell**

```powershell
javac Lesson11.java
java Lesson11
```

**Ubuntu Bash**

```bash
javac Lesson11.java
java Lesson11
```

## 0:00–0:26 · Pass the arguments

*Sammy places the editor and the terminal side by side. Frame the left side of @image1.*

**Islam.** How does a new report get its own planned and completed counts?

**Sammy.** A class describes the fields that belong to each object. A constructor gives those fields values when you create an object. Let’s follow eight and five from the call into the fields.

## 0:26–1:02 · Read the example

*Zoom to Lesson11.java. Trace the relevant lines slowly. Allow time to type the change or point out its position.*

![Java editor and terminal mock-up for Create a report with a constructor](screen.svg)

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

**Sammy.** Read the constructor name. It matches the class name and has no return type. The call beginning with new creates an object and passes the two counts to the constructor.

**Islam.** The same word appears on both sides, but this tells me which one belongs to the object.

**Sammy.** Inside that constructor this refers to the new object. The name after the dot identifies its field. On the right, the unqualified name refers to the parameter.

## 1:02–1:43 · Initialise the fields

*Replace @image1 with the diagram. Reveal the first two values. Pause for five seconds before uncovering the third.*

![Pass the arguments — 8, 5. Initialise the fields — planned, completed. Read both fields — 8 − 5 = 3](trace.svg)

*Close-up on @image1. Place the pointer over this in the third column and trace back to the matching parameter.*

![The first argument eight travels through planned to this.planned. The second argument five travels through completed to this.completed.](constructor-fields.svg)

*Pointer order* · `8, 5 → planned, completed → 8 − 5 = 3`

**Sammy.** Once initialised, the final integer fields cannot be reassigned. Main reads them through the report reference and prints the difference.

*Return to the terminal. Hold the output in frame while Islam reads it.*

```text
3
```

## 1:43–2:38 · Read both fields

**Islam.** Could I create another report without changing the first one?

*Let viewers predict the change. Islam compares the revised example with the first run.*

**Sammy.** Create a second variable with new Report(8, 8). Print its difference and then the first one again. The two objects give zero and three independently.

[Practise this example](lesson.md) · [Java recording guide](../index.md) · [Next script](../012/script.md)
