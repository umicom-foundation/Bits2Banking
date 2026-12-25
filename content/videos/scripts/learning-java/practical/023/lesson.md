<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/023/lesson.md

PURPOSE:
Teach Opening and closing a reader in one place with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 023 · Read text with a BufferedReader

[Recording script](script.md) · [Source file](Lesson23.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**Why can the editor show all four results when the program cannot even find the file?**

An editor can open a file anywhere on your computer. A program opening a short name normally starts in the folder where you launched it. Let’s put the input beside the program and read it one line at a time.

## 1. Read a small file in order

When you have saved the file in step 2, find checks.txt in the terminal folder. Compare the spelling, including the extension. Write the four line numbers in the margin without typing those numbers into the file.

![Match the file contents to the printed lines](trace.svg)

**Opening and closing a reader in one place**

Path.of describes the local filename. Files.newBufferedReader opens it for UTF-8 text. The reader belongs inside the parentheses after try, so Java closes it when we leave that block.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Save [checks.txt](checks.txt) in the same folder as the source, or use a plain text editor to type the lines below. Save as UTF-8 without a byte order mark. Keep the last extension as `.txt`.

```text
PASS
FAIL
SKIP
PASS
```

Before running, use `Get-ChildItem` in PowerShell or `ls` in Bash. Find the source and checks.txt in the same folder. A file named checks.txt.txt needs its extra extension corrected.

Create `Lesson23.java` in your editor.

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

**Does `readLine()` return an empty string at the end?**

A blank line gives us a string with length zero. The end of the file gives us `null`. The assignment inside the loop condition stores the returned value before comparing it with `null`. Only a real line reaches `++number`. An `IOException` takes us to the error message in the `catch` block.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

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

![Java editor and PowerShell mock-up for `Lesson23.java`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
1 PASS
2 FAIL
3 SKIP
4 PASS
```

The program supplies the numbers while reading. Look for the two PASS lines at opposite ends. A final line ending finishes line four. It does not create another result.

## 5. Try one change

On a practice copy, leave the last PASS in place and save without the final line ending. Run again. Then add an empty line between FAIL and SKIP.

**In your editor** · In the editor, switch off the option to insert a final newline for the first change if necessary. For the second, press Enter once at the end of the FAIL line. Keep the program unchanged.

**Check your answer.** The reader still receives the final text without its line ending. An actual empty line in the middle earns its own number. The later results move down one position.

![The four plain input lines are beside the source in the current folder. The program displays results numbered one to four.](practice.svg)

**If you get stuck.** Choose checks.txt as a filename, not a class name. Keep the source and input in the folder from which you run java Lesson23.

In PowerShell, Get-Location shows the current folder and Get-ChildItem lists its files. In Bash, use pwd and ls.

**Further practice** · [Read a file and explain errors](../../../../../lessons/03-native-code/learning-java/16-read-a-file-and-explain-errors.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../022/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../024/lesson.md)
