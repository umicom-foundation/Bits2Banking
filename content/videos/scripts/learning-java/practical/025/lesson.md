<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/025/lesson.md

PURPOSE:
Teach One file operation with an explicit creation rule with a complete Java example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 025 · Create a snapshot with CREATE_NEW

[Recording script](script.md) · [Source file](Lesson25.java) · [Screen](screen.svg) · [Illustration](trace.svg)

**I ran the example twice. How do I keep the first copy of my report?**

Ask the operating system to create a new file only if the name is available. A second run should leave the existing snapshot untouched. We’ll use a fresh folder so we know what the first run starts with.

## 1. Create a new file without replacing one

Look for the name snapshot.txt in the folder where you will run the example. Use a different folder if you already have a file by that name. The new file will hold four results, one per line.

![Two attempts to create the same name](trace.svg)

**One file operation with an explicit creation rule**

Path describes the destination. Files.writeString writes the text as UTF-8 and closes the file. CREATE_NEW requests a fresh file and refuses to replace an existing one.

## 2. Prepare the example

Open your [practice folder](../index.md) in the terminal. Use JDK 21. The filename and public class name must match exactly.

Start in an empty practice folder. This example creates `snapshot.txt`. Leave any existing file in place. If the name is taken, use a fresh folder for the first run.

Create `Lesson25.java` in your editor.

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.FileAlreadyExistsException;
import java.nio.file.StandardOpenOption;

public class Lesson25 {
    public static void main(String[] args) {
        Path path = Path.of("snapshot.txt");
        String text = "PASS\nFAIL\nSKIP\nPASS\n";
        try {
            Files.writeString(path, text, StandardOpenOption.CREATE_NEW);
            System.out.println("Saved snapshot.txt");
        } catch (FileAlreadyExistsException error) {
            System.err.println("Snapshot already exists");
            System.exit(1);
        } catch (IOException error) {
            System.err.println("Save failed: " + error.getMessage());
            System.exit(1);
        }
    }
}
```

**Why catch `FileAlreadyExistsException` first?**

`FileAlreadyExistsException` is a particular kind of `IOException`. A general `catch` placed first would leave the specific one unreachable and Java would reject the program. With this order a reported name conflict gets its own message. Other file errors reach the second handler, which shows the reason the system supplied.

## 3. Build and run

Choose the commands for your system. Run each line separately. If compilation fails, correct the first diagnostic before starting the program.

**Windows PowerShell**

```powershell
javac Lesson25.java
java Lesson25
```

**Ubuntu Bash**

```bash
javac Lesson25.java
java Lesson25
```

![Java editor and PowerShell mock-up for `Lesson25.java`](screen.svg)

The screen shows a close-up. Use the complete program above when you type it.

## 4. Read the result

```text
Saved snapshot.txt
```

The success message belongs after the write and close operations. Open the file in your editor. Read PASS, FAIL, SKIP and PASS from the top. Leave that first copy in place.

On a second run with the usual local file provider, expect `Snapshot already exists`. Other providers can supply a more general I/O diagnostic.

## 5. Try the name a second time

Run the same program again in the same folder. Compare the file with the first copy and look at the second message.

**In the terminal** · Use the same run command in the same directory. Do not rename the first snapshot. This second run exercises the refusal path.

**Check your answer.** Creation is refused on the second run. The four lines remain. A separate existence check leaves a gap where another program could create that file before the write begins.

![The second creation is refused. Both views show the same four lines. The exact error wording may differ by system.](practice.svg)

**If you get stuck.** Use the exact option CREATE_NEW. A writeString call with no options can truncate an existing file. After an I/O error, inspect the new file for partial output before trying a fresh location.

A refusal can also mean the folder is unwritable. Check the actual cause before drawing conclusions.

**Further practice** · [Read a file and explain errors](../../../../../lessons/03-native-code/learning-java/16-read-a-file-and-explain-errors.md) · [Compare these examples](../../../learning-cpp/practical/compare-reports.md)

[Previous lesson](../024/lesson.md) · [All Java demonstrations](../index.md) · [Next lesson](../026/lesson.md)
