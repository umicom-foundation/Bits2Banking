<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-d/foundations/03-read-a-build-result.md

PURPOSE:
Teach a first D program that reads one build outcome and reports a process status.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a build result with D

When you finish a build in Umicom Studio, the result tells you what to look at next. This exercise takes one word from your terminal and prints a message for that outcome. You will supply the outcome yourself. Later you can [read a saved report in a Studio D starter](../59-review-a-saved-report-in-a-studio-d-starter.md).

First [set up the D tools](01-set-up-the-d-tools.md) and [plan the decision](02-read-the-parts-of-a-d-program.md). In your practice folder, save the following as `build_result.d`, or copy that file from `labs/languages/d-build-result` in a Bits2Banking checkout.

```d
import std.stdio : stderr, writeln;

int main(string[] args)
{
    // The executable name occupies the first element. Check before reading the next.
    if (args.length != 2)
    {
        stderr.writeln("Usage: build-result passed|failed|skipped");
        return 2;
    }

    // Read a word supplied by the learner. The program never launches a build.
    switch (args[1])
    {
        case "passed":
            writeln("Build passed.");
            return 0;
        case "failed":
            writeln("Build failed. Read the diagnostics.");
            return 1;
        case "skipped":
            writeln("Build was skipped.");
            return 3;
        default:
            stderr.writeln("Unknown result.");
            return 2;
    }
}
```

## Read the source in order

1. `import` brings two names from the standard library into this source file. `writeln` displays a line. `stderr` is the stream the program uses for a usage error.
2. `main` is where your program begins. It receives an array called `args`. The first element, `args[0]`, names the program. The next element, `args[1]`, is the word you entered. The length check comes first so that the program never reads an element that is missing.
3. `switch` compares the word with each `case`. `default` handles the remaining inputs. Each `return` ends `main` and sends an exit status to the shell. This exercise defines its own exit codes for a failed build, invalid input and a skipped build.

## Build and check the program

Run the compile command from your practice folder. Stop if it reports an error. The next command runs the executable you just built and supplies the word `passed`.

PowerShell

```powershell
dmd -m64 -of=build-result.exe build_result.d
.\build-result.exe passed
$LASTEXITCODE
```

Bash

```bash
ldc2 -of=build-result build_result.d
./build-result passed
echo $?
```

The program should display `Build passed.` and the shell should display `0`. Then replace `passed` with each value below and read the exit status immediately after running the executable.

| Input | Expected message | Exit status |
| --- | --- | ---: |
| `failed` | `Build failed. Read the diagnostics.` | 1 |
| `skipped` | `Build was skipped.` | 3 |
| `warning` | `Unknown result.` | 2 |
| Leave the word out | `Usage: build-result passed\|failed\|skipped` | 2 |

If the compiler cannot find `build_result.d`, check the current folder and the file extension. If the command finds the source but refuses to compile it, read the first diagnostic and compare that line with the listing. Make one change at a time so you can tell which change fixed it.

## Recap

The program reads a word, checks it before choosing a message, and returns a status the shell can inspect. Next, practise expressing a function's rules and checking them with a test.

[Previous · Read the parts of a D program](02-read-the-parts-of-a-d-program.md) · [Next · Describe a contract and run D unit tests](../02-contracts-and-unit-tests.md) · [Course contents](../index.md) · [D keyword examples](../../../../library/tools/d-keywords.md)
