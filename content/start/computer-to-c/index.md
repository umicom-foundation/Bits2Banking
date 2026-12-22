<!--
Umicom Bits2Banking
File: content/start/computer-to-c/index.md

PURPOSE:
Guide a beginner from the parts of a computer to reading Assembly and C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# From computers to C

Start with [Introduction to Computers](../../lessons/00-getting-started/index.md) if files, folders and commands are new to you. The first eight lessons cover hardware, networks, numbers and processors. The Assembly setup comes before the programs you can run.

<!-- Earlier exercise retained. The active explanation teaches the operation directly.
Then follow these lessons in order. You can do the first eight with paper and a pencil.
-->

## Computers, networks and binary

- [1. What is inside a computer?](01-parts-of-a-computer.md)
- [2. Ports, USB and networks](02-ports-and-networks.md)
- [3. Follow data through the network layers](03-network-layers.md)
- [4. Read a number in decimal, binary and hexadecimal](04-number-systems.md)
    - [Compare AND, OR, NOT and XOR](logic-gates-and-a-backup.md)
- [5. Add two binary numbers](05-add-binary.md)
    - [Trace a carry into a full adder](05a-full-adder.md)
- [6. Store numbers, text and addresses](06-bits-in-memory.md)

### Follow a file count through a computer

A report says 258 files. A second display says 2. In [From a file count to a value in memory](from-counts-to-memory.md) you can follow both numbers from the same calculation. The first steps use [logic gates](logic-gates-and-a-backup.md) and a pencil. Later you can [read four bytes in a terminal](06c-inspect-four-bytes.md).

If you've finished lessons 7 and 8, go straight to [the instruction and data addresses](08a-address-and-offset.md) and [compare two loads](08b-load-the-count.md).

### Read a picture file

[Inspect a PNG](../../simple-steps/inspect-a-png-header.md), [identify the header](06d-identify-a-png.md) and [read the width and height](06e-read-image-dimensions.md). Then [fit a second picture into a video frame](compare-two-png-headers.md). You can use the images already in the lessons.

## Processors and instructions

- [7. Processor families and microcontrollers](07-processor-families.md)
- [8. Follow one instruction through the processor](08-follow-an-instruction.md)

## Assembly

[Set up the tools and read the first Assembly instructions](assembly-foundations/index.md) before choosing the x86-64 or RISC-V terminal examples.

- [9. Read your first Assembly instructions](09-first-assembly-instructions.md)
- [10. Print Hello, world! in Assembly](10-assembly-hello.md)
- [11. Read and echo input in Assembly](11-assembly-input.md)
- [12. Add, compare and repeat in Assembly](12-assembly-add-compare-loop.md)

Lessons 10–12 use x86-64 Linux. The [RISC-V Linux terminal track](riscv64/index.md) covers the same first steps on RV64 and adds a lesson on turning typed digits into a number. Set up your tools when you reach the first program.

<!-- The previous description pointed to the original RISC-V route. The active description links to the worked Linux exercises and the Assembly introduction still links to the paper lessons.
The worked terminal programs use x86-64 Linux. The Assembly introduction also links to a separate RISC-V path. Set up your tools when you reach the first program.
-->

## C

- [13. Start learning C](13-start-learning-c.md)
- [13a. Which file should I edit?](13a-source-and-program.md)
- [13b. Where does a C program begin?](13b-read-a-c-heading.md)
- [13c. How do I build and run the program?](13c-save-build-run.md)
- [13d. Why does GCC point at the next line?](13d-first-compiler-message.md)
- [13e. Why does the program still print the old message?](13e-check-or-build.md)
- [13f. How does printf get a number from a variable?](13f-name-the-margin.md)

- [14. Follow C into machine code](14-c-to-machine-code.md)

### From source to machine instructions

Use the saved `variable.c` from the last lesson. [Keep the four build commands together](../../simple-steps/picture-frame-build.md) or follow one step at a time.

