<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-d/practical/index.md

PURPOSE:
Find the D practical lessons, source examples and recording screens.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# D step by step

D is a compiled language. You can begin with a single function and later group data and behaviour into types. Here you’ll work with a short build report, then study the memory and library features that a larger reader needs.

A number in a file may be text, a count or a code identifying a state. You’ll learn how to tell them apart before letting a record change what a program displays.

[Start the first lesson](001/lesson.md) · [Course contents](../../../../lessons/03-native-code/learning-d/index.md) · [Compare four languages](compare.md)

## Before you type the first program

1. [Meet D](../../../../start/language-introductions/d.md). Find out how the language is used and what runs your program.
2. [Install and check the tools](../../../../lessons/03-native-code/learning-d/foundations/01-set-up-the-d-tools.md). Choose Windows or Ubuntu and follow that route throughout the lesson.
3. [Read the parts of a program](../../../../lessons/03-native-code/learning-d/foundations/02-read-the-parts-of-a-d-program.md). Locate the line that produces output.
4. Open the terminal. On Windows, search for PowerShell and open a normal window. On Ubuntu, open Terminal. Keep the editor in a separate window.

![Windows Search showing the PowerShell choices](../../../../assets/screenshots/windows-search-powershell-choices-update38.jpeg)

### Windows with PowerShell

Run the version command first. Look for the D compiler version in the result. If a command is missing, return to setup before creating a file.

```powershell
dmd --version
```

Choose a new practice folder. Run the creation line once. On your next visit use only the last line.

```powershell
New-Item -ItemType Directory -Path "$HOME\btb-d"
Set-Location -LiteralPath "$HOME\btb-d"
```

### Ubuntu with Bash

Check for LDC and choose a folder under your home directory. If it already contains your work, keep those files and use a new name for this practice run.

```bash
ldc2 --version
mkdir -p "$HOME/btb-d"
cd "$HOME/btb-d"
```

**If the tool is missing.** If PowerShell cannot find dmd, revisit the step that adds the compiler folder for the current session. In Ubuntu the package is called ldc and the compiler command is ldc2.

## Compare your first run

Open [the first lesson](001/lesson.md) and save [the complete example](001/lesson01.d) as `lesson01.d` in the folder you just opened. Use the commands in the lesson. The pictures below show what to look for in each terminal. The shortened path uses ~ for your home folder. Your prompt may show the full path. Type only the text after the prompt.

![PowerShell mock-up showing the first D run](powershell.svg)

![Ubuntu Bash mock-up showing the first D run](bash.svg)

If the file cannot be found, list the folder with `Get-ChildItem` in PowerShell or `ls` in Bash. Check the extension and capital letters. Choose a different folder for each language so that examples with similar names stay separate.

## Lessons and recording scripts

Start with 24 short lessons on syntax, input, decisions and loops. Continue with 60 examples in the order of the D course. Each lesson includes a change to try and a way to check your prediction. The scripts link directly to both illustrations for that example.

### From a saved file to a changing value

| Lesson | Recording |
| --- | --- |
| [001 · From a D source file to a program](001/lesson.md) | [Script 001](001/script.md) |
| [002 · Read an import and a call](002/lesson.md) | [Script 002](002/script.md) |
| [003 · Comments and punctuation](003/lesson.md) | [Script 003](003/script.md) |
| [004 · Name a whole number](004/lesson.md) | [Script 004](004/script.md) |
| [005 · Choose a type for each field](005/lesson.md) | [Script 005](005/script.md) |
| [006 · Update a running count](006/lesson.md) | [Script 006](006/script.md) |

### Types, arithmetic and keyboard input

| Lesson | Recording |
| --- | --- |
| [007 · Inferred and fixed values](007/lesson.md) | [Script 007](007/script.md) |
| [008 · Divide checks into groups](008/lesson.md) | [Script 008](008/script.md) |
| [009 · Keep the fractional part of a mean](009/lesson.md) | [Script 009](009/script.md) |
| [010 · Read a line from the keyboard](010/lesson.md) | [Script 010](010/script.md) |
| [011 · Convert a typed count](011/lesson.md) | [Script 011](011/script.md) |
| [012 · Compare values at a boundary](012/lesson.md) | [Script 012](012/script.md) |

### Decisions and loops

| Lesson | Recording |
| --- | --- |
| [013 · Warn when a count exceeds the plan](013/lesson.md) | [Script 013](013/script.md) |
| [014 · Choose between two outcomes](014/lesson.md) | [Script 014](014/script.md) |
| [015 · Separate invalid, complete and pending](015/lesson.md) | [Script 015](015/script.md) |
| [016 · Match a build status with switch](016/lesson.md) | [Script 016](016/script.md) |
| [017 · Repeat with while](017/lesson.md) | [Script 017](017/script.md) |
| [018 · Count passes with for](018/lesson.md) | [Script 018](018/script.md) |

