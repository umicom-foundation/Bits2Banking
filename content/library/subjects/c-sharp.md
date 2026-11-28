<!--
Umicom Bits2Banking
File: content/library/subjects/c-sharp.md

PURPOSE:
C# tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# C# tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A C# console project includes an entry point for the program. Console.WriteLine displays a value followed by a new line. The addition happens before the number is displayed.

## Print from a console project

1. In a new C# console project that uses top-level statements, put these two lines in Program.cs.
2. Run dotnet run in that project folder.

```text
int completed = 2;
System.Console.WriteLine(completed + 1);
```

The output includes 3. Change 1 to 0 and run again. The value shown is 2 because no further exercise was added.

[Follow the second worked example](../../courses/projects/compare-small-programs.html#c-sharp) · [Name values in a receipt](../../lessons/02-programming/first-csharp-statements/01-name-values-in-a-receipt.md) · [Subject tutorials](index.md)
