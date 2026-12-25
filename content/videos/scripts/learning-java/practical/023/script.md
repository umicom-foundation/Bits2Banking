<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/023/script.md

PURPOSE:
Present Opening and closing a reader in one place with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 023 · Read text with a BufferedReader

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [checks.txt](checks.txt) beside the source. Open [the lesson](lesson.md) and [Lesson23.java](Lesson23.java). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
javac Lesson23.java
java Lesson23
```

**Ubuntu Bash**

```bash
javac Lesson23.java
java Lesson23
```

## 0:00–0:25 · Which file will the program open?

*Show the folder in the terminal, then open checks.txt in the editor. Use @image1 for the screen.*

**Adam.** Why can the editor show all four results when the program cannot even find the file?

**Sammy.** An editor can open a file anywhere on your computer. A program opening a short name normally starts in the folder where you launched it. Let’s put the input beside the program and read it one line at a time.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Show the folder and the plain text file. Keep its first line aligned with the first numbered line in the terminal.*

![Match the file contents to the printed lines](trace.svg)

**Sammy.** Locate checks.txt in the current terminal folder. Compare the spelling, including the extension. Write the four line numbers in the margin without typing those numbers into the file. Path.of describes the local filename. Files.newBufferedReader opens it for UTF-8 text. The reader belongs inside the parentheses after try, so Java closes it when we leave that block.

## 1:04–2:10 · Read a small file in order

**Adam.** Does readLine give us an empty string at the end?

**Sammy.** End of input returns null. An empty string represents a real blank line. Store each result and check for null before printing. The catch block handles a file operation that throws an IOException.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
while ((line = reader.readLine()) != null) {
```

![Java editor and PowerShell mock-up for `Lesson23.java`](screen.svg)

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;

public class Lesson23 {
    public static void main(String[] args) {
        Path path = Path.of("checks.txt");
        try (var reader = Files.newBufferedReader(path)) {
            String line;
            int number = 0;
            while ((line = reader.readLine()) != null) {
                System.out.println(++number + " " + line);
            }
        } catch (IOException error) {
            System.err.println("Cannot read " + path + " " + error.getMessage());
            System.exit(1);
        }
    }
}
```

*Run the saved example. Leave the output visible while Adam checks the prediction.*

```text
1 PASS
2 FAIL
3 SKIP
4 PASS
```

**Sammy.** The program supplies the numbers while reading. Look for the two PASS lines at opposite ends. A final line ending finishes line four. It does not create another result.

## 2:10–3:10 · Change one input

**Adam.** If I remove the very last line ending, will I lose the fourth result?

**Sammy.** On a practice copy, leave the last PASS in place and save without the final line ending. Run again. Then add an empty line between FAIL and SKIP.

*Pause for a prediction. Save the change in the practice text file and rerun the same program.*

**Sammy.** The reader still receives the final text without its line ending. An actual empty line in the middle earns its own number. The later results move down one position. In PowerShell, Get-Location shows the current folder and Get-ChildItem lists its files. In Bash, use pwd and ls.

*Switch @image1 to the folder and terminal view from the original run. Point out where the file opens.*

![The four plain input lines are beside the source in the current folder. The program displays results numbered one to four.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../024/script.md)