- [14a. Find your code after preprocessing](14a-open-the-preprocessed-file.md)
- [14b. Find main in the Assembly listing](14b-find-main-in-assembly.md)
- [14c. Read an instruction inside an object file](14c-read-an-object.md)
- [14d. Link the object and check the exit status](14d-link-and-launch.md)

### Functions, headers and linking

Follow a score into a function. Try the same checks with C and Assembly.

- [14e. Return an answer to the caller](14e-return-a-decision.md)
- [14f. Share a function between two C files](14f-share-a-declaration.md)
- [14g. Find a missing function at link time](14g-find-the-missing-object.md)
- [14h. Rebuild the object that changed](14h-rebuild-the-right-file.md)
- [14i. Test both limits of a range](14i-check-the-edges.md)
- [14j. Follow an integer through a function call](14j-follow-an-argument.md)
- [14k. Call an Assembly function from C](14k-link-an-assembly-function.md)
- [14l. Compare two optimisation settings](14l-compare-optimisation.md)
- [14m. Compare a range check in five languages](14m-compare-width-checks.md)

[Which source files do I need?](../../wiki/picture-frame-files.md)

### Read whole numbers from the keyboard

Read a character, build a number and calculate the mean of three valid scores.

- [15. Read the first character you type](15-read-one-character.md)
- [15a. Turn a digit into a number](15a-recognise-a-digit.md)
- [15b. Read until the end of a line](15b-read-a-line.md)
- [15c. Build a number one digit at a time](15c-build-a-width.md)
- [15d. Start the next attempt on a fresh line](15d-reject-the-whole-line.md)
- [15e. Calculate the mean of three accepted scores](15e-print-the-layout.md)
- [15f. Follow the digits of 100 in five languages](15f-compare-place-value.md)

[Repeat the mean calculation from a file](../../simple-steps/check-picture-input.md) · [Which source files do I need?](../../wiki/picture-frame-files.md)

### Work with arrays and records

Find an entry, follow the running total and preserve the original line numbers.

- [16. Read and update the second array element](16-find-a-picture.md)
- [16a. Count elements and bytes separately](16a-count-the-entries.md)
- [16b. Visit each element with a for loop](16b-visit-the-list.md)
- [16c. Find the first invalid score](16c-find-the-first-problem.md)
- [16d. Keep a score with its original position](16d-keep-a-picture-record.md)
- [16e. Report invalid lines before averaging](16e-print-a-review-sheet.md)
- [16f. Read the second score in five languages](16f-compare-array-access.md)

[Report a rejected score by line number](../../simple-steps/review-picture-list.md) · [Which source files do I need?](../../wiki/picture-frame-files.md)

### Strings, arguments and files

Measure a greeting, pass a path to a program and compare two file endings.

- [17. Find the end of a C string](17-end-of-a-string.md)
- [17a. Measure length and spare capacity](17a-length-and-capacity.md)
- [17b. Read a line that includes a space](17b-read-a-caption.md)
- [17c. Pass a file name containing spaces](17c-pass-a-file-name.md)
- [17d. Distinguish a missing file from an empty file](17d-open-a-caption-file.md)
- [17e. Count bytes on each line of a file](17e-review-captions.md)
- [17f. Measure an ASCII greeting in five languages](17f-compare-text-length.md)

[Compare an empty file and two different endings](../../simple-steps/check-caption-list.md) · [Which source files do I need?](../../wiki/picture-frame-files.md)

### Memory addresses and pointers

[Follow the score through a pointer](pointers/index.md). Compare an integer copy with a shared address, find a record and [preview a string edit](../../simple-steps/preview-one-caption.md).

[Read pointer expressions](../../wiki/reading-pointer-code.md) · [Compare a shared edit](pointers/19-compare-selection.md) · [Find a score in five languages](pointers/20-compare-search.md)

[Read a line of input](../reading-input-c/00-practice.md) and see what the program does when the line is empty.

From here, continue with the [full C course](../../lessons/learning-c/index.md) and use the [C23 keyword course](../../courses/c23-keyword-reference/index.html) alongside it. Return to [Your learning sequence](../learning-sequence.md) when you want to choose a project.

