<!--
Umicom Bits2Banking
File: content/library/subjects/java.md

PURPOSE:
Java tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Java tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A method groups a calculation under one name. Giving it an argument supplies a starting value for that call. A later call can use a different value without changing the method.

## Ask a small method for a result

1. Open JShell from a JDK installation.
2. Enter the first line, then each call on its own line.

```text
int afterOne(int completed) { return completed + 1; }
afterOne(2)
afterOne(4)
```

JShell displays 3 and 5 as the results of the two calls. completed receives a fresh starting number each time.

[Follow the second worked example](../../courses/projects/compare-small-programs.html#java) · [Total an array with a method](../../lessons/03-native-code/learning-java/13-total-an-array-with-a-method.md) · [Subject tutorials](index.md)
