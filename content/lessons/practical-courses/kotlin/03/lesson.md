<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/kotlin/03/lesson.md

PURPOSE:
  Guide the learner through Count occurrences in Kotlin · Kotlin.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Kotlin 03 · Count occurrences in Kotlin

**Continue this course** · [Next lesson · Group original positions by reading in Kotlin](../04/lesson.md)

[Video script](script.md) · [Counts.kt](Counts.kt) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can we count every distinct reading without running a new search for each value?**

Earlier we kept the positions of a single target. Now the result we need is a table of counts. Make each different reading a key and record how often that key occurs.

## 1. Before you run it

![Choose a key · 7, 2, 9, 2. Count · 2 → 2. Order · 2, 7, 9](trace.svg)

1. **Choose a key.** For this exercise the value itself identifies the group. Both twos share a key.
2. **Count.** Each occurrence contributes one to its group. Seven and nine occur once each.
3. **Order.** Sort the keys for display so we can compare results after changing the input order.

**Do we have to create a list for every group?**

We can ask for counts directly. Kotlin's grouping operation lets us choose a key and then request a count for each key.

## 2. Try it on your computer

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

**How can we check that every input contributed once?**

Add the three counts and compare the result with the length of the original list. Both should be four.

### Trace the map after each reading

1. After the first two entries the counts are one for seven and one for two.
2. The nine adds a third key. The final two increases an existing count instead of creating another key.
3. Read the loop variables from left to right. The first comes from the key, the second from the count. Sorting affects only the order in which you see the pairs.

![Kotlin example with the expected result](screen.svg)

### Expected result

```text
2 occurs 2
7 occurs 1
9 occurs 1
Total 4
```

## 3. Can two different lists give the same counts?

Reorder the input to `listOf(2, 9, 2, 7)`. Compile and run again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
2 occurs 2
7 occurs 1
9 occurs 1
Total 4
```

The order changed but the number of each value stayed the same. Sorting the keys means even the printed order stays the same.

### If your result differs

If the total is three, check whether you counted the keys with `counts.size`. Add the counts stored under those keys to recover the number of observations.

## 4. Check your understanding

Can we recover the original positions from this table?

**Worked answer.** No. We just produced the same table from two different orders. Keep indices too when position matters.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
