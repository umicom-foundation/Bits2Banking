<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/kotlin/02/lesson.md

PURPOSE:
  Guide the learner through Keep original positions after filtering · Kotlin.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Kotlin 02 · Keep original positions after filtering

**Continue this course** · [Next lesson · Count occurrences in Kotlin](../03/lesson.md)

[Video script](script.md) · [Positions.kt](Positions.kt) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Why do the two matching values get new positions after filtering?**

A filtered list starts counting from zero again. To retain original positions in Kotlin, attach each index to its value before removing entries.

## 1. Before you run it

![Pair first · 0:7  1:2  2:9  3:2. Filter the pairs · 1:2 and 3:2. Extract indices · (1, 3)](trace.svg)

1. **Pair first.** Use withIndex on the source list. The pairs remember where each value appeared.
2. **Filter the pairs.** Inspect the value field in each pair. Keep both twos along with their original indices.
3. **Extract indices.** Map each surviving pair to its index. The resulting list contains positions in the source.

**What if I attach indices afterwards?**

The two surviving entries already form a new list. Numbering that list gives zero and one. Put the two versions side by side to see which question each answers.

## 2. Try it on your computer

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

![Kotlin example with the expected result](screen.svg)

**If I use zero from the lower row to open the source entry, what will I find?**

You’ll reach seven. The first selected two came from index one in the source. Keep that pairing when you need to go back.

### Expected result

```text
[1, 3]
[0, 1]
```

## 3. Can one match have two different positions?

Set target to 9 and repeat both commands.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
[2]
[0]
```

Nine was third in the source and first in the filtered list. Each reported index belongs to a different collection.

### If your result differs

If both lines always begin at zero, make sure withIndex runs on values before the first filter.

## 4. Check your understanding

What would the two lists show for a missing target?

**Worked answer.** Both would be empty. There would be no valid index in either result.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
