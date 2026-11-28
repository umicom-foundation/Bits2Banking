<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-java/49-record-report-decisions-with-jfr.md

PURPOSE:
Write and inspect application events in a local Java Flight Recorder file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../../assets/branding/umicom-wordmark.svg) · [Umicom icon](../../../assets/branding/umicom-icon.svg) · [Windows icon](../../../assets/branding/umicom.ico)

# Record report decisions with JFR

The deadline exercise gave a report task a limited time to finish. This time you will save decisions such as completed, skipped and timed out to a file with Java Flight Recorder (JFR). An event is one recorded occurrence with named fields. Here the fields identify the report and its outcome.

## 1. Save four sample decisions

1. Save [RecordReportDecisions.java](../../../labs/java-path/report-decisions/RecordReportDecisions.java) in a new, empty practice folder and open PowerShell there.
2. Check `java -version` and `javac -version`. Use a full JDK 21 or newer with the `jfr` tool on your path.
3. Compile the example and ask it to record the four built-in decisions.

```powershell
javac --release 21 -Xlint:all -Werror .\RecordReportDecisions.java
java -cp . RecordReportDecisions mixed .\mixed.jfr
```

Expect the following line. Keep `mixed.jfr` and the compiled classes in this folder for the next lesson.

```text
Report decisions recorded 4
```

## 2. Inspect the two fields

Use `jfr print` to select only events named `training.ReportDecision`. The first command converts their JSON output into PowerShell objects. The second sorts by report name and prints the two fields, so you can compare the output without checking timestamps.

```powershell
$trace = jfr print --json --events training.ReportDecision .\mixed.jfr |
  Out-String | ConvertFrom-Json
$trace.recording.events | Sort-Object { $_.values.reportName } |
  ForEach-Object { "$($_.values.reportName) $($_.values.disposition)" }
```

```text
Archive TIMED_OUT
Daily COMPLETED
Recheck COMPLETED
Weekly SKIPPED
```

## 3. Follow the event through the program

1. `ReportDecisionEvent` names the two fields. The `@Name` annotation gives the event the stable name used by the filter.
2. The program enables that event type and starts the recording. For each sample decision it sets the two field values and calls `commit()` to record the event.
3. The program keeps the four small events in memory until it saves them to a temporary file. It then stops the recording and moves the file to the name you supplied. `TIMED_OUT` is a fixed sample value, so this exercise gives the same four decisions on every run.

## 4. Check that a second run preserves the file

Run the writer again against the same filename. PowerShell's `$LASTEXITCODE` holds the exit code of the Java program.

```powershell
java -cp . RecordReportDecisions mixed .\mixed.jfr
$LASTEXITCODE
```

```text
Recording already exists. Choose a new file.
3
```

Use a fresh filename such as `mixed-again.jfr` if you want another copy. If PowerShell cannot find `jfr`, make sure the same JDK's `bin` directory is on your path.

[Record a Java program run](28-record-a-java-program-run.md) shows the built-in events you can examine when diagnosing JVM behaviour.

- [Java 21 Event API](https://docs.oracle.com/en/java/javase/21/docs/api/jdk.jfr/jdk/jfr/Event.html)
- [Java 21 jfr command](https://docs.oracle.com/en/java/javase/21/docs/specs/man/jfr.html)

[Previous lesson](48-set-a-deadline-for-a-virtual-thread-task.md) · [Next lesson](50-count-report-decisions-in-a-recording.md) · [Java course](index.md) · [Browser edition](../../../courses/learning-java/lessons/49-record-report-decisions-with-jfr.html)
