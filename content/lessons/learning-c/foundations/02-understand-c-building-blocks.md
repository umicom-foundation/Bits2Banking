<!--
Umicom Bits2Banking
File: content/lessons/learning-c/foundations/02-understand-c-building-blocks.md

PURPOSE:
Explain the parts of a C program using the flow of a cash forecast before learners write code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a C program fits together

<!-- The opening now shows one change to one file. The compiler internals and the applied example remain available separately.
C is a general-purpose language used in operating systems, libraries and applications. [Umicom Framework](../../../library/projects/framework.md) uses C to provide services that several applications can share.
-->

Suppose you’ve saved a program as `hello.c`. You open the file and see the words you typed. Where’s the program you can actually run?

## Two files with different jobs

1. **Edit.** The file `hello.c` holds your instructions as plain text. This is the **source file**. When you want to change a word in your program, open this file.
2. **Build.** A compiler translates your instructions. A tool called a **linker** connects the translated instructions to the library functions your program uses. You can ask for both steps with one command. The result is an **executable**, a file your computer can run.
3. **Run.** You tell the operating system to start the executable. The message appears in the terminal. On Windows we’ll call the executable `hello.exe`. On Linux and macOS we’ll call it `hello`.

| What you’ve just done | What you should see |
| --- | --- |
| Saved a new file | `hello.c` in your folder |
| Built it successfully | The source file and the new executable. Some compilers also leave an object file. |
| Run the executable | A line of text in the terminal. The source file stays as you wrote it. |

## Where does the line of text come from?

C programs often divide work into named groups of instructions called **functions**. The first function you’ll write is called `main`. It asks another function, `puts`, to display a line. You get `puts` from the C standard **library**, a collection of functions you can use in your own programs.

Imagine editing the message and saving the file. Which file changed? Only `hello.c`. Run the old executable and you’ll still see the first message. Build again and the new executable will contain your edit. You’ll see this happen in Lesson 2.

<details markdown="1">
<summary>Look inside the build · preprocessing, assembly and linking</summary>

C is a general-purpose language used in operating systems, libraries and applications. [Umicom Framework](../../../library/projects/framework.md) uses C to provide services that several applications can share.

## How C runs

Source code is plain text. A **compiler** translates it into instructions for a target computer. A **linker** combines the translated parts of the program with the library code it uses. Your operating system can load the resulting executable when you run it. An **interpreter** runs a program through another program for that language. The exercises in this course build a C executable before you run it.

```text
Source file ── compiler ──→ Object file ── linker ──→ Executable
                                             ↑             │
                                          Libraries        ↓
                                                Operating system loads it
```

A **library** contains code that another program can call. The C standard library has functions for reading files and displaying text. Umicom Framework has libraries for work such as checking values and representing money.

### Compiler, interpreter and the four build stages

A compiler translates code into another form. An interpreter carries out a
program through a runtime. Some runtimes compile parts of a program as they
run. In this course you will usually ask GCC or Clang to produce an executable
first, then run that file in a separate command.

```text
C file -> preprocessing -> compilation -> assembling -> linking
          includes and     assembly        object       executable
          macros           instructions    file
```

1. The **preprocessor** handles directives such as `#include` and expands macros.
2. The **compiler** checks the resulting C and can produce assembly text for the target processor.
3. The **assembler** encodes instructions, data and information the linker will use into an object file.
4. The **linker** combines the objects and arranges library references. The system loads the executable and any required shared libraries before startup reaches `main`.

The same source can produce an x86-64 executable on one computer and an
AArch64 executable on another. The C can still express the same calculation.
The machine instructions and executable formats can differ.

### Read a declaration before writing one

In `int main(void)`, the first word gives the type of value the function
returns. `main` is its name and `void` here means it takes no parameters.
Braces enclose its instructions. A comment starts with `//` for one line or
uses `/* ... */` to surround text. The compiler ignores the explanation
inside the comment. Words such as `int`, `void`, `if` and `return` have
reserved meanings. Names such as `main` and `printf` serve other roles.

Later, use the [build stages lab](../26-read-the-build-map.md) to see the
files one at a time.

</details>

<details markdown="1">
<summary>Later reading · applying functions and data types to a forecast</summary>

## How C organises work

C programs often use a **procedural** style. The writer divides a job into steps and gives related steps a name. Those named steps are **functions**. In a cash forecast, one function might check an amount and another might work out the closing balance.

Other programming styles organise the same job differently. An **object-oriented** design might give a forecast object both its data and the operations that go with it. A **functional** design might express each stage as a transformation from input values to new output values. C lets you group records and compose functions. Its ordinary function calls and data structures are enough for the examples in this course.

## Read a forecast before writing a program

Suppose a treasury team has an opening balance of 12,500.00, expects 2,450.00 in receipts and has 5,100.00 in payments due. Work on paper for now. Draw a row for the day and leave a space for the closing balance.

| Opening | Receipts | Payments due | Closing |
| ---: | ---: | ---: | ---: |
| 12,500.00 | 2,450.00 | 5,100.00 | 9,850.00 |

1. **Values and types.** Each amount is a value. A type tells C what kind of value belongs in a place and what operations it supports. A whole number, a character and a true-or-false value have different uses. The forecast can keep 12,500.00 as the integer 1,250,000 cents.
2. **Variables and expressions.** A variable gives stored information a name. An expression calculates or compares values. Subtracting payments from receipts gives the net change for the day. Adding that change to the opening balance gives the closing balance.
3. **Input and output.** Inputs are information a program reads. Outputs are what it produces, such as a line on screen, a file or a value returned to another function. In this example the three amounts go in and the closing balance comes out.
4. **Decisions and repetition.** A decision can stop the calculation if a payment total is invalid. A loop can repeat the calculation for the next day. If there are several kinds of event to handle, a `switch` can select an action by event type.
5. **Functions and records.** A function takes inputs through parameters and can give a result back to its caller. A structure groups named fields, such as the inflow and outflow for one day. An array holds several values of the same type, such as a row for each day.
6. **Memory.** A pointer holds the address of an object. It can let a function inspect or fill a record that belongs to its caller. Every object has a lifetime. A function must finish using the object while it is still available. Later lessons show how to reserve memory for records and release it when the work is finished.

**Check your understanding.** Where does the second day's opening balance come from? It is the first day's closing balance, 9,850.00. Which step should catch a payment total that was entered as a negative number? Check it before calculating the daily change.

<!-- The former recap described the later project. This recap follows the source file through its first build.
## Recap

Types describe the data, functions organise the work and decisions check the input before a result is used. Reserved words such as `switch` have a meaning in C. Use the [C23 keyword index](../../03-native-code/c23-keyword-reference/index.md#find-a-word) to look up a word and see an example. You can return to the index as you meet new words.
-->

</details>

## Recap

Edit the source file. Build it to create an executable. Run the executable to see the result. If the words haven’t changed after an edit, check which file you saved and whether the build succeeded.

The [C keyword index](../../03-native-code/c23-keyword-reference/index.md#find-a-word) is there when you need to look up a word.

[Previous · Set up the C tools](01-set-up-the-c-tools.md) · [Course contents](../index.md) · [Next · Your first C program](../01-read-your-first-program.md)
