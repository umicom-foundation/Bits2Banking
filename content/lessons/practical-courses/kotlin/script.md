<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/kotlin/script.md

PURPOSE:
  Record a demonstration for Kotlin. Select values from a Kotlin list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Select values from a Kotlin list · Kotlin

**Continue this course** · [Next script · Keep original positions after filtering](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Compare your file with [Select.kt](Select.kt).

Use a terminal with `kotlinc` and Java installed. Save as `Select.kt`. Run `kotlinc Select.kt -include-runtime -d select.jar`. If that succeeds run `java -jar select.jar`.

```kotlin
fun main() {
    val values = listOf(7, 2, 9, 2)
    val selected = values.filter { n -> n < 7 }
    println(selected)
    println(values)
}
```

## 0:00–0:28 · Create the list

*Show the question on @image1. Keep the answer out of view.*

**Adam.** Do I need a second loop to build a list of matching values?

**Sammy.** Kotlin’s filter function accepts a condition and returns the entries that satisfy it. We’ll name the input to that condition explicitly and compare the resulting list with the original one.

## 0:28–1:20 · Read the lambda

![Create the list · 7  2  9  2. Read the lambda · n < 7. Inspect the list · [2, 2]](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Start with four integers. Each entry has its own position, even when another entry has the same value.

**Sammy.** Inside the braces n is the current entry. The expression after the arrow gives a Boolean answer. True means keep the entry.

**Sammy.** Both twos pass. The result preserves their original order. Print the original list as well to check it still has four elements.

**Adam.** Why didn’t filter stop after the first two?

**Sammy.** It checks every entry and returns a list. If you only need the first match, Kotlin also provides firstOrNull. For this exercise the two separate matches are important.

## 1:20–1:58 · Inspect the list

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
[2, 2]
[7, 2, 9, 2]
```

**Adam.** What if I want to include seven as well?

**Sammy.** Use `n <= 7` as the condition. Recompile and run the jar again.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
[7, 2, 2]
[7, 2, 9, 2]
```

**Sammy.** Seven now passes on equality. It comes before both twos because filter visits the list in order. The original list still contains nine.

**Adam.** What condition returns an empty list for this input?

**Sammy.** With `n > 9` every entry fails.

**Sammy.** If the output stays the same after editing, check the compiler output. An earlier jar may still exist after a compilation error.

[Return to the lesson](index.md)
