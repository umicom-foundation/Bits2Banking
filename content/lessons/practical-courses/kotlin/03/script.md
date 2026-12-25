<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/kotlin/03/script.md

PURPOSE:
  Record the example for Count occurrences in Kotlin · Kotlin.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Kotlin 03 · Count occurrences in Kotlin

**Continue this course** · [Next script · Group original positions by reading in Kotlin](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Counts.kt](Counts.kt) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save `Counts.kt`. Run `kotlinc Counts.kt -include-runtime -d counts.jar`. When compilation finishes successfully, run `java -jar counts.jar` from the same folder.

```kotlin
fun main() {
    val values = listOf(7, 2, 9, 2)
    val counts = values.groupingBy { it }.eachCount()
    for ((value, count) in counts.toSortedMap()) {
        println("$value occurs $count")
    }
    println("Total " + counts.values.sum())
}
```

## 0:00–0:28 · Choose a key

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Can we count every distinct reading without running a new search for each value?

**Sammy.** Earlier we kept the positions of a single target. Now the result we need is a table of counts. Make each different reading a key and record how often that key occurs.

## 0:28–1:13 · Count

![Choose a key · 7, 2, 9, 2. Count · 2 → 2. Order · 2, 7, 9](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** For this exercise the value itself identifies the group. Both twos share a key.

**Sammy.** Each occurrence contributes one to its group. Seven and nine occur once each.

**Sammy.** Sort the keys for display so we can compare results after changing the input order.

**Islam.** Do we have to create a list for every group?

**Sammy.** We can ask for counts directly. Kotlin's grouping operation lets us choose a key and then request a count for each key.

## 1:13–2:02 · Order

![Kotlin example with the expected result](screen.svg)

*Rearrange the four readings above the table and leave the counters visible.*

**Islam.** How can we check that every input contributed once?

**Sammy.** Add the three counts and compare the result with the length of the original list. Both should be four.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
2 occurs 2
7 occurs 1
9 occurs 1
Total 4
```

**Islam.** Can two different lists give the same counts?

**Sammy.** Reorder the input to `listOf(2, 9, 2, 7)`. Compile and run again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
2 occurs 2
7 occurs 1
9 occurs 1
Total 4
```

**Sammy.** The order changed but the number of each value stayed the same. Sorting the keys means even the printed order stays the same.

**Islam.** Can we recover the original positions from this table?

**Sammy.** No. We just produced the same table from two different orders. Keep indices too when position matters.

**If the demonstration differs** · If the total is three, check whether you counted the keys with `counts.size`. Add the counts stored under those keys to recover the number of observations.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
