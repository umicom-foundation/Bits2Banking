<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-java/50-count-report-decisions-in-a-recording.md

PURPOSE:
Read saved application events and report their outcome counts.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../../assets/branding/umicom-wordmark.svg) · [Umicom icon](../../../assets/branding/umicom-icon.svg) · [Windows icon](../../../assets/branding/umicom.ico)

# Count report decisions in a recording

One person can inspect four events by hand. A small counting program gives the same summary each time and can read a longer recording one event at a time. This example counts the decisions in the saved file and gives different responses for an empty recording and a file it cannot read.

## 1. Read the mixed recording

1. Finish [Record report decisions with JFR](49-record-report-decisions-with-jfr.md) to make `mixed.jfr`. Use the same practice folder and PowerShell session.
2. Save [ReadReportDecisionCounts.java](../../../labs/java-path/report-decisions/ReadReportDecisionCounts.java) in that folder.
3. Compile the reader and give it the mixed recording.

```powershell
javac --release 21 -Xlint:all -Werror .\ReadReportDecisionCounts.java
java -cp . ReadReportDecisionCounts .\mixed.jfr
```

Expect these counts. Each row counts events with the matching outcome.

```text
Completed 2
Skipped 1
Timed out 1
```

## 2. Compare one outcome with no events

Use the writer from lesson 49 to make two more recordings. Choose fresh names if `completed.jfr` or `empty.jfr` already exists, and use those same names in the reader commands.

```powershell
java -cp . RecordReportDecisions completed .\completed.jfr
java -cp . ReadReportDecisionCounts .\completed.jfr
java -cp . RecordReportDecisions empty .\empty.jfr
java -cp . ReadReportDecisionCounts .\empty.jfr
```

Expect the writer's count first for each file, followed by the reader's result.

```text
Report decisions recorded 1
Completed 1
Skipped 0
Timed out 0
Report decisions recorded 0
No report decisions in this recording.
```

## 3. Trace how the reader counts

1. `RecordingFile` opens the saved recording. The loop calls `readEvent()` while the file has more events, and checks the event name before looking up the `disposition` field.
2. The `switch` adds one to the counter for that field value. The three totals are returned together once the reader has finished the file. An unfamiliar disposition stops the reader, so it cannot silently drop an event.
3. The final message describes the events found inside the file. A valid file with no matching events has no decisions to count.

## 4. Try a path that does not exist

In this folder `missing.jfr` should be unused. Read that path and check the exit code.

```powershell
java -cp . ReadReportDecisionCounts .\missing.jfr
$LASTEXITCODE
```

```text
Cannot read the report recording.
3
```

A damaged file also gives this error. If it appears during a normal run, check the filename and open the recording you just wrote with the lesson 49 program. The reader prints counts only after it finishes reading a file.

- [Java 21 RecordingFile API](https://docs.oracle.com/en/java/javase/21/docs/api/jdk.jfr/jdk/jfr/consumer/RecordingFile.html)

[Previous lesson](49-record-report-decisions-with-jfr.md) · [Java course](index.md) · [Browser edition](../../../courses/learning-java/lessons/50-count-report-decisions-in-a-recording.html)


<!-- Umicom course reading order follows the published outline, including lessons shared by earlier editions. -->
[Next · Check Flight Recorder availability](51-check-flight-recorder-availability.md)
