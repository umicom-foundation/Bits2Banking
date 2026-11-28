<!--
Umicom Bits2Banking
File: content/library/tools/d-source.md

PURPOSE:
Read D source one token at a time.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Read D source one token at a time

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A D source file contains text. The compiler first reads that text as small meaningful pieces called **tokens**. In `int seats = 12;`, the pieces are `int`, `seats`, `=`, `12` and `;`. The name belongs to your program. The number stands for a value. The semicolon marks the end of this declaration.

## Start with a complete program

1. Save the following as **session.d**. The first line makes `writeln` available from D's standard library. Execution begins inside `main`.

```d
import std.stdio : writeln;

void main()
{
    int rows = 3;
    int seatsPerRow = 4;
    writeln(rows * seatsPerRow);
}
```

2. With the LDC compiler installed, run `ldc2 session.d -of=session.exe` in PowerShell and then `.\session.exe`. The result is **12**. Change rows to 5, save and compile again. This time the result is **20**. The [D Tour](https://tour.dlang.org/) also provides a browser-based introduction.
3. Read `int rows = 3;` aloud as “store three as the number of rows”. `int` is a keyword. The programmer chose `rows` as an identifier. `3` is an integer literal, which means that the value appears directly in the source.
4. Add the comment `// seats available in this room` after the semicolon. The result stays the same. This text explains the source to a reader and supplies no new calculation.

## See the difference between text and a name

`writeln(rows);` reads the value stored under the name rows. `writeln("rows");` prints four letters. The quotation marks tell D to read the letters as string data. In `writeln("A\nB");`, the escape sequence starts a new line between A and B.

## See what the compiler inserts

D's lexical specification lists six special tokens. Five supply information about the build. The sixth changes where source scanning ends. For the first five examples below, put the example line inside the earlier main function, save and rebuild.

| Token | Example line | What it means |
| --- | --- | --- |
| `__DATE__` | `writeln(__DATE__);` | Prints a string for the date of compilation. Launching the same binary tomorrow keeps that build date. |
| `__TIME__` | `writeln(__TIME__);` | Prints the time captured during compilation, including seconds. |
| `__TIMESTAMP__` | `writeln(__TIMESTAMP__);` | Prints one compiler-supplied string containing the weekday, date and time of the build. |
| `__VENDOR__` | `writeln(__VENDOR__);` | Prints the compiler's vendor description. Its wording depends on the compiler. |
| `__VERSION__` | `writeln(__VERSION__);` | Prints the compiler-defined integer version value. |
| `__EOF__` | Put `__EOF__` after the closing brace of main. | The compiler stops scanning the file there. A line of plain notes placed below that marker is ignored. |

For a different operation, `#line` changes the source line number used for later diagnostics. Follow the [worked source-location lesson](../../lessons/03-native-code/d-special-token-reference/04-map-a-diagnostic-back-to-source.md) to see why a generated source file might need it.

[D keywords with examples](d-keywords.md) · [Introduction to D](../languages/d.md) · [Official lexical specification](https://dlang.org/spec/lex.html#specialtokens) · [English D Tour course sources](https://github.com/dlang-tour/english)


[All IDE and language guides](index.md)
