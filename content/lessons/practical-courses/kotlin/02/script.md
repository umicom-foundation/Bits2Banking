<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/kotlin/02/script.md

PURPOSE:
  Record the example for Keep original positions after filtering · Kotlin.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Kotlin 02 · Keep original positions after filtering

**Continue this course** · [Next script · Count occurrences in Kotlin](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Positions.kt](Positions.kt) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `Positions.kt`. Run `kotlinc Positions.kt -include-runtime -d positions.jar`. On success run `java -jar positions.jar`.

```kotlin
fun main() {
    val values = listOf(7, 2, 9, 2)
    val target = 2
    val original = values.withIndex()
        .filter { it.value == target }
        .map { it.index }
    val selected = values.filter { it == target }
    println(original)
    println(selected.indices.toList())
}
```

## 0:00–0:28 · Pair first

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** Why do the two matching values get new positions after filtering?

**Sammy.** A filtered list starts counting from zero again. To retain original positions in Kotlin, attach each index to its value before removing entries.

## 0:28–1:13 · Filter the pairs

![Pair first · 0:7  1:2  2:9  3:2. Filter the pairs · 1:2 and 3:2. Extract indices · (1, 3)](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Use withIndex on the source list. The pairs remember where each value appeared.

**Sammy.** Inspect the value field in each pair. Keep both twos along with their original indices.

**Sammy.** Map each surviving pair to its index. The resulting list contains positions in the source.

**Adam.** What if I attach indices afterwards?

**Sammy.** The two surviving entries already form a new list. Numbering that list gives zero and one. Put the two versions side by side to see which question each answers.

## 1:13–1:53 · Extract indices

![Kotlin example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Write source positions above the original values and new positions beneath the filtered pair.*

**Adam.** If I use zero from the lower row to open the source entry, what will I find?

**Sammy.** You’ll reach seven. The first selected two came from index one in the source. Keep that pairing when you need to go back.

```text
[1, 3]
[0, 1]
```

**Adam.** Can one match have two different positions?

**Sammy.** Set target to 9 and repeat both commands.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
[2]
[0]
```

**Sammy.** Nine was third in the source and first in the filtered list. Each reported index belongs to a different collection.

**Adam.** What would the two lists show for a missing target?

**Sammy.** Both would be empty. There would be no valid index in either result.

**If the demonstration differs** · If both lines always begin at zero, make sure withIndex runs on values before the first filter.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
