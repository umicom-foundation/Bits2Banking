<!--
Umicom Bits2Banking
File: content/lessons/learning-c/workshops/outline.md

PURPOSE:
Find the lessons, examples and practice tasks for all 120 topics in the C syllabus.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->
# Learning C by topic

Open a source file, make one change and check the result. The early lessons show you how to do that in a terminal. Later you’ll build libraries, work with files and connect a C function to a window.

If you have just started, work down the first group in order. For revision, choose the topic you need. Some lessons cover several topics. The last column gives you a different task for each one.

## Choose a section

1. [1–10  ·  The first program](#part-1)
2. [11–21  ·  Values, input and compilation](#part-2)
3. [22–37  ·  Input, output, expressions and debugging](#part-3)
4. [38–50  ·  Control flow](#part-4)
5. [51–61  ·  Arrays, text and searching](#part-5)
6. [62–82  ·  Functions, maths and memory](#part-6)
7. [83–94  ·  Streams, files and builds](#part-7)
8. [95–103  ·  Types and records](#part-8)
9. [104–110  ·  Desktop and command-line applications](#part-9)
10. [111–120  ·  Editing from the terminal](#part-10)

<a id="part-1"></a>

## 1–10  ·  The first program

| No. | Topic and lesson | What to try |
| ---: | --- | --- |
| 1 | [Set up the development environment](../foundations/01-set-up-the-c-tools.md) · [Script 001](../../../videos/scripts/learning-c/outline/001/script.md) | Choose Windows, Linux, macOS, Raspberry Pi, Umicom OS or Kernel. Check which tools run on the host. |
| 2 | [Compilers and interpreters](check-the-compiler.md) · [Script 002](../../../videos/scripts/learning-c/outline/002/script.md) | Explain when source becomes instructions and what starts the program. |
| 3 | [How a C compiler works](inside-the-compiler.md) · [Script 003](../../../videos/scripts/learning-c/outline/003/script.md) | Trace a source line through the intermediate files. |
| 4 | [ANSI C89, C99, C11 and C17](check-the-compiler.md) · [Script 004](../../../videos/scripts/learning-c/outline/004/script.md) | Compile the same file twice and compare the edition codes. |
| 5 | [The C language](../../../start/language-introductions/c.md) · [Script 005](../../../videos/scripts/learning-c/outline/005/script.md) | Identify source, a function and an executable. |
| 6 | [Reserved words and syntax](read-a-statement.md) · [Script 006](../../../videos/scripts/learning-c/outline/006/script.md) | Tell a keyword from a name chosen by the programmer. |
| 7 | [Comments](read-a-statement.md) · [Script 007](../../../videos/scripts/learning-c/outline/007/script.md) | Disable one assignment and predict the output. |
| 8 | [The main function](../01-read-your-first-program.md) · [Script 008](../../../videos/scripts/learning-c/outline/008/script.md) | Find where execution begins and what the return value means. |
| 9 | [Variables and declarations](../03-values-and-calculations.md) · [Script 009](../../../videos/scripts/learning-c/outline/009/script.md) | Declare a value before using it in a calculation. |
| 10 | [C keyword table and examples](../../03-native-code/c23-keyword-reference/index.md) · [Script 010](../../../videos/scripts/learning-c/outline/010/script.md) | Find a keyword, read its example and identify the declaration or statement it affects. |

<a id="part-2"></a>

## 11–21  ·  Values, input and compilation

| No. | Topic and lesson | What to try |
| ---: | --- | --- |
| 11 | [int, char, float and double](measure-c-types.md) · [Script 011](../../../videos/scripts/learning-c/outline/011/script.md) | Read size, range and precision from the compiler’s own limits. |
| 12 | [Type conversion](division-and-conversion.md) · [Script 012](../../../videos/scripts/learning-c/outline/012/script.md) | Convert before division and compare with converting afterwards. |
| 13 | [Constants and expressions](division-and-conversion.md) · [Script 013](../../../videos/scripts/learning-c/outline/013/script.md) | Use a fixed divisor and trace two expressions with the same values. |
| 14 | [Printing with printf](read-a-statement.md) · [Script 014](../../../videos/scripts/learning-c/outline/014/script.md) | Find the text and the newline in a call. |
| 15 | [Reading with scanf](read-three-numbers.md) · [Script 015](../../../videos/scripts/learning-c/outline/015/script.md) | Type three numbers and then try an incomplete conversion. |
| 16 | [The assignment statement](read-a-statement.md) · [Script 016](../../../videos/scripts/learning-c/outline/016/script.md) | Follow the right side before changing the left. |
| 17 | [Preprocess, compile, assemble and link](inside-the-compiler.md) · [Follow one C file through the compiler](../follow-one-file-through-the-compiler.md) · [Script 017](../../../videos/scripts/learning-c/outline/017/script.md) | Identify the output of each stage in the GCC or Clang toolchain. |
| 18 | [Compile and run a program](../02-build-and-run-one-step.md) · [Script 018](../../../videos/scripts/learning-c/outline/018/script.md) | Save a source file, build it and start the local executable. |
| 19 | [C to assembly with gcc -S](../28-inspect-generated-assembly.md) · [Script 019](../../../videos/scripts/learning-c/outline/019/script.md) | Compare the instructions generated at two optimisation levels. |
| 20 | [Summary of C rules](read-a-statement.md) · [Script 020](../../../videos/scripts/learning-c/outline/020/script.md) | Check punctuation, case, braces, declarations and the return statement. |
| 21 | [Headers, #include, #define and macros](trace-a-macro.md) · [Script 021](../../../videos/scripts/learning-c/outline/021/script.md) | Find an expanded expression in a preprocessed file. |

<a id="part-3"></a>

## 22–37  ·  Input, output, expressions and debugging

| No. | Topic and lesson | What to try |
| ---: | --- | --- |
| 22 | [Operators and input or output](format-a-report.md) · [Script 022](../../../videos/scripts/learning-c/outline/022/script.md) | Choose the right conversion for a value and its destination. |
| 23 | [Arithmetic operators](division-and-conversion.md) · [Script 023](../../../videos/scripts/learning-c/outline/023/script.md) | Recover the original total from a quotient and a remainder. |
| 24 | [Formatted output](format-a-report.md) · [Script 024](../../../videos/scripts/learning-c/outline/024/script.md) | Align a label and a number using minimum width and precision. |
| 25 | [Input and output fields](format-a-report.md) · [Script 025](../../../videos/scripts/learning-c/outline/025/script.md) | Compare the format required for a float in printf and scanf. |
| 26 | [Control characters](../write-a-report-with-escape-sequences.md) · [Script 026](../../../videos/scripts/learning-c/outline/026/script.md) | Distinguish newline, tab, carriage return and backspace. |
| 27 | [Octal, hexadecimal and Unicode escapes](../write-a-report-with-escape-sequences.md) · [Script 027](../../../videos/scripts/learning-c/outline/027/script.md) | Compare a byte escape with an encoded character. |
| 28 | [Character input and output](../read-and-write-one-character.md) · [Script 028](../../../videos/scripts/learning-c/outline/028/script.md) | Keep the read result in an int until you have checked for EOF. |
| 29 | [Integer division and the % operator](../divide-work-into-batches.md) · [Script 029](../../../videos/scripts/learning-c/outline/029/script.md) | Use the remainder to decide whether another batch is needed. |
| 30 | [Relational operators](../04-decisions-and-valid-input.md) · [Script 030](../../../videos/scripts/learning-c/outline/030/script.md) | Try values below, at and above a boundary. |
| 31 | [The ternary operator](../divide-work-into-batches.md) · [Script 031](../../../videos/scripts/learning-c/outline/031/script.md) | Identify which of two expressions supplies the result. |
| 32 | [Unary operators](group-expressions.md) · [Script 032](../../../videos/scripts/learning-c/outline/032/script.md) | Compare negating a value with negating an entire sum. |
| 33 | [Address and indirection operators](../follow-an-address-and-check-flags.md) · [Script 033](../../../videos/scripts/learning-c/outline/033/script.md) | Follow an address into a function and see which value changes. |
| 34 | [Bitwise operators](../read-and-update-release-flags.md) · [Script 034](../../../videos/scripts/learning-c/outline/034/script.md) | Select one field from a byte and leave the other fields in place. |
| 35 | [Compound assignment](group-expressions.md) · [Script 035](../../../videos/scripts/learning-c/outline/035/script.md) | Accumulate three measurements with +=. |
| 36 | [Operator precedence and associativity](group-expressions.md) · [Script 036](../../../videos/scripts/learning-c/outline/036/script.md) | Group a calculation using the complete priority table. |
| 37 | [Compiler warnings, tracing and GDB](../trace-a-wrong-result.md) · [Script 037](../../../videos/scripts/learning-c/outline/037/script.md) | Locate the first point where a value differs from your prediction. |

<a id="part-4"></a>

## 38–50  ·  Control flow

| No. | Topic and lesson | What to try |
| ---: | --- | --- |
| 38 | [Choosing the next statement](../04-decisions-and-valid-input.md) · [Script 038](../../../videos/scripts/learning-c/outline/038/script.md) | Trace which branch a comparison selects. |
| 39 | [The if statement](../04-decisions-and-valid-input.md) · [Script 039](../../../videos/scripts/learning-c/outline/039/script.md) | Try a condition that succeeds and one that fails. |
| 40 | [The if and else branches](../04-decisions-and-valid-input.md) · [Script 040](../../../videos/scripts/learning-c/outline/040/script.md) | Check that exactly one of the alternatives runs. |
| 41 | [The while loop](../05-repeat-with-a-boundary.md) · [Script 041](../../../videos/scripts/learning-c/outline/041/script.md) | Locate the initial value, stopping condition and update. |
| 42 | [The for loop](../05-repeat-with-a-boundary.md) · [Script 042](../../../videos/scripts/learning-c/outline/042/script.md) | Predict the number of passes before running it. |
| 43 | [Nested loops](../repeat-checks-and-choose-an-action.md) · [Script 043](../../../videos/scripts/learning-c/outline/043/script.md) | Write down both counters as you visit each check. |
| 44 | [The register hint and loop speed](inspect-a-loop.md) · [Script 044](../../../videos/scripts/learning-c/outline/044/script.md) | Compare compiler listings while holding optimisation constant. |
| 45 | [GCC inline and extended assembly](../compare-c-and-inline-assembly.md) · [Script 045](../../../videos/scripts/learning-c/outline/045/script.md) | Identify one operand, its constraint and the affected flags. |
| 46 | [Unconditional branching](leave-a-function.md) · [Script 046](../../../videos/scripts/learning-c/outline/046/script.md) | Follow a jump and a normal fall-through to the same label. |
| 47 | [The goto statement](leave-a-function.md) · [Script 047](../../../videos/scripts/learning-c/outline/047/script.md) | Close a file once after a successful open. |
| 48 | [The continue statement](../repeat-checks-and-choose-an-action.md) · [Script 048](../../../videos/scripts/learning-c/outline/048/script.md) | Identify which statements the next iteration skips. |
| 49 | [The break statement](../repeat-checks-and-choose-an-action.md) · [Script 049](../../../videos/scripts/learning-c/outline/049/script.md) | Decide whether execution leaves the switch or the loop. |
| 50 | [The switch statement](../repeat-checks-and-choose-an-action.md) · [Script 050](../../../videos/scripts/learning-c/outline/050/script.md) | Find the case selected for each status. |

<a id="part-5"></a>

## 51–61  ·  Arrays, text and searching

| No. | Topic and lesson | What to try |
| ---: | --- | --- |
| 51 | [Arrays and pointers](../09-arrays-and-valid-positions.md) · [Script 051](../../../videos/scripts/learning-c/outline/051/script.md) | Locate the first element and the last valid subscript. |
| 52 | [Defining a string](../19-length-capacity-and-terminators.md) · [Script 052](../../../videos/scripts/learning-c/outline/052/script.md) | Measure the text before the first zero byte. |
| 53 | [Character arrays](text-and-pointers.md) · [Script 053](../../../videos/scripts/learning-c/outline/053/script.md) | Edit one letter in a writable copy. |
| 54 | [Character pointers](text-and-pointers.md) · [Script 054](../../../videos/scripts/learning-c/outline/054/script.md) | Change the selected string without changing a literal. |
| 55 | [Allocating space for text](allocate-a-string.md) · [Script 055](../../../videos/scripts/learning-c/outline/055/script.md) | Include the terminating byte when allocating a copy. |
| 56 | [Arrays of strings](search-labels.md) · [Script 056](../../../videos/scripts/learning-c/outline/056/script.md) | Walk a table of pointers to separate strings. |
| 57 | [ASCII conversion table](../find-a-prefix-and-read-ascii.md) · [Script 057](../../../videos/scripts/learning-c/outline/057/script.md) | Find a character by row and offset in the 128-entry table. |
| 58 | [Strings and substrings](search-labels.md) · [Script 058](../../../videos/scripts/learning-c/outline/058/script.md) | Report the position of a match and handle a missing match. |
| 59 | [Tables and matrices](../total-checks-in-a-grid.md) · [Script 059](../../../videos/scripts/learning-c/outline/059/script.md) | Calculate totals across rows and columns. |
| 60 | [Subscripted numerical variables](pass-a-row.md) · [Script 060](../../../videos/scripts/learning-c/outline/060/script.md) | Follow both indices to a single number in a row. |
| 61 | [Bubble sort, binary search and qsort](../sort-and-find-test-durations.md) · [Script 061](../../../videos/scripts/learning-c/outline/061/script.md) | Compare two sorts, then trace a search that misses. |

<a id="part-6"></a>

## 62–82  ·  Functions, maths and memory

| No. | Topic and lesson | What to try |
| ---: | --- | --- |
| 62 | [Functions](../06-functions-with-a-contract.md) · [Script 062](../../../videos/scripts/learning-c/outline/062/script.md) | Identify parameters, arguments and the returned value. |
| 63 | [Standard library headers](../choose-a-standard-library-header.md) · [Script 063](../../../videos/scripts/learning-c/outline/063/script.md) | Choose between stdio.h, stdlib.h, string.h and math.h. |
| 64 | [Standard arithmetic functions](../measure-magnitudes-and-distances.md) · [Script 064](../../../videos/scripts/learning-c/outline/064/script.md) | Match each operation to its input type. |
| 65 | [sin, cos and tan](../calculate-with-angles.md) · [Script 065](../../../videos/scripts/learning-c/outline/065/script.md) | Convert to radians before evaluating an angle. |
| 66 | [asin, acos and atan](../calculate-with-angles.md) · [Script 066](../../../videos/scripts/learning-c/outline/066/script.md) | Compare a returned angle with the original one. |
| 67 | [hypot](../measure-magnitudes-and-distances.md) · [Script 067](../../../videos/scripts/learning-c/outline/067/script.md) | Calculate the distance from two components. |
| 68 | [sqrt](../measure-magnitudes-and-distances.md) · [Script 068](../../../videos/scripts/learning-c/outline/068/script.md) | Check a distance using a sum of squares. |
| 69 | [exp](../work-with-exponents-and-logarithms.md) · [Script 069](../../../videos/scripts/learning-c/outline/069/script.md) | Compare an exponential with its inverse. |
| 70 | [log and log10](../work-with-exponents-and-logarithms.md) · [Script 070](../../../videos/scripts/learning-c/outline/070/script.md) | Identify the base and check the input domain. |
| 71 | [abs, fabs and labs](../measure-magnitudes-and-distances.md) · [Script 071](../../../videos/scripts/learning-c/outline/071/script.md) | Choose the magnitude function for int, double or long. |
| 72 | [The non-standard poly function](evaluate-a-polynomial.md) · [Script 072](../../../videos/scripts/learning-c/outline/072/script.md) | Implement polynomial evaluation using Horner’s method. |
| 73 | [Scope, lifetime and storage classes](scope-and-lifetime.md) · [Script 073](../../../videos/scripts/learning-c/outline/073/script.md) | Trace auto, static, extern and register across two calls and two files. |
| 74 | [User-defined functions](../06-functions-with-a-contract.md) · [Script 074](../../../videos/scripts/learning-c/outline/074/script.md) | Write a calculation once and call it with different arguments. |
| 75 | [Pointers and functions](../10-pointers-and-borrowing.md) · [Script 075](../../../videos/scripts/learning-c/outline/075/script.md) | Identify the caller that owns a borrowed array. |
| 76 | [Pointers to variables](return-two-results.md) · [Script 076](../../../videos/scripts/learning-c/outline/076/script.md) | Write a quotient and remainder to two separate destinations. |
| 77 | [Pointers to strings](text-and-pointers.md) · [Script 077](../../../videos/scripts/learning-c/outline/077/script.md) | Pass a suffix to a function that reads text. |
| 78 | [Pointers to arrays](pass-a-row.md) · [Script 078](../../../videos/scripts/learning-c/outline/078/script.md) | Distinguish a pointer to one row from an array of pointers. |
| 79 | [Calling conventions and separate assembly files](../terminal-assembly-lab.md) · [Script 079](../../../videos/scripts/learning-c/outline/079/script.md) | Follow two integer arguments on Windows and Linux x86-64. |
| 80 | [Function pointers and callbacks](choose-a-callback.md) · [Script 080](../../../videos/scripts/learning-c/outline/080/script.md) | Use the same loop to print two different formats. |
| 81 | [Recursion](../trace-a-recursive-function.md) · [Script 081](../../../videos/scripts/learning-c/outline/081/script.md) | Trace the base case and then the returning calls. |
| 82 | [malloc, calloc, realloc and free](../allocate-and-release-a-table.md) · [Grow a table with realloc](../grow-a-table-with-realloc.md) · [Script 082](../../../videos/scripts/learning-c/outline/082/script.md) | Allocate a table and then increase its size without losing the original pointer. |

<a id="part-7"></a>

## 83–94  ·  Streams, files and builds

| No. | Topic and lesson | What to try |
| ---: | --- | --- |
| 83 | [Streams and files](../22-open-read-and-close-a-file.md) · [Script 083](../../../videos/scripts/learning-c/outline/083/script.md) | Open, read and close a stream in a complete program. |
| 84 | [Text and binary files](../write-and-compare-binary-report-bytes.md) · [Script 084](../../../videos/scripts/learning-c/outline/084/script.md) | Compare the bytes written with the bytes read back. |
| 85 | [File opening modes](file-modes.md) · [Script 085](../../../videos/scripts/learning-c/outline/085/script.md) | Choose between reading, truncating, appending and exclusive creation. |
| 86 | [Library file functions](stream-functions.md) · [Script 086](../../../videos/scripts/learning-c/outline/086/script.md) | Match each operation with its return value and failure check. |
| 87 | [Sequential files](../write-and-read-a-text-file.md) · [Script 087](../../../videos/scripts/learning-c/outline/087/script.md) | Read a report from the first line to the last. |
| 88 | [Command-line arguments](stream-functions.md) · [Script 088](../../../videos/scripts/learning-c/outline/088/script.md) | Supply an input filename and check the argument count. |
| 89 | [Errors and end of file](stream-functions.md) · [Script 089](../../../videos/scripts/learning-c/outline/089/script.md) | Separate read failure from the final successful line. |
| 90 | [fread and fwrite](../write-and-compare-binary-report-bytes.md) · [Script 090](../../../videos/scripts/learning-c/outline/090/script.md) | Check the number of items transferred. |
| 91 | [fscanf and fprintf](../read-formatted-fields-from-a-file.md) · [Script 091](../../../videos/scripts/learning-c/outline/091/script.md) | Write fields, read them and reject incomplete records. |
| 92 | [Random access](../read-a-fixed-record-at-an-offset.md) · [Script 092](../../../videos/scripts/learning-c/outline/092/script.md) | Use the record size to locate a particular entry. |
| 93 | [Make, CMake and libraries](../build-a-c-program-with-make.md) · [Configure a C project with CMake](../configure-a-c-project-with-cmake.md) · [Link to a static C library](../link-to-a-static-c-library.md) · [Load a shared C library](../load-a-shared-c-library.md) · [Test static and shared C libraries](../test-static-and-shared-c-libraries.md) · [Script 093](../../../videos/scripts/learning-c/outline/093/script.md) | Build a project, link static and shared libraries and compare their behaviour. |
| 94 | [Multiple source files, headers and Makefiles](../15-headers-objects-and-linking.md) · [Build a C program with Make](../build-a-c-program-with-make.md) · [Script 094](../../../videos/scripts/learning-c/outline/094/script.md) | Compile modules separately and record their dependencies. |

<a id="part-8"></a>

## 95–103  ·  Types and records

| No. | Topic and lesson | What to try |
| ---: | --- | --- |
| 95 | [Defined data types](../12-structures-and-complete-results.md) · [Script 095](../../../videos/scripts/learning-c/outline/095/script.md) | Decide which fields belong together in a record. |
| 96 | [typedef](../give-a-type-a-name-with-typedef.md) · [Script 096](../../../videos/scripts/learning-c/outline/096/script.md) | Read an alias alongside the type it names. |
| 97 | [Enumerated types](../name-states-with-an-enum.md) · [Script 097](../../../videos/scripts/learning-c/outline/097/script.md) | Give each state a name and a printed description. |
| 98 | [Structures](../group-fields-in-a-structure.md) · [Script 098](../../../videos/scripts/learning-c/outline/098/script.md) | Group a name with two related counts. |
| 99 | [Arrays of structures](record-pointers.md) · [Script 099](../../../videos/scripts/learning-c/outline/099/script.md) | Visit all the records using their actual count. |
| 100 | [Unions](../choose-a-union-member-with-a-tag.md) · [Script 100](../../../videos/scripts/learning-c/outline/100/script.md) | Use a tag to choose the active member. |
| 101 | [Bitfields](../read-and-change-bitfields.md) · [Script 101](../../../videos/scripts/learning-c/outline/101/script.md) | Determine the range of values that fit in a field. |
| 102 | [Structure pointers and the arrow operator](record-pointers.md) · [Script 102](../../../videos/scripts/learning-c/outline/102/script.md) | Change a selected row and read it through a pointer. |
| 103 | [Linked lists](../link-records-into-a-list.md) · [Script 103](../../../videos/scripts/learning-c/outline/103/script.md) | Follow the next pointer and release the nodes. |

<a id="part-9"></a>

## 104–110  ·  Desktop and command-line applications

| No. | Topic and lesson | What to try |
| ---: | --- | --- |
| 104 | [GTK4 widgets, callbacks and the event loop](../open-a-first-gtk4-window.md) · [Script 104](../../../videos/scripts/learning-c/outline/104/script.md) | Find where the application creates a window and begins waiting for input. |
| 105 | [GtkApplication, buttons and signals](../complete-a-check-with-a-gtk4-button.md) · [Script 105](../../../videos/scripts/learning-c/outline/105/script.md) | Follow one click to a new label and then disable the button. |
| 106 | [Layouts, dialogs and menus](../add-a-gtk4-help-menu.md) · [Script 106](../../../videos/scripts/learning-c/outline/106/script.md) | Open the Help item and close the dialog independently. |
| 107 | [Qt for C programmers](qt-for-c.md) · [Script 107](../../../videos/scripts/learning-c/outline/107/script.md) | Connect a C function to a Qt Widgets button. |
| 108 | [SQLite, libcurl, SDL2 and ncurses](../read-a-check-count-with-sqlite.md) · [Read a local HTTP reply with libcurl](../read-a-local-http-response-with-libcurl.md) · [Draw a check progress bar with SDL2](../draw-check-progress-with-sdl2.md) · [Update a terminal checklist with ncurses](../update-a-report-with-ncurses.md) · [Script 108](../../../videos/scripts/learning-c/outline/108/script.md) | Read a database result, handle a reply, draw a bar and refresh a terminal. |
| 109 | [Command-line capstone](../build-a-command-line-check-report.md) · [Script 109](../../../videos/scripts/learning-c/outline/109/script.md) | Build the report from a file and check its totals. |
| 110 | [Undefined behaviour and buffer overflows](../check-the-number-and-label.md) · [Script 110](../../../videos/scripts/learning-c/outline/110/script.md) | Reject invalid positions and labels before using them. |

<a id="part-10"></a>

## 111–120  ·  Editing from the terminal

| No. | Topic and lesson | What to try |
| ---: | --- | --- |
| 111 | [Line editors](../open-and-list-a-file-in-ed.md) · [Script 111](../../../videos/scripts/learning-c/outline/111/script.md) | Compare the file on disk with its working copy in memory. |
| 112 | [Opening a file in ed](../open-and-list-a-file-in-ed.md) · [Script 112](../../../videos/scripts/learning-c/outline/112/script.md) | Start the editor with a visible prompt and inspect the line count. |
| 113 | [Append with a](../change-and-save-a-file-in-ed.md) · [Script 113](../../../videos/scripts/learning-c/outline/113/script.md) | Add an entry after the addressed line. |
| 114 | [List with l](../open-and-list-a-file-in-ed.md) · [Script 114](../../../videos/scripts/learning-c/outline/114/script.md) | Identify the end marker and distinguish it from a line address. |
| 115 | [Write with w](../change-and-save-a-file-in-ed.md) · [Script 115](../../../videos/scripts/learning-c/outline/115/script.md) | Compare the saved file with the buffer. |
| 116 | [Change with c](../change-and-save-a-file-in-ed.md) · [Script 116](../../../videos/scripts/learning-c/outline/116/script.md) | Replace an entry and check the new content. |
| 117 | [Insert with i](../change-and-save-a-file-in-ed.md) · [Script 117](../../../videos/scripts/learning-c/outline/117/script.md) | Add a line before an existing entry. |
| 118 | [Delete with d](../change-and-save-a-file-in-ed.md) · [Script 118](../../../videos/scripts/learning-c/outline/118/script.md) | Verify the current line numbers before removing the practice entry. |
| 119 | [Move and transcribe with m and t](../move-copy-and-find-lines-in-ed.md) · [Script 119](../../../videos/scripts/learning-c/outline/119/script.md) | Compare moving a line with copying it. |
| 120 | [Search and exit](../move-copy-and-find-lines-in-ed.md) · [Script 120](../../../videos/scripts/learning-c/outline/120/script.md) | Find both matches, save the intended result and leave the editor. |

[Return to Learning C](../index.md)
