<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/kotlin/04/lesson.md

PURPOSE:
  Explain the worked example in Group original positions by reading in Kotlin · Kotlin.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Kotlin 04 · Group original positions by reading in Kotlin

[Video script](script.md) · [Locations.kt](Locations.kt) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can a frequency table also tell us exactly where each reading occurred?**

In our last table we could see that two occurred twice. We lost the positions during counting. Keep each index alongside its value and decide which part belongs in the map key.

## 1. Before you run it

![Pair · index and value. Group · key = value. Collect · 2 → (1, 3)](trace.svg)

1. **Pair.** Use withIndex to see both the original position and the reading at that position.
2. **Group.** Use the reading as the key. Both copies of two belong under the same key.
3. **Collect.** Ask the grouping function to put the original indices in each list. We can count them later.

**Why keep two functions inside the grouping call?**

The first chooses a group. The second chooses what each entry contributes to that group. We want values on the left and positions on the right.

## 2. Try it on your computer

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

### Follow the example

1. Write the four pairs starting with position zero and reading seven.
2. Collect the two pairs whose value is two and read their first components.
3. Use those two indices to check the original list before sorting the keys.

**Could we rebuild the original sequence from these lists?**

Yes. Put each key back at all its recorded positions. Every original position appears once.

![Kotlin example with the expected result](screen.svg)

### Expected result

```text
2 -> [1, 3]
7 -> [0]
9 -> [2]
```

## 3. What changes if the same numbers arrive in another order?

Change the list to `listOf(2, 9, 2, 7)`. Compile and run again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
2 -> [0, 2]
7 -> [3]
9 -> [1]
```

The keys and counts are unchanged. The positions now tell us which order we received. Sorting the map keys leaves each list of positions intact.

### If your result differs

If you see pairs containing the value again, check that `valueTransform` returns the index alone.

## 4. Check your understanding

How can we recover the old count for each reading?

**Worked answer.** Read the size of its list of positions. Both versions give a list of length two for the reading two.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
