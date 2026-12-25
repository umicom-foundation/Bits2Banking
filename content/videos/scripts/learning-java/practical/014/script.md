<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/014/script.md

PURPOSE:
Present Adding elements to an ArrayList with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 014 · Grow an ArrayList of results

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 2:42 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [the lesson](lesson.md) and [Lesson14.java](Lesson14.java). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
javac Lesson14.java
java Lesson14
```

**Ubuntu Bash**

```bash
javac Lesson14.java
java Lesson14
```

## 0:00–0:25 · How can I add a result after the list has been created?

*At the workstation, point to the space after FAIL. Keep the third entry covered. Use @image1 for the screen.*

**Sara.** A third check has come in. Do I have to rewrite the loop each time the report grows?

**Sammy.** The two rows from our last report fitted in a fixed example. This time we’ll add a result while the program is running. Watch the size before and after that operation.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Place the pointer after FAIL. Reveal SKIP there and count the entries again from one.*

![Follow the end of the collection](trace.svg)

**Sammy.** Put PASS and FAIL in order. The first position is zero and the second is one. Point just beyond them, where the next result will go. The constructor creates an empty list. String inside the angle brackets specifies its element type. Var lets the compiler infer the variable type from the new expression.

## 1:04–1:54 · Grow the collection

**Sara.** I can see three calls to add. Why is the first answer only two?

**Sammy.** The first size call happens before we add SKIP. After that addition, get reads the element at the supplied index. Subtract one from the new size to select the final element.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
var results = new ArrayList<String>();
```

![Java editor and PowerShell mock-up for `Lesson14.java`](screen.svg)

```java
import java.util.ArrayList;

public class Lesson14 {
    public static void main(String[] args) {
        var results = new ArrayList<String>();
        results.add("PASS");
        results.add("FAIL");
        System.out.println(results.size());
        results.add("SKIP");
        System.out.println(results.size());
        System.out.println(results.get(results.size() - 1));
    }
}
```

*Run the saved example. Leave the output visible while Sara checks the prediction.*

```text
2
3
SKIP
```

**Sammy.** After the addition there are three entries. The last position is two. A count tells you how many entries there are, so the last position is one less than the count.

## 1:54–2:42 · Change one input

**Sara.** What would I read at position three?

**Sammy.** Add another PASS at the end. Predict both the new size and the last label before running again.

*Editor cue · Place `results.add("PASS");` below the third call to `add`.*

*Pause for a prediction. Show the edit and rebuild before running again.*

**Sammy.** The size increases to four. Position three now holds PASS. The entry at position two still says SKIP. Do the addition before reading the last item. An empty collection has no last item.

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../015/script.md)
