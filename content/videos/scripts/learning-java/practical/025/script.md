<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/025/script.md

PURPOSE:
Present One file operation with an explicit creation rule with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 025 · Create a snapshot with CREATE_NEW

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:10 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Check that snapshot.txt is absent from the demonstration folder. Open [the lesson](lesson.md) and [Lesson25.java](Lesson25.java). Rehearse the commands for the presenting computer.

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

## 0:00–0:25 · Can we keep the original snapshot?

*Begin with a folder that has no snapshot.txt. Leave enough room to see a new file appear. Use @image1 for the screen.*

**Islam.** I ran the example twice. How do I keep the first copy of my report?

**Sammy.** Ask the operating system to create a new file only if the name is available. A second run should leave the existing snapshot untouched. We’ll use a fresh folder so we know what the first run starts with.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Show the empty folder beside the program. After the first run, keep the file open while trying the second run.*

![Two attempts to create the same name](trace.svg)

**Sammy.** Look for the name snapshot.txt in the folder where you will run the example. Use a different folder if you already have a file by that name. The new file will hold four results, one per line. Path describes the destination. Files.writeString writes the text as UTF-8 and closes the file. CREATE_NEW requests a fresh file and refuses to replace an existing one.

## 1:04–2:10 · Create a new file without replacing one

**Islam.** Why catch the file-already-exists exception before IOException?

**Sammy.** It is a more specific kind of IOException. Putting the general catch first would prevent the later catch from being reached. Handle the familiar case first, then show the reason for any other file error.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
Files.writeString(path, text, StandardOpenOption.CREATE_NEW);
```

![Java editor and PowerShell mock-up for `Lesson25.java`](screen.svg)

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

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
Saved snapshot.txt
```

**Sammy.** The success message belongs after the write and close operations. Open the file in your editor. Read PASS, FAIL, SKIP and PASS from the top. Leave that first copy in place.

## 2:10–3:10 · Try the name a second time

**Islam.** Could I just check whether the file exists and then open it for writing?

**Sammy.** Run the same program again in the same folder. Compare the file with the first copy and look at the second message.

*Pause for a prediction. Leave the original file alone and run the same program again.*

**Sammy.** Creation is refused on the second run. The four lines remain. A separate existence check leaves a gap where another program could create that file before the write begins. A refusal can also mean the folder is unwritable. Check the actual cause before drawing conclusions.

*Switch @image1 to the second save attempt. Keep the unchanged lines on screen.*

![The second creation is refused. Both views show the same four lines. The exact error wording may differ by system.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../026/script.md)
