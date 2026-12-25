<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/042/script.md

PURPOSE:
  Demonstrate the Java exercise “Refuse an incomplete report”.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 042 · Refuse an incomplete report

**Cast** · Sammy (@image2) and Adam (@image4) · **Target time** 3:48 including the demonstration

**@image1** · [Illustration](trace.svg) · [Screen](screen.svg) · [Practice screen](practice.svg)

**Prepare** · [Lesson](lesson.md) · [Lesson42.java](Lesson42.java) · [report.txt](report.txt). Keep the input file visible beside the program.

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

## 0:00–0:29 · A complete report or a clear error

*At the office workstation, Adam points to @image1. Keep the filename visible. Number the lines and replace only the last name while the viewer watches.*

**Adam.** Why stop the whole comparison because of one bad row? Couldn’t we keep the good ones?

**Sammy.** That worked when we were looking for individual mistakes. Think about the question we’re answering now. If a bad row disappears from one version, the comparison could tell us a name was removed. We’d be reporting a change that we haven’t established.

## 0:29–1:16 · Follow the values

*Show the illustration full screen. Open report.txt. Point to each of the three different names. Write the line numbers beside the file on paper. Keep those numbers out of the actual text.*

![A duplicate on line three prevents the program from accepting the report.](trace.svg)

**Sammy.** Follow the reader from the first line to the last. Each accepted row goes into a collection local to this call. The caller only receives it once we reach the end successfully. A repeated name stops the read, even if its counts look reasonable.

## 1:16–2:40 · Show the line that stopped a read

**Adam.** If the parser reports a bad row, how do we find the right line in the file?

**Sammy.** Increase the position for each line read, before trying to parse it. The inner catch combines that number, the path and the reason. We pass the original exception as the cause. The reader closes when the try block ends, including the route where we report an error.

*Switch @image1 to the editor. Zoom to the line below. Show the listing in sections and run the saved program.*

```java
if (rows.putIfAbsent(row.name(), row.counts()) != null) {
```

![Java editor and PowerShell mock-up with the expected result for Lesson42.java](screen.svg)

```text
Loaded 3
```

**Sammy.** The unedited file has three different names, so we see Loaded 3. We took the size after the read completed. A problem half way through must prevent that success message from appearing.

## 2:40–3:48 · Try the change

**Adam.** Can we prove that the reader catches a bad last line as well?

**Sammy.** On line three change Save to Read. Keep both numbers. Run the program once with that duplicate. Then restore Save, save the file and run again.

*Wait for an answer. Set the third line of `report.txt` to `Read|4|2` for the second run.*

![The reader stops on line 3 without returning a partial report.](practice.svg)

**Sammy.** The error names report.txt, line 3 and duplicate. We saw Read on the first line. Even though two rows were ready, there is no Loaded 2 message. Restoring the name lets us load all three rows again. A single input file is now either available for comparison or accompanied by a reason to stop.

## Source for the recording

Use these files for the close-ups. Return to the original example before recording another take.

Save the input file in the folder you’ll run the program from. Use the links or copy the lines exactly. Save as plain UTF-8 without a byte order mark. Leave out line numbers. Use the sample names with their original capital letters.

[report.txt](report.txt)

```text
Read|4|4
Write|4|3
Save|4|2
```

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

[Practise this example](lesson.md) · [Previous script](../041/script.md) · [Recording guide](../index.md) · [Next script](../043/script.md)
