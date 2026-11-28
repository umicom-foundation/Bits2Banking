<!--
Umicom Bits2Banking
File: content/library/subjects/introduction-to-ghidra.md

PURPOSE:
Introduction to Ghidra tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Ghidra tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A compiler turns your source into instructions for a processor. Opening your own small debug build in Ghidra lets you see how a function you wrote is represented in the compiled file.

## Find your own function in a compiled file

1. Save the program below as count.c.
2. With GCC installed, compile it with gcc -g -O0 count.c -o count.
3. In Ghidra create a local project, import your own compiled count file, open it and accept normal analysis.
4. In Symbol Tree, open Functions and find after_one.

```text
int after_one(int n) { return n + 1; }
int main(void) { return after_one(2); }
```

The function view shows a calculation using its input and the constant 1. Names and instruction order vary by compiler. If the name is missing, check that you imported the debug build you just made.

[Follow the second worked example](../../courses/projects/read-a-program.html#introduction-to-ghidra) · [Inspect the object code produced from Assembly](../../lessons/03-native-code/learning-x86-assembly/03-inspect-object-code.md) · [Subject tutorials](index.md)