### Arrays, functions and reports

| Lesson | Recording |
| --- | --- |
| [019 · Read an array using foreach](019/lesson.md) | [Script 019](019/script.md) |
| [020 · Write and call a function](020/lesson.md) | [Script 020](020/script.md) |
| [021 · Choose when to skip or stop](021/lesson.md) | [Script 021](021/script.md) |
| [022 · Give a state a name](022/lesson.md) | [Script 022](022/script.md) |
| [023 · Group two counts in a struct](023/lesson.md) | [Script 023](023/script.md) |
| [024 · Build a short check report](024/lesson.md) | [Script 024](024/script.md) |

### Contracts and reusable calculations

| Lesson | Recording |
| --- | --- |
| [025 · Follow a call from main](025/lesson.md) | [Script 025](025/script.md) |
| [026 · Separate contracts from unit tests](026/lesson.md) | [Script 026](026/script.md) |
| [027 · Group release checks in one result](027/lesson.md) | [Script 027](027/script.md) |
| [028 · Reuse a calculation across a sequence](028/lesson.md) | [Script 028](028/script.md) |
| [029 · Decide whether to share or copy](029/lesson.md) | [Script 029](029/script.md) |
| [030 · Import one function by name](030/lesson.md) | [Script 030](030/script.md) |

### Slices, bounds and unit tests

| Lesson | Recording |
| --- | --- |
| [031 · Read through a const slice](031/lesson.md) | [Script 031](031/script.md) |
| [032 · Check related lengths before indexing](032/lesson.md) | [Script 032](032/script.md) |
| [033 · Read a half-open range](033/lesson.md) | [Script 033](033/script.md) |
| [034 · Allocate the result once](034/lesson.md) | [Script 034](034/script.md) |
| [035 · Stop a batch on the first error](035/lesson.md) | [Script 035](035/script.md) |
| [036 · Accept an empty list](036/lesson.md) | [Script 036](036/script.md) |
| [037 · Keep diagnostic checks active](037/lesson.md) | [Script 037](037/script.md) |

### Progress, types and C linkage

| Lesson | Recording |
| --- | --- |
| [038 · Calculate progress in the right order](038/lesson.md) | [Script 038](038/script.md) |
| [039 · Trace an indexed collection](039/lesson.md) | [Script 039](039/script.md) |
| [040 · Compare a struct copy with a class reference](040/lesson.md) | [Script 040](040/script.md) |
| [041 · Read a function’s memory promises](041/lesson.md) | [Script 041](041/script.md) |
| [042 · Evaluate a template at compile time](042/lesson.md) | [Script 042](042/script.md) |
| [043 · Read field names from a type](043/lesson.md) | [Script 043](043/script.md) |
| [044 · Give a function C linkage](044/lesson.md) | [Script 044](044/script.md) |

### Callbacks, metadata and ownership

| Lesson | Recording |
| --- | --- |
| [045 · Read keywords in context](045/lesson.md) | [Script 045](045/script.md) |
| [046 · Compare a pointer with a delegate](046/lesson.md) | [Script 046](046/script.md) |
| [047 · Observe cleanup on early return](047/lesson.md) | [Script 047](047/script.md) |
| [048 · Check a class conversion](048/lesson.md) | [Script 048](048/script.md) |
| [049 · Pass context into a C callback](049/lesson.md) | [Script 049](049/script.md) |
| [050 · Read a field label at compile time](050/lesson.md) | [Script 050](050/script.md) |
| [051 · Choose a width before running](051/lesson.md) | [Script 051](051/script.md) |
| [052 · Keep a snapshot beside a view](052/lesson.md) | [Script 052](052/script.md) |

### Validate data and protect state

| Lesson | Recording |
| --- | --- |
| [053 · Tell missing keys from zero](053/lesson.md) | [Script 053](053/script.md) |
| [054 · Enforce a declared range](054/lesson.md) | [Script 054](054/script.md) |
| [055 · Inspect a bounded binary field](055/lesson.md) | [Script 055](055/script.md) |
| [056 · Own a line before advancing](056/lesson.md) | [Script 056](056/script.md) |
| [057 · Compare ref and out on failure](057/lesson.md) | [Script 057](057/script.md) |
| [058 · Validate a state before dispatch](058/lesson.md) | [Script 058](058/script.md) |
| [059 · Count lazy evaluations](059/lesson.md) | [Script 059](059/script.md) |
| [060 · Protect a request budget](060/lesson.md) | [Script 060](060/script.md) |

### Modules, storage and threads

