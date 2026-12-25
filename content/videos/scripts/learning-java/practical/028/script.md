<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-java/practical/028/script.md

PURPOSE:
Present One decision per input row with the Java example and a live comparison.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Java 028 · Build a report checker with a helper method

**Cast** · Sammy (@image2) and Islam (@image3) · **Target time** 3:48 including the demonstration

**@image1** · [Editor and terminal](screen.svg) · [Illustration](trace.svg)

**Prepare** · Open [progress.txt](progress.txt) beside the source. Open [the lesson](lesson.md) and [Lesson28.java](Lesson28.java). Rehearse the commands for the presenting computer.

**Windows PowerShell**

```powershell
javac Lesson28.java
java Lesson28
```

**Ubuntu Bash**

```bash
javac Lesson28.java
java Lesson28
```

## 0:00–0:25 · What happens to the second Save?

*Open progress.txt on the office display. Keep both Save entries in view. Use @image1 for the screen.*

**Islam.** Can we show the good rows and still tell the editor exactly what to fix?

**Sammy.** Let’s combine the work in this part of the course. Open the report, read each line, check the fields and only then remember its name. We’ll display every accepted row and keep a count of the problems.

## 0:25–1:04 · Predict the result

*Switch @image1 to the illustration. Point to the first Save in the file. Trace its rejection before deciding whether the next Save is new.*

![Only a valid row can claim a name](trace.svg)

**Sammy.** Read the six lines on paper. The first Read is valid. The next valid Read repeats its name. One Save is over plan. The corrected Save should still have a chance to pass. The review method receives the current line and the set of accepted names. It returns a short reason on failure. It prints the accepted row and returns an empty string on success.

## 1:04–2:10 · Review a complete report

**Islam.** How can one method remember a name for the next call?

**Sammy.** Main owns the set. Each call receives a reference to the same set, so a successful addition is visible on the next call. Main checks the returned string and decides which total to increase.

*Show the complete file. Zoom to the line below, then follow the values through the code.*

```java
if (!seen.add(fields[0])) return "duplicate";
```

![Java editor and PowerShell mock-up for `Lesson28.java`](screen.svg)

```java
import java.io.IOException;
import java.nio.file.Files;
import java.nio.file.Path;
import java.util.HashSet;
import java.util.Set;

public class Lesson28 {
    static int countOf(String field) {
        if (!field.matches("[0-9]{1,3}")) return -1;
        return Integer.parseInt(field);
    }

    static String review(String line, Set<String> seen) {
        String[] fields = line.split("[|]", -1);
        if (fields.length != 3 || fields[0].isEmpty()) return "invalid";
        int plan = countOf(fields[1]);
        int done = countOf(fields[2]);
        if (plan < 0 || done < 0) return "invalid";
        if (done > plan) return "over plan";
        if (!seen.add(fields[0])) return "duplicate";
        System.out.println(fields[0] + ": " + (plan - done));
        return "";
    }

    public static void main(String[] args) {
        var seen = new HashSet<String>();
        int number = 0, accepted = 0, issues = 0;
        try (var reader = Files.newBufferedReader(Path.of("progress.txt"))) {
            String line;
            while ((line = reader.readLine()) != null) {
                ++number;
                String problem = review(line, seen);
                if (problem.isEmpty()) {
                    ++accepted;
                } else {
                    System.out.println(number + " " + problem);
                    ++issues;
                }
            }
        } catch (IOException error) {
            System.err.println("Read failed: " + error.getMessage());
            System.exit(1);
        }
        System.out.println("Accepted " + accepted + ", issues " + issues);
    }
}
```

*Run the saved example. Leave the output visible while Islam checks the prediction.*

```text
Read: 0
Write: 1
3 duplicate
4 over plan
Save: 2
6 invalid
Accepted 3, issues 3
```

**Sammy.** Three rows are accepted. The second Read is a duplicate, the first Save exceeds its plan and the final count contains a letter. The first rejected Save never claimed the name, so the corrected row can be used.

## 2:10–3:48 · Change one input

**Islam.** Would the answer change if I stored every name before I checked the numbers?

**Sammy.** Yes. If we recorded the name too early, the first Save would block the correction on line five. Let’s see when a duplicate really should appear. Change the first Save from five completed to four. Keep the later Save in place and run again. Then repair the final count by replacing x with 2.

*Editor cue · In `progress.txt`, change line four to `Save|4|4`. After checking that run, change the bottom line to `Check|4|2`. Keep the six line positions unchanged.*

*Pause for a prediction. Save the change in the practice text file and rerun the same program.*

**Sammy.** The warning for line four disappears. The second Save is now a duplicate on line five. Repairing the last count brings the totals to four accepted and two issues. Compare line numbers as well as totals. A different mistake can give the same total. Write the acceptance rule down before changing the order of those checks.

*Switch @image1 to the repaired file. Compare the line numbers of the two remaining issues.*

![After editing lines four and six, the duplicate names are on lines three and five. Four rows are accepted and two refused.](practice.svg)

[Practise this example](lesson.md) · [Recording guide](../index.md) · [Next script](../029/script.md)
