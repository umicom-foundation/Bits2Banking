<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/042/lesson.md

PURPOSE:
  Teach the Java exercise “Refuse an incomplete report”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 042 · Refuse an incomplete report

[Video script](script.md) · [Lesson42.java](Lesson42.java) · [report.txt](report.txt) · [Illustration](trace.svg) · [Screen](screen.svg)

**Why should one bad line stop a comparison?**

When comparing two files, skipping a row can make a check appear to have disappeared. Load into a local collection. Return it only when all the lines have been read and accepted. Stop at the first problem and identify its location.

## 1. A complete report or a clear error

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Use the sample names with their original capital letters.

[report.txt](report.txt)

```text
Read|4|4
Write|4|3
Save|4|2
```

Open report.txt. Point to each of the three different names. Write the line numbers beside the file on paper. Keep those numbers out of the actual text.

![A duplicate on line three prevents the program from accepting the report.](trace.svg)

## 2. Show the line that stopped a read

Open your [practice folder](../index.md) for JDK 21. Match every capital letter in the filename to the public class. Compile again after a source edit.

Create `Lesson42.java` in your editor. Type the complete program or open [Lesson42.java](Lesson42.java).

**Lesson42.java** · Complete example

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.TreeMap;

public class Lesson42 {
    record Counts(int plan, int done) {}

    record Row(String name, Counts counts) {}

    static Row parse(String line) {
        String[] fields = line.split("[|]", -1);
        if (fields.length != 3 || fields[0].isEmpty()
                || !fields[1].matches("[0-9]{1,3}")
                || !fields[2].matches("[0-9]{1,3}")) {
            throw new IllegalArgumentException("invalid row");
        }
        int plan = Integer.parseInt(fields[1]);
        int done = Integer.parseInt(fields[2]);
        if (done > plan) {
            throw new IllegalArgumentException("invalid row");
        }
        return new Row(fields[0], new Counts(plan, done));
    }

    static TreeMap<String, Counts> load(String path) throws IOException {
        var rows = new TreeMap<String, Counts>();
        try (var reader = Files.newBufferedReader(Path.of(path))) {
            String line;
            int position = 0;
            while ((line = reader.readLine()) != null) {
                ++position;
                try {
                    Row row = parse(line);
                    if (rows.putIfAbsent(row.name(), row.counts()) != null) {
                        throw new IllegalArgumentException("duplicate");
                    }
                } catch (IllegalArgumentException error) {
                    throw new IOException(path + " line " + position
                            + " " + error.getMessage(), error);
                }
            }
        }
        return rows;
    }

    public static void main(String[] args) {
        try {
            var rows = load("report.txt");
            System.out.println("Loaded " + rows.size());
        } catch (IOException error) {
            System.err.println(error.getMessage());
            System.exit(1);
        }
    }
}
```

Follow the reader from the first line to the last. Each accepted row goes into a collection local to this call. The caller only receives it once we reach the end successfully. A repeated name stops the read, even if its counts look reasonable.

### Where does the file become a report?

1. Read the type `TreeMap<String, Counts>` from the declaration of `load`. Every accepted name gives us a way to retrieve the pair of counts.
2. On each pass, `readLine()` gives a line of text. At the end of the file it gives `null`. The position increases before the call to `parse`, so an empty line still has a number.
3. Locate the closing brace of the block that opened the reader. The reader closes there. Only a successful read and close reach `return rows`. The caller handles the reported `IOException` if the operation failed.

**If the parser reports a bad row, how do we find the right line in the file?**

Increase the position for each line read, before trying to parse it. The inner catch combines that number, the path and the reason. We pass the original exception as the cause. The reader closes when the try block ends, including the route where we report an error.

## 3. Build and run

List the files with `Get-ChildItem` in PowerShell or `ls` in Bash. Make sure you can see `Lesson42.java`, `report.txt`. Choose one system. Enter one command at a time and stop if compilation fails.

**Windows PowerShell**

```powershell
javac Lesson42.java
java Lesson42
```

**Ubuntu Bash**

```bash
javac Lesson42.java
java Lesson42
```

![Java editor and PowerShell mock-up with the expected result for Lesson42.java](screen.svg)

The illustration shows a close-up of the program. Line numbers refer to the example above. The text after the PowerShell prompt shows the run command.

## 4. Read the result

```text
Loaded 3
```

The unedited file has three different names, so we see Loaded 3. We took the size after the read completed. A problem half way through must prevent that success message from appearing.

## 5. Try a change

**Can we prove that the reader catches a bad last line as well?**

On line three change Save to Read. Keep both numbers. Run the program once with that duplicate. Then restore Save, save the file and run again.

**In your editor** · Set the third line of `report.txt` to `Read|4|2` for the second run.

**Check your answer.** The error names report.txt, line 3 and duplicate. We saw Read on the first line. Even though two rows were ready, there is no Loaded 2 message. Restoring the name lets us load all three rows again.

![The reader stops on line 3 without returning a partial report.](practice.svg)

**If you get stuck.** Keep the return after the reader block. Returning from inside the loop would accept a file after its first good line.

A single input file is now either available for comparison or accompanied by a reason to stop.

[Previous lesson](../041/lesson.md) · [Java lessons](../index.md) · [Compare the three languages](../../../learning-cpp/practical/compare-snapshots.md) · [Next lesson](../043/lesson.md)
