---
title: Review the Java basics
---

<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-java/foundations/03-review-the-java-basics.md

PURPOSE:
Review setup and program behaviour before the first Java exercise.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the Java basics

Open the practice folder from [setup](01-set-up-java.md). Check that both Java tools report version 21.

- The editor saves a Java source file. The compiler creates a class file. The launcher starts the Java virtual machine and runs the class.
- A variable has a type. A method groups a task and can receive arguments. A class can describe objects and define methods they can use.
- A decision selects instructions. A loop repeats them.
- An array holds values in order. Check how many values it holds before asking for the first one.

## Predict the result

1. You changed the words in a source file and ran the launcher without compiling again. Which version of the message could appear?
2. An operator runs a preview without supplying a label. What should the program check before reading the first argument?
3. An operator enters a label containing spaces. What can they do in the terminal to pass the full label as one argument?

<details markdown="1">
<summary>Check your answers</summary>

1. The old message can appear because the launcher is reading the earlier class file.
2. Check the length of the argument array. An empty array has no first element.
3. Put the label inside double quotes.

</details>

Use the [Java keyword reference](../../java-keyword-reference/index.md) when a reserved word is unfamiliar. Its examples use Java SE 25. You can read the entries while using JDK 21 for this course. Use a matching JDK if you try a reference example that needs a newer feature.

[Previous · How a Java program works](02-how-java-programs-work.md) · [Next · Preview a receipt label](04-preview-a-receipt-label.md)
