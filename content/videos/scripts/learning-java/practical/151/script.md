<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/151/script.md

PURPOSE:
  Present the Java demonstration. Exclude lines containing a second word.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 151 · Exclude lines containing a second word

**Cast** · Sammy (@image2) and Sara (@image5) · **Target time** 3:40 including the demonstration

**@image1** · [Illustration](trace.svg) · [Editor and PowerShell](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson151.java](Lesson151.java). Open the files together at the Umicom office desk. Keep the first output covered until the prediction.

**Windows PowerShell**

```powershell
javac Lesson151.java
java Lesson151
```

**Ubuntu Bash**

```bash
javac Lesson151.java
java Lesson151
```

## 0:00–0:34 · Start with the first list

*Sara turns to Sammy. Show @image1 full screen. Leave time to read the sample input.*

**Sara.** Sammy, I want the lines that give me a column number, but I’ve already checked the ones about division by zero. Can I leave those out?

**Sammy.** Let’s do that on paper. I’ll put all the lines with a column number in the first row. Underneath I’ll mark the lines that mention zero. We’re going to make a copy of the first row and cross out anything you’ve already checked.

## 0:34–1:23 · Keep the first set and exclude the second

*Zoom in on @image1. Copy `1 3 4` into a working row. These are the only numbers that can appear in the answer. Read `2 3 4` one number at a time. There’s no 2 to cross out. Cross out 3 and 4. Read the number still visible. Would starting with the second row give you the same answer?*

![Line 1 belongs to A alone. Reversing the order keeps line 2 instead.](trace.svg)

**Sara.** We didn’t use the two. Shouldn’t the answer include it because it’s only in one row?

**Sammy.** If we were looking for numbers in exactly one of the two rows we’d keep it. Here I’ve asked you to begin with the first row. You can cross numbers off that row. You can’t add a number that was never on it.

## 1:23–2:33 · Read the Java program

*Switch @image1 to the editor. Highlight this line in `Lesson151.java`.*

```java
hits.removeAll(b);
```

**Sara.** What happens if Java can’t find a number it’s asked to remove?

**Sammy.** Nothing needs to happen for that number. There’s no two in the working copy. RemoveAll leaves that part alone and removes three and four because it finds them in both sets. The copy now contains just the number one.

*Show the run command. Pause, then reveal the output beside the editor.*

![Editor and PowerShell mock-up showing Lesson151.java and the expected result.](screen.svg)

```text
Line 1
```

**Sammy.** I’m left with line one. Now watch what happens if I hold the same two rows up in the opposite order. The numbers haven’t changed. The question I’m asking has.

## 2:33–3:40 · Try the change

**Sara.** Can we get just line two by swapping the two sets?

*On @image1 change the example. Swap the contents of the two sets. Give `a` the values `2, 3, 4` and `b` the values `1, 3, 4`. Cross out every member of the second set in the first set. Save, compile and run again.*



![Practice mock-up. Exchanging the two inputs changes which lines survive.](practice.svg)

```plaintext
Line 2
```

**Sammy.** Yes. Now two, three and four are on my working line. I’m crossing out the numbers I see on the other line. I’ve crossed out three and four again, but this time I’ve been left with two.

**Sammy.** If you put the same line numbers on both rows, what will be left to print? Try it before we put the three searches together.

## Files for the demonstration

**Lesson151.java**

```java
import java.util.List;
import java.util.TreeSet;

public class Lesson151 {
    public static void main(String[] args) {
        var a = new TreeSet<>(List.of(1, 3, 4));
        var b = new TreeSet<>(List.of(2, 3, 4));
        var hits = new TreeSet<>(a);
        hits.removeAll(b);
        for (int hit : hits) System.out.println("Line " + hit);
    }
}
```

[Practise the example](lesson.md) · [Previous script](../150/script.md) · [Java lesson index](../index.md) · [Compare the three languages](../../../learning-cpp/practical/search-reports.md) · [Next script](../152/script.md)
