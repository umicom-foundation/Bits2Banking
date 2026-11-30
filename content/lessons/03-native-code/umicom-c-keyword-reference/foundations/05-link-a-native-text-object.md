<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/foundations/05-link-a-native-text-object.md

PURPOSE:
Link the same first print program to a C host through an AMD64 ELF object.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Link a native Umicom C text object

Use the compiler path and practice folder from [Set up the Umicom C tools](01-set-up-the-umicom-c-tools.md). This lesson links and runs the object on an x86-64 Linux computer. If you are using Windows, you can still emit the ELF object for inspection. Keep using [the hosted C route](03-print-your-first-line.md) for a Windows executable.

## Start with one print

Save this line as `starter-native.uc`.

~~~text
print("Studio build review")
~~~

Run the source first.

~~~bash
"$uc" run-starter starter-native.uc
~~~

Expect `Studio build review`. The interpreter writes the line. The native route passes those same bytes to a writer supplied by a C program.

## Emit and link

From the practice folder, set `repo` to the path of your local Umicom C checkout. Run each command separately and stop if one fails. Choose new names for the object and executable if the shown names already exist.

~~~bash
repo="$HOME/umicom/umicom-c"
"$uc" emit-starter-x64-elf starter-native.uc starter-native.o
gcc-14 -std=c23 -I "$repo/include" "$repo/examples/starter_native_caller.c" \
  starter-native.o -o starter-native-host
./starter-native-host
~~~

The object contains instructions and the bytes they pass to the writer. It needs a linker and a host program before you can run it. The host in `examples/starter_native_caller.c` supplies a file stream and a function that writes bytes to it. The generated function calls the writer and forwards its status.

~~~text
starter-native.uc -> Umicom C -> starter-native.o
                                      |
C host with a writer -----------------+-> linker -> starter-native-host
~~~

The linked program should display the same line. If the linker reports an undefined symbol named `umc_starter_write`, check that `starter-native.o` appears in the link command. If it reports an incompatible file format, check that you are using an x86-64 Linux C toolchain. An ELF object is different from the COFF format used by the usual Windows linker.

To create the same Linux object from PowerShell, use `& $uc emit-starter-x64-elf starter-native.uc starter-native.o`. Transfer it to the matching host to link and run it.

[Previous · Check room for a boot image payload](04-check-a-boot-image-payload.md) · [Next · Compare the text output bytes](06-compare-native-text-output.md) · [Course contents](../index.md)
