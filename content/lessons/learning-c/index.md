# Learning C

## Start learning C

[Begin the five-lesson C basics course](equipment-desk/index.md). Set up your tools, work with whole numbers and build a program that keeps an equipment loan count.

## Before the first exercise

C is a general-purpose programming language used in operating systems, embedded devices and libraries. A C **compiler** translates source into another form, usually machine code for a particular processor.

[Read the introduction to C](../../start/language-introductions/c.md)

1. [Set up the C tools](foundations/01-set-up-the-c-tools.md) in PowerShell or Bash.
2. [Learn how a C program fits together](foundations/02-understand-c-building-blocks.md) before writing code.


<!-- The project now follows the lessons that teach its prerequisites. The earlier placement is preserved for review.
## Begin with one small project

Prepare the tools for C, then use the same journey to learn two things in order. Windows 10 or 11 on an x64 PC is the setup used here.

1. [Set up your workspace](set-up-your-workspace.md)
2. [Add two journey times](add-two-journey-times.md)
3. [Choose a journey limit](choose-a-journey-limit.md)


After the introductory journey, start with First programs. Leave the systems-programming studies until you understand arrays, pointers and separate source files.
-->

[Beginner sequence](../../start/learning-sequence.md) · [Browser course](../../courses/learning-c/index.html)

## First programs

<!-- The earlier summary is retained. The route below names the skills learners will practise.
Read, build, calculate, choose, repeat and call functions.
-->

Start here to practise printing, variables, keyboard input, decisions, `for` and `while` loops, and functions. Use the [C23 keyword index](../03-native-code/c23-keyword-reference/index.md) as you meet new words.

1. [Your first C program](01-read-your-first-program.md)
2. [Build and run your first C program](02-build-and-run-one-step.md)
3. [Variables and simple calculations](03-values-and-calculations.md)
4. [Making decisions with if](04-decisions-and-valid-input.md)
5. [Repeating work with a loop](05-repeat-with-a-boundary.md)
6. [Writing and calling a function](06-functions-with-a-contract.md)
7. [Test what you promised and understand failures](07-check-results-and-errors.md)

## Begin with one small project

Prepare the tools for C, then use the same journey to learn two things in order. Windows 10 or 11 on an x64 PC is the setup used here.

1. [Set up your workspace](set-up-your-workspace.md)
2. [Add two journey times](add-two-journey-times.md)
3. [Choose a journey limit](choose-a-journey-limit.md)


Use this project to practise what you learned in First programs.

## Working with more information

Learn arrays, structures, pointers and separate source files after the first programs.

1. [Keep several values in an array](09-arrays-and-valid-positions.md)
2. [Group related values in a structure](12-structures-and-complete-results.md)
3. [Let a function read memory you still own](10-pointers-and-borrowing.md)
4. [Connect declarations, source files and the linker](15-headers-objects-and-linking.md)

## Review and practise

[Review the C basics](foundations/03-review-the-c-basics.md) after the first programs and the lessons on arrays, structures and pointers. Then [read and write a forecast note](foundations/04-read-and-write-a-forecast-note.md), [follow a cash forecast in C](../../start/computer-to-c/tms-cash-forecast/index.md) or [sketch a registration form and a login page](foundations/05-sketch-registration-and-login.md).

## Further study: systems programming

Optional source studies after the introductory modules. These are not required to finish your first C programs.

1. [Connect borrowed memory to bounded system input](11-bounded-spans-and-rejection.md)
2. [Pass a function to separate policy from mechanism](13-function-pointers-and-test-doubles.md)
3. [Storage duration and freestanding code](14-storage-duration-and-freestanding-code.md)
4. [Keep counts, offsets and progress separate](16-counts-offsets-and-progress.md)
5. [Represent bytes with bits and hexadecimal](17-bits-and-hexadecimal.md)
6. [Check a function at its boundaries](18-check-a-function-at-its-boundaries.md)
7. [Move from small programs to OS and Kernel source](08-connect-to-systems-lessons.md)

## Practise with the source

The small examples are in `labs/native/first-c-programs`. Begin with `hello.c`. Read each example, predict its result, then try it in your own practice folder.


## Course outline: later topics

Practise text input, ownership and error handling in [Count classroom supplies in C](../../start/computer-to-c/classroom-stock/index.md). Each step includes its complete source.

<!-- The earlier outline listed these topics. The active link above leads to their worked console project.
Text parsing, ownership, error handling and a complete console project.
-->

[Choose another subject](../../start/course-series.md).

## Step-by-step practical labs

Each lab includes a setup recap, commands, expected results and a repair exercise. Work in a practice folder.

- [Create, compile and run C in a terminal](terminal-lab.md)
- [Call an Assembly function from C](terminal-assembly-lab.md)
- [Continue the same project in Visual Studio](terminal-to-visual-studio.md)

## Practical labs: read, change and check

Follow these after the introductory lessons. Each lab includes its own setup recap and explains the expected result.

- [Length, capacity and the end of a string](19-length-capacity-and-terminators.md)
- [Allocation outputs and lifetimes](20-allocation-outputs-and-lifetimes.md)

## Continue with a practical source study

A function can refuse a request. The caller must know whether a result was produced before using it. This lab follows one small C function from input checks to output assignment, then designs checks for its boundary.

- [Follow a rejected function call](21-follow-a-rejected-call.md)


## Further practical lessons

- [Open, read and close a file](22-open-read-and-close-a-file.md)
- [Read a file in bounded chunks](23-chunks-eof-and-read-errors.md)
- [Return a status and publish one complete result](24-status-values-and-complete-results.md)
- [Check a result using known answers and another tool](25-check-file-digests-independently.md)


## Follow C from source to executable

Continue with preprocessing, assembly, object files, linking and incremental builds using a small consumer of Umicom C.

1. [Read the map from source to executable](26-read-the-build-map.md)
1. [Inspect the source after preprocessing](27-inspect-preprocessed-source.md)
1. [Inspect generated assembly without guessing its meaning](28-inspect-generated-assembly.md)
1. [Understand object files and unresolved symbols](29-object-files-and-symbols.md)
1. [Link a program with an existing native SDK](30-link-with-a-native-sdk.md)
1. [Read diagnostics at the stage that produced them](31-read-diagnostics-by-stage.md)
1. [Observe which files an incremental build rebuilds](32-observe-incremental-rebuilds.md)
1. [Review and extend a complete native consumer](33-review-a-complete-native-consumer.md)
