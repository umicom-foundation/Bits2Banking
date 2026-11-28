<!--
Umicom Bits2Banking
File: content/library/tools/visual-basic.md

PURPOSE:
Introduction to Visual Basic.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Visual Basic

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Visual Basic is a programming language. Visual Studio is one application you can use to write it. This lesson uses Visual Basic for .NET to convert 15 minutes into seconds.

[Open the Visual Basic .NET worked course](../language-courses/study-visual-basic-net.html) · [All courses A–Z](../course-index/index.md)

## Enter the program

1. Create the **Journey** console project in the [Visual Studio guide](visual-studio.md).
2. Open **Program.vb**. In this new practice project, make the file read as follows. The example contains the complete module, including its beginning and end.

```vb
Module Journey
    Sub Main()
        Dim minutes As Integer = 15
        Dim seconds As Integer = minutes * 60
        System.Console.WriteLine(seconds)
    End Sub
End Module
```

<!-- The original step remains for review. The observed output below
requires a successful launch.
3. Save the file. Press **Ctrl+F5**. The console writes one line.
-->

3. Save the file. Press **Ctrl+F5**. A successful run displays one line.

```text
900
```

## If security software blocks the run

Visual Studio can compile the source successfully and still be unable to
start the resulting executable. If Windows security or an antivirus app
blocks it, read the alert and record the filename, time and detection name.
Keep the blocked file quarantined and use the antivirus vendor's official
review process. Keep your Visual Basic source and build log so you can
explain what you built.

The calculation explains why **900** is expected. Record it as an observed
result only after the approved program starts and prints it. If the file is
missing after an alert, check the alert history before retrying the run.

## Read the program one step at a time

`Module Journey` gives the instructions a home. `Sub Main()` is the point where this console program starts.

`Dim minutes As Integer = 15` creates a named place for a whole number and stores 15 there. The next line reads that value and multiplies it by 60, the number of seconds in one minute. The result, 900, becomes the value of `seconds`.

`System.Console.WriteLine(seconds)` displays the value. `End Sub` ends Main and `End Module` ends Journey. When you change 15 to 20, save and run again, the same instructions print 1200.

To watch the calculation happen, click the left margin beside the `Dim seconds` line to place a breakpoint. Press **F5**. Visual Studio pauses before executing that line. Press **F10** once, then point at `seconds` to see its value. Continue with **F5**.

[Visual Basic on Microsoft Learn](https://learn.microsoft.com/en-us/dotnet/visual-basic/) · [BASIC and FreeBASIC](../languages/basic.md)


[All IDE and language guides](index.md)
