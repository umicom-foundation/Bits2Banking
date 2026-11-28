<!--
Umicom Bits2Banking
File: content/library/languages/umicom-c.md

PURPOSE:
Introduction to Umicom C.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Umicom C

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

An Umicom C source file uses the .uc extension. A small entry function can compute a whole number and return it to the runner.

[Open the Umicom C worked course](../language-courses/study-umicom-c.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save this program as total.uc in a practice folder.

```text
int main(void) {
    return 7 + 5;
}
```

2. Open the linked runner lesson and use its check and run commands with total.uc. Read the returned program value.

The result is 12. Change 5 to 8 and the result becomes 15. The program returns a value without printing a line of text.

[Continue with the worked lesson](../../lessons/03-native-code/umicom-c-keyword-reference/01-enter-return-and-name-integers.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>int</code>](../language-courses/study-umicom-c.html#syntax-line-1) | Declare the whole-number values. |
| [<code>void</code>](../language-courses/study-umicom-c.html#syntax-line-1) | Indicate that main takes no inputs. |
| [<code>print</code>](../language-courses/study-umicom-c.html#syntax-line-4) | Display the integer result from a .uc program. |
| [<code>return</code>](../language-courses/study-umicom-c.html#syntax-line-5) | Complete the entry function. |

[Read the pseudocode and compare ten other languages](../language-courses/study-umicom-c.html#syntax).
