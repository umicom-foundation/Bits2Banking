<!--
Umicom Bits2Banking
File: content/start/computer-to-c/14c-read-an-object.md

PURPOSE:
Read an object with a disassembler and match one instruction to its bytes.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
