---
title: Review the C++ basics
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-cpp/foundations/03-review-the-cpp-basics.md

PURPOSE:
Recap C++ tools, types and streams before writing the first program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the C++ basics

Open the practice folder from [setup](01-set-up-cpp.md). Check that you can find the editor and run the compiler version command.

- The editor saves the source file. The compiler and linker produce the program you can run.
- An integer holds a whole number. A Boolean represents a choice between true and false. A string holds text.
- A function groups instructions. A class defines a type that can hold data and provide operations on it.
- A condition selects which statements run. A loop repeats statements.
- Terminal input and local files are sources of text. Check whether the read worked before using the result.

## Predict the result

1. You changed a source file and ran the earlier executable. Which message would it print?
2. A user pressed Enter immediately. Is that the same as the input stream failing to read a line?
3. The program tries to open a file that does not exist. At what stage can it report the problem?

<details markdown="1">
<summary>Check your answers</summary>

1. It would still print the old message. Build the updated source before running it.
2. The read can succeed and produce an empty string. A failed read has a separate stream state. The program should check both.
3. The file open happens at runtime. The program should check the result and explain what it could not open.

</details>

Use the [C++20 keyword and token reference](../../cpp20-keyword-reference/index.md) to look up a reserved word. The examples in this course compile in C++20 mode.

[Previous · How a C++ program works](02-how-cpp-programs-work.md) · [Next · Preview a journal title](04-preview-a-journal-title.md)