| Lesson | Recording |
| --- | --- |
| [061 · Give an imported module a short name](061/lesson.md) | [Script 061](061/script.md) |
| [062 · Reuse a bounded counter](062/lesson.md) | [Script 062](062/script.md) |
| [063 · Copy a grid of colour values](063/lesson.md) | [Script 063](063/script.md) |
| [064 · Count UTF-8 bytes and code points](064/lesson.md) | [Script 064](064/script.md) |
| [065 · Return a view with the right access](065/lesson.md) | [Script 065](065/script.md) |
| [066 · Look for padding in a struct](066/lesson.md) | [Script 066](066/script.md) |
| [067 · Wait for the final count](067/lesson.md) | [Script 067](067/script.md) |
| [068 · Record which union field is valid](068/lesson.md) | [Script 068](068/script.md) |

### Evaluation, operators and named states

| Lesson | Recording |
| --- | --- |
| [069 · See which calls actually run](069/lesson.md) | [Script 069](069/script.md) |
| [070 · Choose who owns a counter](070/lesson.md) | [Script 070](070/script.md) |
| [071 · Call a rule through an interface](071/lesson.md) | [Script 071](071/script.md) |
| [072 · Read a flag from a byte](072/lesson.md) | [Script 072](072/script.md) |
| [073 · Compare rounding with truncation](073/lesson.md) | [Script 073](073/script.md) |
| [074 · Combine two sets of flags](074/lesson.md) | [Script 074](074/script.md) |
| [075 · Find where a comment ends](075/lesson.md) | [Script 075](075/script.md) |
| [076 · Check a launch state before dispatch](076/lesson.md) | [Script 076](076/script.md) |

### Review a saved report

| Lesson | Recording |
| --- | --- |
| [077 · Pass a report name containing spaces](077/lesson.md) | [Script 077](077/script.md) |
| [078 · Count complete lines within a limit](078/lesson.md) | [Script 078](078/script.md) |
| [079 · Check the type of a JSON field](079/lesson.md) | [Script 079](079/script.md) |
| [080 · Keep the last complete preview](080/lesson.md) | [Script 080](080/script.md) |
| [081 · Compare the result with the producer status](081/lesson.md) | [Script 081](081/script.md) |
| [082 · Print a repeatable summary](082/lesson.md) | [Script 082](082/script.md) |
| [083 · Keep diagnostics out of the summary](083/lesson.md) | [Script 083](083/script.md) |
| [084 · Check a saved report in the editor](084/lesson.md) | [Script 084](084/script.md) |

## Check your understanding

After lesson 24, explain why the last row still appears when the first one fails. Then try to name the field that holds the completed count and the statement that skips the subtraction.

**Check your answer.** Look for done and continue. If either is unfamiliar, revisit lessons 21 and 23 before the contracts exercise.

[Follow one count into a processor](compare.md) in step 4 of the comparison guide. You can trace the instructions on paper before setting up the assembly tools.

## Track words in a report

You checked the totals in a report. Now use D slices to locate the words a reader wants to see.

| Lesson | Video | Example |
| --- | --- | --- |
| [085 · Find the first column of each word](085/lesson.md) | [Script 085](085/script.md) | [lesson85.d](085/lesson85.d) |
| [086 · Keep the start and end of a match](086/lesson.md) | [Script 086](086/script.md) | [lesson86.d](086/lesson86.d) |
| [087 · List every whole-word match](087/lesson.md) | [Script 087](087/script.md) | [lesson87.d](087/lesson87.d) |
| [088 · Find two words next to each other](088/lesson.md) | [Script 088](088/script.md) | [lesson88.d](088/lesson88.d) |

[Compare the same search in five languages](../../learning-c/practical/index.md).

## Recording at the workstation

Use the editor mock-up for @image1. Keep the result covered while the question is being asked. Switch @image1 to the diagram for the calculation, then show the terminal. Use @image2 for Sammy, @image3 for Islam, @image4 for Adam and @image5 for Sara. The times allow for typing, pointing and a pause for the viewer to try the change.

## Continue practising

[Look up a D keyword](../../../../lessons/03-native-code/d-keyword-reference/index.md) · [Return to the D course](../../../../lessons/03-native-code/learning-d/index.md) · [C demonstrations](../../learning-c/outline/index.md)

[D](index.md) · [C++](../../learning-cpp/practical/index.md) · [Java](../../learning-java/practical/index.md) · [Python](../../learning-python/practical/index.md)

## Word pairs and slices

Compare slices of the source line and write each matching word with its punctuation intact.

1. [089 · Count overlapping pairs](089/lesson.md) · [Video script](089/script.md)
2. [090 · Highlight an exact match in the original line](090/lesson.md) · [Video script](090/script.md)

[All practical courses](../../../../lessons/practical-courses/index.md)

## Return from a D search on the first hit

[Lesson 091](091/lesson.md) · [Recording script](091/script.md) · [lesson91.d](091/lesson91.d)

## Carry a match between D loop iterations

[Lesson 092](092/lesson.md) · [Recording script](092/script.md) · [lesson92.d](092/lesson92.d)

## Keep a previous string during a D search

[Lesson 093](093/lesson.md) · [Recording script](093/script.md) · [lesson93.d](093/lesson93.d)
