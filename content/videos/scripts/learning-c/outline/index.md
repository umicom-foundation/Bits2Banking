<!--
Umicom Bits2Banking
File: content/videos/scripts/learning-c/outline/index.md

PURPOSE:
Find a recording script, demonstration and companion lesson for every topic in the C course.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Learning C on screen

Why can PowerShell find one program and miss another? Why does an average lose its decimal places? Each script starts with a question you can investigate at the keyboard.

[Start with the development tools](001/script.md) · [Written course by topic](../../../../lessons/learning-c/workshops/outline.md) · [Earlier C clips](../index.md)

## Choose a chapter

- [001–010 · The first program](#chapter-1)
- [011–021 · Values, input and compilation](#chapter-2)
- [022–037 · Input, output, expressions and debugging](#chapter-3)
- [038–050 · Control flow](#chapter-4)
- [051–061 · Arrays, text and searching](#chapter-5)
- [062–082 · Functions, maths and memory](#chapter-6)
- [083–094 · Streams, files and builds](#chapter-7)
- [095–103 · Types and records](#chapter-8)
- [104–110 · Desktop and command-line applications](#chapter-9)
- [111–120 · Editing from the terminal](#chapter-10)

## Recording a demonstration

1. Open the linked lesson first. Prepare its files in a practice folder. The code on the slide usually shows just the lines under discussion. Use the complete example in the lesson when you build or run it.
2. In the office shot, use **@image2** for Sammy. The second speaker is **@image3** for Islam, **@image4** for Adam or **@image5** for Sara. Keep the same two speakers throughout the clip.
3. Use **@image1** for the screen. Start with the left pane of the mock-up. Give viewers time to read the line or type the command. The right pane can contain a trace, a sample result or a window. Keep it out of shot until the learner has made a prediction.
4. Switch **@image1** to the illustration. Follow its numbered steps. Where a close-up is available, cut to it for the calculation or memory layout. Return to the result for the final comparison.
5. Leave the last question on screen while the viewer tries the exercise. The timings include typing, pointer movements and pauses. They are estimates for rehearsal.

Use the [setup guide](../../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) to choose the commands for your system. The slides follow the terminal named in each example. The last ten scripts share one practice copy of `report-notes.txt`. Begin at [111](111/script.md) if you need to recreate it.

<a id="chapter-1"></a>

## 001–010 · The first program

| Script | Written lesson | Screen assets |
| --- | --- | --- |
| [001 · Set up the development environment](001/script.md) | [Lesson 1](../../../../lessons/learning-c/foundations/01-set-up-the-c-tools.md) | [Mock-up](001/screen.svg) · [Steps](001/trace.svg) |
| [002 · Compilers and interpreters](002/script.md) | [Lesson 2](../../../../lessons/learning-c/workshops/check-the-compiler.md) | [Mock-up](002/screen.svg) · [Steps](002/trace.svg) |
| [003 · How a C compiler works](003/script.md) | [Lesson 3](../../../../lessons/learning-c/workshops/inside-the-compiler.md) | [Mock-up](003/screen.svg) · [Steps](003/trace.svg) · [Close-up](003/detail.svg) |
| [004 · ANSI C89, C99, C11 and C17](004/script.md) | [Lesson 4](../../../../lessons/learning-c/workshops/check-the-compiler.md) | [Mock-up](004/screen.svg) · [Steps](004/trace.svg) |
| [005 · The C language](005/script.md) | [Lesson 5](../../../../start/language-introductions/c.md) | [Mock-up](005/screen.svg) · [Steps](005/trace.svg) |
| [006 · Reserved words and syntax](006/script.md) | [Lesson 6](../../../../lessons/learning-c/workshops/read-a-statement.md) | [Mock-up](006/screen.svg) · [Steps](006/trace.svg) |
| [007 · Comments](007/script.md) | [Lesson 7](../../../../lessons/learning-c/workshops/read-a-statement.md) | [Mock-up](007/screen.svg) · [Steps](007/trace.svg) |
| [008 · The main function](008/script.md) | [Lesson 8](../../../../lessons/learning-c/01-read-your-first-program.md) | [Mock-up](008/screen.svg) · [Steps](008/trace.svg) |
| [009 · Variables and declarations](009/script.md) | [Lesson 9](../../../../lessons/learning-c/03-values-and-calculations.md) | [Mock-up](009/screen.svg) · [Steps](009/trace.svg) |
| [010 · C keyword table and examples](010/script.md) | [Lesson 10](../../../../lessons/03-native-code/c23-keyword-reference/index.md) | [Mock-up](010/screen.svg) · [Steps](010/trace.svg) |

<a id="chapter-2"></a>

## 011–021 · Values, input and compilation

| Script | Written lesson | Screen assets |
| --- | --- | --- |
| [011 · int, char, float and double](011/script.md) | [Lesson 11](../../../../lessons/learning-c/workshops/measure-c-types.md) | [Mock-up](011/screen.svg) · [Steps](011/trace.svg) |
| [012 · Type conversion](012/script.md) | [Lesson 12](../../../../lessons/learning-c/workshops/division-and-conversion.md) | [Mock-up](012/screen.svg) · [Steps](012/trace.svg) · [Close-up](012/detail.svg) |
| [013 · Constants and expressions](013/script.md) | [Lesson 13](../../../../lessons/learning-c/workshops/division-and-conversion.md) | [Mock-up](013/screen.svg) · [Steps](013/trace.svg) |
| [014 · Printing with printf](014/script.md) | [Lesson 14](../../../../lessons/learning-c/workshops/read-a-statement.md) | [Mock-up](014/screen.svg) · [Steps](014/trace.svg) |
| [015 · Reading with scanf](015/script.md) | [Lesson 15](../../../../lessons/learning-c/workshops/read-three-numbers.md) | [Mock-up](015/screen.svg) · [Steps](015/trace.svg) |
| [016 · The assignment statement](016/script.md) | [Lesson 16](../../../../lessons/learning-c/workshops/read-a-statement.md) | [Mock-up](016/screen.svg) · [Steps](016/trace.svg) |
| [017 · Preprocess, compile, assemble and link](017/script.md) | [Lesson 17](../../../../lessons/learning-c/workshops/inside-the-compiler.md) | [Mock-up](017/screen.svg) · [Steps](017/trace.svg) |
| [018 · Compile and run a program](018/script.md) | [Lesson 18](../../../../lessons/learning-c/02-build-and-run-one-step.md) | [Mock-up](018/screen.svg) · [Steps](018/trace.svg) |
| [019 · C to assembly with gcc -S](019/script.md) | [Lesson 19](../../../../lessons/learning-c/28-inspect-generated-assembly.md) | [Mock-up](019/screen.svg) · [Steps](019/trace.svg) |
| [020 · Summary of C rules](020/script.md) | [Lesson 20](../../../../lessons/learning-c/workshops/read-a-statement.md) | [Mock-up](020/screen.svg) · [Steps](020/trace.svg) |
| [021 · Headers, #include, #define and macros](021/script.md) | [Lesson 21](../../../../lessons/learning-c/workshops/trace-a-macro.md) | [Mock-up](021/screen.svg) · [Steps](021/trace.svg) |

<a id="chapter-3"></a>

## 022–037 · Input, output, expressions and debugging

| Script | Written lesson | Screen assets |
| --- | --- | --- |
| [022 · Operators and input or output](022/script.md) | [Lesson 22](../../../../lessons/learning-c/workshops/format-a-report.md) | [Mock-up](022/screen.svg) · [Steps](022/trace.svg) |
| [023 · Arithmetic operators](023/script.md) | [Lesson 23](../../../../lessons/learning-c/workshops/division-and-conversion.md) | [Mock-up](023/screen.svg) · [Steps](023/trace.svg) |
| [024 · Formatted output](024/script.md) | [Lesson 24](../../../../lessons/learning-c/workshops/format-a-report.md) | [Mock-up](024/screen.svg) · [Steps](024/trace.svg) |
| [025 · Input and output fields](025/script.md) | [Lesson 25](../../../../lessons/learning-c/workshops/format-a-report.md) | [Mock-up](025/screen.svg) · [Steps](025/trace.svg) |
| [026 · Control characters](026/script.md) | [Lesson 26](../../../../lessons/learning-c/write-a-report-with-escape-sequences.md) | [Mock-up](026/screen.svg) · [Steps](026/trace.svg) |
| [027 · Octal, hexadecimal and Unicode escapes](027/script.md) | [Lesson 27](../../../../lessons/learning-c/write-a-report-with-escape-sequences.md) | [Mock-up](027/screen.svg) · [Steps](027/trace.svg) |
| [028 · Character input and output](028/script.md) | [Lesson 28](../../../../lessons/learning-c/read-and-write-one-character.md) | [Mock-up](028/screen.svg) · [Steps](028/trace.svg) |
| [029 · Integer division and the % operator](029/script.md) | [Lesson 29](../../../../lessons/learning-c/divide-work-into-batches.md) | [Mock-up](029/screen.svg) · [Steps](029/trace.svg) |
| [030 · Relational operators](030/script.md) | [Lesson 30](../../../../lessons/learning-c/04-decisions-and-valid-input.md) | [Mock-up](030/screen.svg) · [Steps](030/trace.svg) |
| [031 · The ternary operator](031/script.md) | [Lesson 31](../../../../lessons/learning-c/divide-work-into-batches.md) | [Mock-up](031/screen.svg) · [Steps](031/trace.svg) |
| [032 · Unary operators](032/script.md) | [Lesson 32](../../../../lessons/learning-c/workshops/group-expressions.md) | [Mock-up](032/screen.svg) · [Steps](032/trace.svg) |
| [033 · Address and indirection operators](033/script.md) | [Lesson 33](../../../../lessons/learning-c/follow-an-address-and-check-flags.md) | [Mock-up](033/screen.svg) · [Steps](033/trace.svg) · [Close-up](033/detail.svg) |
| [034 · Bitwise operators](034/script.md) | [Lesson 34](../../../../lessons/learning-c/read-and-update-release-flags.md) | [Mock-up](034/screen.svg) · [Steps](034/trace.svg) · [Close-up](034/detail.svg) |
| [035 · Compound assignment](035/script.md) | [Lesson 35](../../../../lessons/learning-c/workshops/group-expressions.md) | [Mock-up](035/screen.svg) · [Steps](035/trace.svg) |
| [036 · Operator precedence and associativity](036/script.md) | [Lesson 36](../../../../lessons/learning-c/workshops/group-expressions.md) | [Mock-up](036/screen.svg) · [Steps](036/trace.svg) |
| [037 · Compiler warnings, tracing and GDB](037/script.md) | [Lesson 37](../../../../lessons/learning-c/trace-a-wrong-result.md) | [Mock-up](037/screen.svg) · [Steps](037/trace.svg) |

<a id="chapter-4"></a>

## 038–050 · Control flow

| Script | Written lesson | Screen assets |
| --- | --- | --- |
| [038 · Choosing the next statement](038/script.md) | [Lesson 38](../../../../lessons/learning-c/04-decisions-and-valid-input.md) | [Mock-up](038/screen.svg) · [Steps](038/trace.svg) |
| [039 · The if statement](039/script.md) | [Lesson 39](../../../../lessons/learning-c/04-decisions-and-valid-input.md) | [Mock-up](039/screen.svg) · [Steps](039/trace.svg) |
| [040 · The if and else branches](040/script.md) | [Lesson 40](../../../../lessons/learning-c/04-decisions-and-valid-input.md) | [Mock-up](040/screen.svg) · [Steps](040/trace.svg) |
| [041 · The while loop](041/script.md) | [Lesson 41](../../../../lessons/learning-c/05-repeat-with-a-boundary.md) | [Mock-up](041/screen.svg) · [Steps](041/trace.svg) |
| [042 · The for loop](042/script.md) | [Lesson 42](../../../../lessons/learning-c/05-repeat-with-a-boundary.md) | [Mock-up](042/screen.svg) · [Steps](042/trace.svg) |
| [043 · Nested loops](043/script.md) | [Lesson 43](../../../../lessons/learning-c/repeat-checks-and-choose-an-action.md) | [Mock-up](043/screen.svg) · [Steps](043/trace.svg) · [Close-up](043/detail.svg) |
| [044 · The register hint and loop speed](044/script.md) | [Lesson 44](../../../../lessons/learning-c/workshops/inspect-a-loop.md) | [Mock-up](044/screen.svg) · [Steps](044/trace.svg) |
| [045 · GCC inline and extended assembly](045/script.md) | [Lesson 45](../../../../lessons/learning-c/compare-c-and-inline-assembly.md) | [Mock-up](045/screen.svg) · [Steps](045/trace.svg) |
| [046 · Unconditional branching](046/script.md) | [Lesson 46](../../../../lessons/learning-c/workshops/leave-a-function.md) | [Mock-up](046/screen.svg) · [Steps](046/trace.svg) |
| [047 · The goto statement](047/script.md) | [Lesson 47](../../../../lessons/learning-c/workshops/leave-a-function.md) | [Mock-up](047/screen.svg) · [Steps](047/trace.svg) |
| [048 · The continue statement](048/script.md) | [Lesson 48](../../../../lessons/learning-c/repeat-checks-and-choose-an-action.md) | [Mock-up](048/screen.svg) · [Steps](048/trace.svg) |
| [049 · The break statement](049/script.md) | [Lesson 49](../../../../lessons/learning-c/repeat-checks-and-choose-an-action.md) | [Mock-up](049/screen.svg) · [Steps](049/trace.svg) |
| [050 · The switch statement](050/script.md) | [Lesson 50](../../../../lessons/learning-c/repeat-checks-and-choose-an-action.md) | [Mock-up](050/screen.svg) · [Steps](050/trace.svg) |

<a id="chapter-5"></a>

## 051–061 · Arrays, text and searching

| Script | Written lesson | Screen assets |
| --- | --- | --- |
| [051 · Arrays and pointers](051/script.md) | [Lesson 51](../../../../lessons/learning-c/09-arrays-and-valid-positions.md) | [Mock-up](051/screen.svg) · [Steps](051/trace.svg) · [Close-up](051/detail.svg) |
| [052 · Defining a string](052/script.md) | [Lesson 52](../../../../lessons/learning-c/19-length-capacity-and-terminators.md) | [Mock-up](052/screen.svg) · [Steps](052/trace.svg) · [Close-up](052/detail.svg) |
| [053 · Character arrays](053/script.md) | [Lesson 53](../../../../lessons/learning-c/workshops/text-and-pointers.md) | [Mock-up](053/screen.svg) · [Steps](053/trace.svg) |
| [054 · Character pointers](054/script.md) | [Lesson 54](../../../../lessons/learning-c/workshops/text-and-pointers.md) | [Mock-up](054/screen.svg) · [Steps](054/trace.svg) |
| [055 · Allocating space for text](055/script.md) | [Lesson 55](../../../../lessons/learning-c/workshops/allocate-a-string.md) | [Mock-up](055/screen.svg) · [Steps](055/trace.svg) · [Close-up](055/detail.svg) |
| [056 · Arrays of strings](056/script.md) | [Lesson 56](../../../../lessons/learning-c/workshops/search-labels.md) | [Mock-up](056/screen.svg) · [Steps](056/trace.svg) |
| [057 · ASCII conversion table](057/script.md) | [Lesson 57](../../../../lessons/learning-c/find-a-prefix-and-read-ascii.md) | [Mock-up](057/screen.svg) · [Steps](057/trace.svg) |
| [058 · Strings and substrings](058/script.md) | [Lesson 58](../../../../lessons/learning-c/workshops/search-labels.md) | [Mock-up](058/screen.svg) · [Steps](058/trace.svg) |
| [059 · Tables and matrices](059/script.md) | [Lesson 59](../../../../lessons/learning-c/total-checks-in-a-grid.md) | [Mock-up](059/screen.svg) · [Steps](059/trace.svg) · [Close-up](059/detail.svg) |
| [060 · Subscripted numerical variables](060/script.md) | [Lesson 60](../../../../lessons/learning-c/workshops/pass-a-row.md) | [Mock-up](060/screen.svg) · [Steps](060/trace.svg) · [Close-up](060/detail.svg) |
| [061 · Bubble sort, binary search and qsort](061/script.md) | [Lesson 61](../../../../lessons/learning-c/sort-and-find-test-durations.md) | [Mock-up](061/screen.svg) · [Steps](061/trace.svg) |

<a id="chapter-6"></a>

## 062–082 · Functions, maths and memory

| Script | Written lesson | Screen assets |
| --- | --- | --- |
| [062 · Functions](062/script.md) | [Lesson 62](../../../../lessons/learning-c/06-functions-with-a-contract.md) | [Mock-up](062/screen.svg) · [Steps](062/trace.svg) |
| [063 · Standard library headers](063/script.md) | [Lesson 63](../../../../lessons/learning-c/choose-a-standard-library-header.md) | [Mock-up](063/screen.svg) · [Steps](063/trace.svg) |
| [064 · Standard arithmetic functions](064/script.md) | [Lesson 64](../../../../lessons/learning-c/measure-magnitudes-and-distances.md) | [Mock-up](064/screen.svg) · [Steps](064/trace.svg) |
| [065 · sin, cos and tan](065/script.md) | [Lesson 65](../../../../lessons/learning-c/calculate-with-angles.md) | [Mock-up](065/screen.svg) · [Steps](065/trace.svg) · [Close-up](065/detail.svg) |
| [066 · asin, acos and atan](066/script.md) | [Lesson 66](../../../../lessons/learning-c/calculate-with-angles.md) | [Mock-up](066/screen.svg) · [Steps](066/trace.svg) · [Close-up](066/detail.svg) |
| [067 · hypot](067/script.md) | [Lesson 67](../../../../lessons/learning-c/measure-magnitudes-and-distances.md) | [Mock-up](067/screen.svg) · [Steps](067/trace.svg) · [Close-up](067/detail.svg) |
| [068 · sqrt](068/script.md) | [Lesson 68](../../../../lessons/learning-c/measure-magnitudes-and-distances.md) | [Mock-up](068/screen.svg) · [Steps](068/trace.svg) · [Close-up](068/detail.svg) |
| [069 · exp](069/script.md) | [Lesson 69](../../../../lessons/learning-c/work-with-exponents-and-logarithms.md) | [Mock-up](069/screen.svg) · [Steps](069/trace.svg) |
| [070 · log and log10](070/script.md) | [Lesson 70](../../../../lessons/learning-c/work-with-exponents-and-logarithms.md) | [Mock-up](070/screen.svg) · [Steps](070/trace.svg) |
| [071 · abs, fabs and labs](071/script.md) | [Lesson 71](../../../../lessons/learning-c/measure-magnitudes-and-distances.md) | [Mock-up](071/screen.svg) · [Steps](071/trace.svg) |
| [072 · The non-standard poly function](072/script.md) | [Lesson 72](../../../../lessons/learning-c/workshops/evaluate-a-polynomial.md) | [Mock-up](072/screen.svg) · [Steps](072/trace.svg) |
| [073 · Scope, lifetime and storage classes](073/script.md) | [Lesson 73](../../../../lessons/learning-c/workshops/scope-and-lifetime.md) | [Mock-up](073/screen.svg) · [Steps](073/trace.svg) |
| [074 · User-defined functions](074/script.md) | [Lesson 74](../../../../lessons/learning-c/06-functions-with-a-contract.md) | [Mock-up](074/screen.svg) · [Steps](074/trace.svg) |
| [075 · Pointers and functions](075/script.md) | [Lesson 75](../../../../lessons/learning-c/10-pointers-and-borrowing.md) | [Mock-up](075/screen.svg) · [Steps](075/trace.svg) |
| [076 · Pointers to variables](076/script.md) | [Lesson 76](../../../../lessons/learning-c/workshops/return-two-results.md) | [Mock-up](076/screen.svg) · [Steps](076/trace.svg) |
| [077 · Pointers to strings](077/script.md) | [Lesson 77](../../../../lessons/learning-c/workshops/text-and-pointers.md) | [Mock-up](077/screen.svg) · [Steps](077/trace.svg) |
| [078 · Pointers to arrays](078/script.md) | [Lesson 78](../../../../lessons/learning-c/workshops/pass-a-row.md) | [Mock-up](078/screen.svg) · [Steps](078/trace.svg) · [Close-up](078/detail.svg) |
| [079 · Calling conventions and separate assembly files](079/script.md) | [Lesson 79](../../../../lessons/learning-c/terminal-assembly-lab.md) | [Mock-up](079/screen.svg) · [Steps](079/trace.svg) |
| [080 · Function pointers and callbacks](080/script.md) | [Lesson 80](../../../../lessons/learning-c/workshops/choose-a-callback.md) | [Mock-up](080/screen.svg) · [Steps](080/trace.svg) |
| [081 · Recursion](081/script.md) | [Lesson 81](../../../../lessons/learning-c/trace-a-recursive-function.md) | [Mock-up](081/screen.svg) · [Steps](081/trace.svg) · [Close-up](081/detail.svg) |
| [082 · malloc, calloc, realloc and free](082/script.md) | [Lesson 82](../../../../lessons/learning-c/allocate-and-release-a-table.md) | [Mock-up](082/screen.svg) · [Steps](082/trace.svg) |

<a id="chapter-7"></a>

## 083–094 · Streams, files and builds

| Script | Written lesson | Screen assets |
| --- | --- | --- |
| [083 · Streams and files](083/script.md) | [Lesson 83](../../../../lessons/learning-c/22-open-read-and-close-a-file.md) | [Mock-up](083/screen.svg) · [Steps](083/trace.svg) |
| [084 · Text and binary files](084/script.md) | [Lesson 84](../../../../lessons/learning-c/write-and-compare-binary-report-bytes.md) | [Mock-up](084/screen.svg) · [Steps](084/trace.svg) |
| [085 · File opening modes](085/script.md) | [Lesson 85](../../../../lessons/learning-c/workshops/file-modes.md) | [Mock-up](085/screen.svg) · [Steps](085/trace.svg) |
| [086 · Library file functions](086/script.md) | [Lesson 86](../../../../lessons/learning-c/workshops/stream-functions.md) | [Mock-up](086/screen.svg) · [Steps](086/trace.svg) |
| [087 · Sequential files](087/script.md) | [Lesson 87](../../../../lessons/learning-c/write-and-read-a-text-file.md) | [Mock-up](087/screen.svg) · [Steps](087/trace.svg) |
| [088 · Command-line arguments](088/script.md) | [Lesson 88](../../../../lessons/learning-c/workshops/stream-functions.md) | [Mock-up](088/screen.svg) · [Steps](088/trace.svg) |
| [089 · Errors and end of file](089/script.md) | [Lesson 89](../../../../lessons/learning-c/workshops/stream-functions.md) | [Mock-up](089/screen.svg) · [Steps](089/trace.svg) |
| [090 · fread and fwrite](090/script.md) | [Lesson 90](../../../../lessons/learning-c/write-and-compare-binary-report-bytes.md) | [Mock-up](090/screen.svg) · [Steps](090/trace.svg) |
| [091 · fscanf and fprintf](091/script.md) | [Lesson 91](../../../../lessons/learning-c/read-formatted-fields-from-a-file.md) | [Mock-up](091/screen.svg) · [Steps](091/trace.svg) |
| [092 · Random access](092/script.md) | [Lesson 92](../../../../lessons/learning-c/read-a-fixed-record-at-an-offset.md) | [Mock-up](092/screen.svg) · [Steps](092/trace.svg) · [Close-up](092/detail.svg) |
| [093 · Make, CMake and libraries](093/script.md) | [Lesson 93](../../../../lessons/learning-c/build-a-c-program-with-make.md) | [Mock-up](093/screen.svg) · [Steps](093/trace.svg) |
| [094 · Multiple source files, headers and Makefiles](094/script.md) | [Lesson 94](../../../../lessons/learning-c/15-headers-objects-and-linking.md) | [Mock-up](094/screen.svg) · [Steps](094/trace.svg) |

<a id="chapter-8"></a>

## 095–103 · Types and records

| Script | Written lesson | Screen assets |
| --- | --- | --- |
| [095 · Defined data types](095/script.md) | [Lesson 95](../../../../lessons/learning-c/12-structures-and-complete-results.md) | [Mock-up](095/screen.svg) · [Steps](095/trace.svg) |
| [096 · typedef](096/script.md) | [Lesson 96](../../../../lessons/learning-c/give-a-type-a-name-with-typedef.md) | [Mock-up](096/screen.svg) · [Steps](096/trace.svg) |
| [097 · Enumerated types](097/script.md) | [Lesson 97](../../../../lessons/learning-c/name-states-with-an-enum.md) | [Mock-up](097/screen.svg) · [Steps](097/trace.svg) |
| [098 · Structures](098/script.md) | [Lesson 98](../../../../lessons/learning-c/group-fields-in-a-structure.md) | [Mock-up](098/screen.svg) · [Steps](098/trace.svg) |
| [099 · Arrays of structures](099/script.md) | [Lesson 99](../../../../lessons/learning-c/workshops/record-pointers.md) | [Mock-up](099/screen.svg) · [Steps](099/trace.svg) |
| [100 · Unions](100/script.md) | [Lesson 100](../../../../lessons/learning-c/choose-a-union-member-with-a-tag.md) | [Mock-up](100/screen.svg) · [Steps](100/trace.svg) |
| [101 · Bitfields](101/script.md) | [Lesson 101](../../../../lessons/learning-c/read-and-change-bitfields.md) | [Mock-up](101/screen.svg) · [Steps](101/trace.svg) |
| [102 · Structure pointers and the arrow operator](102/script.md) | [Lesson 102](../../../../lessons/learning-c/workshops/record-pointers.md) | [Mock-up](102/screen.svg) · [Steps](102/trace.svg) |
| [103 · Linked lists](103/script.md) | [Lesson 103](../../../../lessons/learning-c/link-records-into-a-list.md) | [Mock-up](103/screen.svg) · [Steps](103/trace.svg) · [Close-up](103/detail.svg) |

<a id="chapter-9"></a>

## 104–110 · Desktop and command-line applications

| Script | Written lesson | Screen assets |
| --- | --- | --- |
| [104 · GTK4 widgets, callbacks and the event loop](104/script.md) | [Lesson 104](../../../../lessons/learning-c/open-a-first-gtk4-window.md) | [Mock-up](104/screen.svg) · [Steps](104/trace.svg) |
| [105 · GtkApplication, buttons and signals](105/script.md) | [Lesson 105](../../../../lessons/learning-c/complete-a-check-with-a-gtk4-button.md) | [Mock-up](105/screen.svg) · [Steps](105/trace.svg) · [Last click](105/complete.svg) |
| [106 · Layouts, dialogs and menus](106/script.md) | [Lesson 106](../../../../lessons/learning-c/add-a-gtk4-help-menu.md) | [Mock-up](106/screen.svg) · [Steps](106/trace.svg) |
| [107 · Qt for C programmers](107/script.md) | [Lesson 107](../../../../lessons/learning-c/workshops/qt-for-c.md) | [Mock-up](107/screen.svg) · [Steps](107/trace.svg) |
| [108 · SQLite, libcurl, SDL2 and ncurses](108/script.md) | [Lesson 108](../../../../lessons/learning-c/read-a-check-count-with-sqlite.md) | [Mock-up](108/screen.svg) · [Steps](108/trace.svg) |
| [109 · Command-line capstone](109/script.md) | [Lesson 109](../../../../lessons/learning-c/build-a-command-line-check-report.md) | [Mock-up](109/screen.svg) · [Steps](109/trace.svg) |
| [110 · Undefined behaviour and buffer overflows](110/script.md) | [Lesson 110](../../../../lessons/learning-c/check-the-number-and-label.md) | [Mock-up](110/screen.svg) · [Steps](110/trace.svg) · [Close-up](110/detail.svg) |

<a id="chapter-10"></a>

## 111–120 · Editing from the terminal

| Script | Written lesson | Screen assets |
| --- | --- | --- |
| [111 · Line editors](111/script.md) | [Lesson 111](../../../../lessons/learning-c/open-and-list-a-file-in-ed.md) | [Mock-up](111/screen.svg) · [Steps](111/trace.svg) |
| [112 · Opening a file in ed](112/script.md) | [Lesson 112](../../../../lessons/learning-c/open-and-list-a-file-in-ed.md) | [Mock-up](112/screen.svg) · [Steps](112/trace.svg) |
| [113 · Append with a](113/script.md) | [Lesson 113](../../../../lessons/learning-c/change-and-save-a-file-in-ed.md) | [Mock-up](113/screen.svg) · [Steps](113/trace.svg) |
| [114 · List with l](114/script.md) | [Lesson 114](../../../../lessons/learning-c/open-and-list-a-file-in-ed.md) | [Mock-up](114/screen.svg) · [Steps](114/trace.svg) |
| [115 · Write with w](115/script.md) | [Lesson 115](../../../../lessons/learning-c/change-and-save-a-file-in-ed.md) | [Mock-up](115/screen.svg) · [Steps](115/trace.svg) |
| [116 · Change with c](116/script.md) | [Lesson 116](../../../../lessons/learning-c/change-and-save-a-file-in-ed.md) | [Mock-up](116/screen.svg) · [Steps](116/trace.svg) |
| [117 · Insert with i](117/script.md) | [Lesson 117](../../../../lessons/learning-c/change-and-save-a-file-in-ed.md) | [Mock-up](117/screen.svg) · [Steps](117/trace.svg) |
| [118 · Delete with d](118/script.md) | [Lesson 118](../../../../lessons/learning-c/change-and-save-a-file-in-ed.md) | [Mock-up](118/screen.svg) · [Steps](118/trace.svg) |
| [119 · Move and transcribe with m and t](119/script.md) | [Lesson 119](../../../../lessons/learning-c/move-copy-and-find-lines-in-ed.md) | [Mock-up](119/screen.svg) · [Steps](119/trace.svg) |
| [120 · Search and exit](120/script.md) | [Lesson 120](../../../../lessons/learning-c/move-copy-and-find-lines-in-ed.md) | [Mock-up](120/screen.svg) · [Steps](120/trace.svg) |

## After the line editor

[Write a program to find words and phrases](../practical/index.md). Compare the same exercises in C, D, C++, Java and Python.
