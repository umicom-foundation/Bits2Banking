<!--
Umicom Bits2Banking
File: content/library/subjects/static-analysis.md

PURPOSE:
Static analysis tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Static analysis tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

You can study instructions in your own compiled file without running them. Two builds of the same source may use different instructions while still calculating the same result.

## Compare two ways the compiler writes one calculation

1. Use the same count.c.
2. Generate text with gcc -S -O0 count.c -o plain.s and gcc -S -O2 count.c -o fast.s.
3. Open the two .s files as text.
4. Find after_one in each.

```text
int after_one(int n) { return n + 1; }
```

Both versions implement one more than n. The optimised version may use fewer instructions or calculate the result in a different register. Identical source behaviour does not require identical instruction text.

[Follow the second worked example](../../courses/projects/read-a-program.html#static-analysis) · [A function called from C](../../lessons/03-native-code/learning-x86-assembly/02-a-function-called-from-c.md) · [Subject tutorials](index.md)