<!-- The former titles are retained for review. The visible titles match the current introductory programs.
- [13a. Which file do I edit?](13a-source-and-program.md)
- [13b. Read a C program from the first line](13b-read-a-c-heading.md)
- [13c. Save, build and run the heading](13c-save-build-run.md)
- [13d. Use the first compiler message](13d-first-compiler-message.md)
- [13e. Why does the old heading still appear?](13e-check-or-build.md)
- [13f. Name the picture width in C](13f-name-the-margin.md)
-->

<!-- The sequence now follows the saved variable.c through all four build steps. Retain the former instructions for comparison.
Use [Count classroom supplies in C](classroom-stock/index.md) to practise input, decisions, loops and memory with one example.

Use the picture from the margin exercise. [Keep the four build commands together](../../simple-steps/picture-frame-build.md) or follow one step at a time.

- [14d. Link the object and run the picture report](14d-link-and-launch.md)
-->

<!-- These earlier entries remain available for comparison. The active sequence follows the integer, mean and text examples taught in the linked lessons.
### Check one width in C and Assembly

- [14e. Return an answer to the caller](14e-return-a-decision.md)
- [14f. Share a function between two C files](14f-share-a-declaration.md)
- [14g. Find the missing function at link time](14g-find-the-missing-object.md)
- [14h. Find out which rule reached the executable](14h-rebuild-the-right-file.md)
- [14i. Test the edges of the frame](14i-check-the-edges.md)
- [14j. Follow an integer through a function call](14j-follow-an-argument.md)
- [14k. Call the Assembly function from C](14k-link-an-assembly-function.md)
- [14l. Compare two optimisation settings](14l-compare-optimisation.md)
- [14m. Does a picture fit the frame?](14m-compare-width-checks.md)

### Type the widths at the keyboard

- [15. Read the first character you type](15-read-one-character.md)
- [15a. Turn a digit into a number](15a-recognise-a-digit.md)
- [15b. Read until the end of a line](15b-read-a-line.md)
- [15c. Build 901 one digit at a time](15c-build-a-width.md)
- [15d. Start the next attempt on a fresh line](15d-reject-the-whole-line.md)
- [15e. Check several picture widths in one run](15e-print-the-layout.md)
- [15f. Keep the zero in 901](15f-compare-place-value.md)

[Check a saved list](../../simple-steps/check-picture-input.md) · [Find the files for each program](../../wiki/picture-frame-files.md)

### Keep a list of pictures

- [16. Find the second picture in a list](16-find-a-picture.md)
- [16a. Count elements and bytes separately](16a-count-the-entries.md)
- [16b. Print every picture with a for loop](16b-visit-the-list.md)
- [16c. Find the first picture that needs attention](16c-find-the-first-problem.md)
- [16d. Keep the picture number with its width](16d-keep-a-picture-record.md)
- [16e. Print a short review sheet](16e-print-a-review-sheet.md)
- [16f. Look up the second picture in five languages](16f-compare-array-access.md)

[Check a short review sheet](../../simple-steps/review-picture-list.md).

### Read the captions under the pictures

- [17. Store a caption in a character array](17-end-of-a-string.md)
- [17a. Measure the text and the room left over](17a-length-and-capacity.md)
- [17b. Read a caption that contains a space](17b-read-a-caption.md)
- [17c. Pass a file name with spaces to a program](17c-pass-a-file-name.md)
- [17d. Open a caption file for reading](17d-open-a-caption-file.md)
- [17e. Keep one caption per picture](17e-review-captions.md)
- [17f. Count the space in Bay 2](17f-compare-text-length.md)

[Compare two endings to a caption file](../../simple-steps/check-caption-list.md).

### Memory addresses and pointers

[Follow one number through memory](pointers/index.md). Read an address, change the number it points to and find a picture by its ID. Then [preview a replacement caption](../../simple-steps/preview-one-caption.md) alongside the original.

[Read pointer expressions](../../wiki/reading-pointer-code.md) · [Compare an edit in five languages](pointers/19-compare-selection.md) · [Find a width in five languages](pointers/20-compare-search.md)


-->
