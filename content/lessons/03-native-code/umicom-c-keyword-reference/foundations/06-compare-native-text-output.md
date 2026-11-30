<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/foundations/06-compare-native-text-output.md

PURPOSE:
Inspect an ELF text object and compare accepted and refused starter source.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare the native text output bytes

Use the working x86-64 Linux example from [Link a native Umicom C text object](05-link-a-native-text-object.md). Both programs display one line. Compare the saved bytes to check that the newline and text also agree.

## Compare the output

In a practice folder, use fresh output filenames. The shell’s `>` operator creates or replaces the named text file.

~~~bash
"$uc" run-starter starter-native.uc > starter-interpreted.txt
./starter-native-host > starter-linked.txt
cmp starter-interpreted.txt starter-linked.txt
~~~

A successful comparison has exit status zero and prints nothing. A difference gives you a location to inspect. In either file, the text ends with one line-feed byte.

## Inspect the object

The GCC setup uses GNU binary tools. If `readelf` is missing on Ubuntu, install the `binutils` package through Bash.

~~~bash
readelf -h -S -s -r starter-native.o
~~~

Look for an AMD64 relocatable object, a section named `.text` and a function symbol named `umc_starter_write`. The function symbol describes the 28 instruction bytes. The section also contains the output text. The object has no relocation entries. Its instructions reach the literal bytes using the position of the instruction itself.

## Refuse a broken source file

Make a new file named `starter-incomplete.uc`. Keep the first print statement valid. Omit the closing parenthesis on the second line.

~~~text
print("First")
print("Second"
~~~

Use a new destination.

~~~bash
"$uc" emit-starter-x64-elf starter-incomplete.uc refused-starter.o
~~~

Expect a diagnostic on the unfinished statement and a nonzero exit status. The destination should be absent. If a pre-existing file already has that name, it is preserved. Choose a fresh filename so you can distinguish a refusal from old output.

The target object uses an explicit host writer. The starter source describes text to write. The host code decides where it goes.

[Previous · Link a native Umicom C text object](05-link-a-native-text-object.md) · [Course contents](../index.md) · [Next · Link a Windows starter object](07-link-a-windows-starter-object.md)
