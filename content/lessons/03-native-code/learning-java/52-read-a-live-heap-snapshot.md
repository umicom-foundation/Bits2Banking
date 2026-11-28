<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-java/52-read-a-live-heap-snapshot.md

PURPOSE:
Read, interpret and compare heap counters through Java Management.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

![Umicom](../../../assets/branding/umicom-wordmark.svg) · [Umicom icon](../../../assets/branding/umicom-icon.svg) · [Windows icon](../../../assets/branding/umicom.ico)

# Read a live heap snapshot

When Flight Recorder is unavailable, a Java process can still report a current heap reading if its Java Management module is available. The heap holds Java objects. In this exercise you will read one measurement from the JVM running your code and compare the reported limit across two launches.

## 1. Compile the example

1. Save [CurrentHeapSnapshot.java](../../../labs/java-path/runtime-diagnostics/CurrentHeapSnapshot.java) in your practice folder.
2. Open PowerShell there and compile it with a full JDK 21 or newer.

```powershell
javac --release 21 -Xlint:all -Werror .\CurrentHeapSnapshot.java
```

## 2. Read the heap in a restricted launch

Use the launch controls from [Check Flight Recorder availability](51-check-flight-recorder-availability.md). This time keep `java.management` available alongside `java.base`. `-Xms32m` requests a starting heap size and `-Xmx64m` sets a maximum.

```powershell
java --limit-modules java.base,java.management --add-modules java.management `
  -Xms32m -Xmx64m -cp . CurrentHeapSnapshot
```

Expect four lines in this order. This example is one observed run. Counts are in bytes and vary by JVM, collector and launch.

```text
Used heap bytes 2097152
Committed heap bytes 33554432
Maximum heap bytes 67108864
Unused within committed heap bytes 31457280
```

## 3. Interpret the reported values

1. The program calls `getHeapMemoryUsage()` once. `used` is the occupied heap at that point. It can include objects waiting to be collected.
2. `committed` is memory the JVM has made available for heap use. It is always at least as large as `used`. The last line is their arithmetic difference at the measurement time.
3. `maximum` is the heap limit reported by the JVM. When it is defined it is at least as large as `committed`. The API uses `-1` for an undefined maximum, and the example prints `undefined` for that case.
4. These values cover the Java heap of this process. Comparing readings over time can help investigate memory growth.

## 4. Change the maximum and check the recovery path

Run again with a larger requested maximum and compare the `Maximum heap bytes` lines. On OpenJDK, the second launch should report a larger maximum. Keep the starting heap size the same for this comparison.

```powershell
java --limit-modules java.base,java.management --add-modules java.management `
  -Xms32m -Xmx96m -cp . CurrentHeapSnapshot
```

Now restrict the next launch to `java.base`. Use this control to recognise a runtime that cannot supply the heap measurement.

```powershell
java --limit-modules java.base -cp . CurrentHeapSnapshot
$LASTEXITCODE
```

```text
Heap metrics require java.management.
3
```

Restore `java.management` with the command from step 2 or use the full JDK with `java -cp . CurrentHeapSnapshot`.

- [Java 21 MemoryMXBean API](https://docs.oracle.com/en/java/javase/21/docs/api/java.management/java/lang/management/MemoryMXBean.html)
- [Java 21 MemoryUsage fields](https://docs.oracle.com/en/java/javase/21/docs/api/java.management/java/lang/management/MemoryUsage.html)
- [Java 21 launcher options](https://docs.oracle.com/en/java/javase/21/docs/specs/man/java.html)

[Previous lesson](51-check-flight-recorder-availability.md) · [Java course](index.md) · [Browser edition](../../../courses/learning-java/lessons/52-read-a-live-heap-snapshot.html)


<!-- Umicom course reading order follows the published outline, including lessons shared by earlier editions. -->
[Next · Records and a journal](01-records-and-a-journal.md)
