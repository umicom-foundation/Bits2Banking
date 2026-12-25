<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/kotlin/04/script.md

PURPOSE:
  Record the example for Group original positions by reading in Kotlin · Kotlin.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Kotlin 04 · Group original positions by reading in Kotlin

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Locations.kt](Locations.kt) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `Locations.kt`. Enter `kotlinc Locations.kt -include-runtime -d locations.jar`. After compilation run `java -jar locations.jar`.

```kotlin
fun main() {
    val values = listOf(7, 2, 9, 2)
    val positions = values.withIndex().groupBy(
        keySelector = { it.value },
        valueTransform = { it.index }
    )
    for ((value, indices) in positions.toSortedMap()) {
        println("$value -> $indices")
    }
}
```

**Demonstration notes**

1. Write the four pairs starting with position zero and reading seven.
2. Collect the two pairs whose value is two and read their first components.
3. Use those two indices to check the original list before sorting the keys.

## 0:00–0:28 · Pair

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** Can a frequency table also tell us exactly where each reading occurred?

**Sammy.** In our last table we could see that two occurred twice. We lost the positions during counting. Keep each index alongside its value and decide which part belongs in the map key.

## 0:28–1:13 · Group

![Pair · index and value. Group · key = value. Collect · 2 → (1, 3)](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Use withIndex to see both the original position and the reading at that position.

**Sammy.** Use the reading as the key. Both copies of two belong under the same key.

**Sammy.** Ask the grouping function to put the original indices in each list. We can count them later.

**Sara.** Why keep two functions inside the grouping call?

**Sammy.** The first chooses a group. The second chooses what each entry contributes to that group. We want values on the left and positions on the right.

## 1:13–2:02 · Collect

![Kotlin example with the expected result](screen.svg)

*Keep the key column still and replace only the lists on the right.*

**Sara.** Could we rebuild the original sequence from these lists?

**Sammy.** Yes. Put each key back at all its recorded positions. Every original position appears once.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
2 -> [1, 3]
7 -> [0]
9 -> [2]
```

**Sara.** What changes if the same numbers arrive in another order?

**Sammy.** Change the list to `listOf(2, 9, 2, 7)`. Compile and run again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
2 -> [0, 2]
7 -> [3]
9 -> [1]
```

**Sammy.** The keys and counts are unchanged. The positions now tell us which order we received. Sorting the map keys leaves each list of positions intact.

**Sara.** How can we recover the old count for each reading?

**Sammy.** Read the size of its list of positions. Both versions give a list of length two for the reading two.

**If the demonstration differs** · If you see pairs containing the value again, check that `valueTransform` returns the index alone.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
