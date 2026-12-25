<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/057/script.md

PURPOSE:
  Demonstrate the Java exercise “Keep the summary out of the row count”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 057 · Keep the summary out of the row count

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson57.java](Lesson57.java) · [review.txt](review.txt). Keep the input file visible beside the program.

**PowerShell on Windows**

```powershell
javac Lesson57.java
java Lesson57 review.txt
```

**Ubuntu Bash**

```bash
javac Lesson57.java
java Lesson57 review.txt
```

## 0:00–0:29 · Locate the final line

*At the office workstation, Islam points to @image1. Put the text file beside the terminal. Highlight the final line in a different colour from the four detail lines.*

**Islam.** There are five lines in this file. Why did our comparison say it found only four names?

**Sammy.** Read the last line to me. Changes three. That’s a summary of the lines above it. If we treated it as another check, we’d be counting our own answer. Let’s keep that last line separate from the others.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Open review.txt in your editor. Count the four lines from Check through Write. Put your cursor on the fifth line and read it without adding any line numbers to the file.*

![Five lines split into four detail rows and one summary reading Changes 3.](trace.svg)

**Sammy.** First we need to open the file named at the terminal. Keep the lines in order. Before looking at the last one, make sure there is one. We can then display the last line and subtract one from the length of the collection.

**Islam.** If I press Enter after the last line, have I added another row?

**Sammy.** Pressing Enter once finishes that line. Press it again and you’ve added a blank line. The program will now take that blank line as the last one, so check where your cursor is.

## 1:16–2:40 · Read lines and inspect the last entry

**Islam.** If there are five lines, do we ask for line five or index four?

**Sammy.** Index four would be the fifth entry. With the List operation available in Java 21, we can ask for the last entry directly. First make sure we actually have a line. Reading the whole file into memory is convenient for the small text files we’re using here.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
System.out.println("Last " + lines.getLast());
```

![Java editor and PowerShell mock-up with the expected result for Lesson57.java](screen.svg)

```text
Rows 4
Last Changes 3
```

**Sammy.** Rows four tells us how many earlier lines we found. Last Changes three shows exactly what the file claims. We haven’t checked the arithmetic or even proved that the last line is a correct summary. That’s the next step.

## 2:40–3:48 · Try the change

**Islam.** What would a report with no names look like?

**Sammy.** Create a second file called `empty.txt`. Give it a single line containing the word Changes, a space and the digit zero. Run the same program with that filename. Keep the original file for comparison.

*Give the viewer time to predict the result. Hold the practice screen on the matching run.*

Save `empty.txt` with exactly one line, `Changes 0`.

Run `java Lesson57 empty.txt`.

![One summary and zero detail rows make a one-line file.](practice.svg)

**Sammy.** You get Rows zero and Last Changes zero. That one line gives us a possible summary. A completely empty file would have no line to inspect and this program would report Missing summary. Those are different inputs. Check that a collection contains something before asking for its last item.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Keep the capital letters as shown. Press Enter once after the last line. Do not add a blank line.

[review.txt](review.txt)

```text
Check added
Read unchanged
Save removed
Write advanced
Changes 3
```

**Lesson57.java** · Complete example

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;

public class Lesson57 {
    public static void main(String[] args) {
        if (args.length != 1) {
            System.err.println("Supply a filename");
            System.exit(2);
        }
        try {
            var lines = Files.readAllLines(Path.of(args[0]));
            if (lines.isEmpty()) throw new IOException("Missing summary");
            System.out.println("Rows " + (lines.size() - 1));
            System.out.println("Last " + lines.getLast());
        } catch (IOException error) {
            System.err.println(error.getMessage());
            System.exit(1);
        }
    }
}
```

[Practise this example](lesson.md) · [Previous script](../056/script.md) · [Recording guide](../index.md) · [Next script](../058/script.md)
