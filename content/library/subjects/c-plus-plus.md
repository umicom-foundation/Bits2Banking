<!--
Umicom Bits2Banking
File: content/library/subjects/c-plus-plus.md

PURPOSE:
C++ tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# C++ tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A named variable describes what a number measures. C++'s output stream can display either that stored number or the result of a calculation using it.

## Give the starting count a name

1. Save as count.cpp.
2. With a C++ compiler, run g++ count.cpp -o count and start the resulting program.
3. Change completed to 4 in its declaration.

```text
#include <iostream>
int main() {
    int completed = 2;
    std::cout << completed + 1 << "\n";
}
```

The two runs print 3 and 5. The named value makes it easier to tell what the number measures.

[Follow the second worked example](../../courses/projects/compare-small-programs.html#c-plus-plus) · [Objects and a note journal](../../lessons/03-native-code/learning-cpp/01-objects-and-a-note-journal.md) · [Subject tutorials](index.md)
