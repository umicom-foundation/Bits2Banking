<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-java/51-check-flight-recorder-availability.md

PURPOSE:
Inspect the diagnostics a Java launch can reach before trying to collect events.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../../assets/branding/umicom-wordmark.svg) · [Umicom icon](../../../assets/branding/umicom-icon.svg) · [Windows icon](../../../assets/branding/umicom.ico)

# Check Flight Recorder availability

The previous lesson read a valid recording that contained zero report events. That is a different situation from starting a Java process that cannot use Flight Recorder. Use a small capability check to tell those situations apart before you try to collect events.

## 1. Check a full JDK

1. Save [CheckFlightRecorder.java](../../../labs/java-path/runtime-diagnostics/CheckFlightRecorder.java) in a practice folder. Open PowerShell there.
2. Run `java -version` and `javac -version`. Use a full OpenJDK 21 or newer and keep both commands on the same JDK.
3. Compile and run the check.

```powershell
javac --release 21 -Xlint:all -Werror .\CheckFlightRecorder.java
java -cp . CheckFlightRecorder
```

On a full JDK with Flight Recorder available, expect this line.

```text
Flight Recorder available.
```

## 2. Launch with only the base module

A module is a named group of Java packages. `--limit-modules java.base` limits the modules the next launch can see. Try the same compiled program with that setting and inspect its exit code.

```powershell
java --limit-modules java.base -cp . CheckFlightRecorder
$LASTEXITCODE
```

```text
Flight Recorder module unavailable.
0
```

Exit code `0` tells the shell that the probe finished. The text reports what the probe found. This run diagnosed a missing module in the launch configuration. A valid empty recording instead describes a collection that opened successfully and had no matching events.

## 3. Add Flight Recorder back for one launch

Keep the restricted launch and add `jdk.jfr` explicitly. This changes only the new Java process.

```powershell
java --limit-modules java.base,jdk.jfr --add-modules jdk.jfr -cp . CheckFlightRecorder
```

```text
Flight Recorder available.
```

## 4. Read the two checks

1. `ModuleLayer.boot().findModule("jdk.jfr")` asks whether the module is in the running application's startup layer. If it is absent, the program prints the module status and returns before calling the recorder API.
2. `FlightRecorder.isAvailable()` then asks whether this JVM supports the recorder. A JVM with the module but without recorder capability prints `Flight Recorder unavailable in this JVM.`
3. The probe ends after reporting capability. To collect events, open a recording separately as you did in [Record report decisions with JFR](49-record-report-decisions-with-jfr.md).

If the normal launch reports a missing module, try the explicit launch from step 3. If Java reports `Module jdk.jfr not found`, select a full JDK that contains it. If you only need a current heap measurement, continue to [Read a live heap snapshot](52-read-a-live-heap-snapshot.md).

- [Java 21 ModuleLayer API](https://docs.oracle.com/en/java/javase/21/docs/api/java.base/java/lang/ModuleLayer.html)
- [Java 21 FlightRecorder API](https://docs.oracle.com/en/java/javase/21/docs/api/jdk.jfr/jdk/jfr/FlightRecorder.html)
- [Java 21 launcher options](https://docs.oracle.com/en/java/javase/21/docs/specs/man/java.html)

[Previous lesson](50-count-report-decisions-in-a-recording.md) · [Next lesson](52-read-a-live-heap-snapshot.md) · [Java course](index.md) · [Browser edition](../../../courses/learning-java/lessons/51-check-flight-recorder-availability.html)
