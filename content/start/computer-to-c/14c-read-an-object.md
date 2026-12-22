<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14c-read-an-object.md

PURPOSE:
Follow variable.c through GCC and inspect the result of step 3 in the build.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read an instruction inside an object file

The assembler translates Assembly instructions into machine code. It puts the bytes in an **object file** alongside information the linker will need. A text editor can display the Assembly listing. To inspect the object, we’ll use a tool that understands the file format.

## 1. Make the object

Check that [variable.s](14b-find-main-in-assembly.md) is in the current folder. Run this command in PowerShell or Bash.

~~~text
gcc -c variable.s -o variable.o
~~~

The input is already Assembly. The lowercase `-c` stops the build before linking. Look for the new file `variable.o`.

![Assemble variable.s. Keep the command visible while selecting the object file.](../../assets/illustrations/c-workshop/build/assemble.svg)

## 2. Read the instructions

Run the following command using the GNU tools that came with your compiler.

~~~text
objdump -d variable.o
~~~

A **disassembler** reads instruction bytes and displays them as Assembly. If the command is missing, check `Get-Command objdump` in PowerShell or `command -v objdump` in Bash. If the tool is unavailable, you can still study the illustration and continue with the object you created. GNU Binutils supplies `objdump`.

## 3. Read one line from left to right

![Read a short disassembly. Cover the instruction column and count the bytes before revealing it.](../../assets/illustrations/c-workshop/build/object.svg)

Look for `<main>:` in your output. The illustration shows a possible start of an x86-64 function on Linux. Each pair of hexadecimal digits represents one byte.

| Offset | Bytes | Instruction | What to notice |
| --- | --- | --- | --- |
| `0` | `55` | `push %rbp` | One byte. The next instruction starts at offset 1. |
| `1` | `48 89 e5` | `mov %rsp,%rbp` | Three bytes. The next instruction starts at offset 4. |

An offset is a distance from the start of the section shown here. Count the pairs in a row of your own output. Add that count to its offset. Can you predict the next offset? For this first comparison, choose a short instruction displayed on a single row.

Compiler versions and targets produce different instructions. If the bytes differ, compare your output with your own `variable.s`. If the tool reports an unrecognised format, check that you gave it `variable.o` and used tools for the same target.

[Previous](14b-find-main-in-assembly.md) · [Episode 59](../../videos/scripts/meet-umicom/59-open-an-object.md) · [All four commands](../../simple-steps/picture-frame-build.md) · [Next](14d-link-and-launch.md) · [Course contents](index.md)

<!-- The original description is retained with the earlier lesson below.

Read an object with a disassembler and match one instruction to its bytes.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Read an instruction inside an object file

An **assembler** translates the instructions in `margin.s` into bytes. The result also has room for function names and information the linker will need. We call that file an **object file**.

## 1. Assemble the listing

Use [the listing from the previous step](14b-find-main-in-assembly.md). Keep using the same x86-64 tools.

**PowerShell 7**

```powershell
gcc -c margin.s -o margin.o
Get-Item .\margin.o
Get-Command objdump
```

**Ubuntu Bash**

```bash
gcc-14 -c margin.s -o margin.o
ls -l margin.o
command -v objdump
```

The `-c` option stops before linking. Starting with a `.s` file means that the C translation is already done. If you cannot find `objdump`, use the [tool checklist](../../simple-steps/picture-frame-build.md).

![Compare reading margin.s in an editor with using objdump for margin.o.](../../assets/illustrations/office-video/margin-object.png)

## 2. Ask for a disassembly

A **disassembler** reads the machine instructions and prints a possible Assembly spelling. Here `-d` selects code and `-Mintel` uses the same operand order as the previous lesson.

**PowerShell 7**

```powershell
objdump -d -Mintel margin.o | Select-String -Pattern '<main>:','ret'
```

**Ubuntu Bash**

```bash
objdump -d -Mintel margin.o | grep -E '<main>:|ret'
```

To see the surrounding instructions, repeat the command up to but excluding the vertical bar. Find `<main>:`. Read down to a return in that function. Windows may show several functions in the same object.

![One example row shows offset 34 hexadecimal, byte c3 and the instruction ret.](../../assets/illustrations/office-video/margin-bytes.png)

## 3. Read across, one column at a time

For a line like `34: c3 ret`, the `34` gives a position in hexadecimal in this example. The middle column is a single byte, `c3`. In this x86-64 instruction it means return. The final column is the readable name, `ret`. Other instructions can occupy several bytes.

Look back at `margin.s`. It can tell you what the assembler was asked to do. The disassembly tells you which instruction bytes ended up in the object. Your own comments and local variable names may be missing. Leave the object unchanged for the next step.

[Previous](14b-find-main-in-assembly.md) · [Next · When does it become a program I can run?](14d-link-and-launch.md) · [Course contents](index.md)

[Read the office conversation for episode 59](../../videos/scripts/meet-umicom/59-open-an-object.md) · [Compare the width check in five languages](14m-compare-width-checks.md)

-->
