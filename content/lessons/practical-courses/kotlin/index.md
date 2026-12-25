<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/kotlin/index.md

PURPOSE:
  Guide the learner through Kotlin. Select values from a Kotlin list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Kotlin · Select values from a Kotlin list

**Continue this course** · [Next lesson · Keep original positions after filtering](02/lesson.md)

[03 · Count occurrences in Kotlin](03/lesson.md) · [Video script 03](03/script.md)

[04 · Group original positions by reading in Kotlin](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Install Kotlin and run a first program](../../02-programming/learning-kotlin/01-tools-and-first-program.md)

**Do I need a second loop to build a list of matching values?**

Kotlin’s filter function accepts a condition and returns the entries that satisfy it. We’ll name the input to that condition explicitly and compare the resulting list with the original one.

## 1. Follow the list

1. **Create the list.** Start with four integers. Each entry has its own position, even when another entry has the same value.
2. **Read the lambda.** Inside the braces n is the current entry. The expression after the arrow gives a Boolean answer. True means keep the entry.
3. **Inspect the list.** Both twos pass. The result preserves their original order. Print the original list as well to check it still has four elements.

![Create the list · 7  2  9  2. Read the lambda · n < 7. Inspect the list · [2, 2]](trace.svg)

**Why didn’t filter stop after the first two?**

It checks every entry and returns a list. If you only need the first match, Kotlin also provides firstOrNull. For this exercise the two separate matches are important.

## 2. Try the example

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

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
[2, 2]
[7, 2, 9, 2]
```

## 3. Change one thing

Use `n <= 7` as the condition. Recompile and run the jar again.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
[7, 2, 2]
[7, 2, 9, 2]
```

Seven now passes on equality. It comes before both twos because filter visits the list in order. The original list still contains nine.

### If your answer is different

If the output stays the same after editing, check the compiler output. An earlier jar may still exist after a compilation error.

## 4. Keep the opposite set

Start with the condition `n < 7`. Replace `filter` with `filterNot` and repeat the compiler and Java commands.

**Worked answer.** The selected list is `[7, 9]`. Both entries failed the original condition and remain in the order in which they appeared.

### Check your understanding

What condition returns an empty list for this input?

**Answer.** With `n > 9` every entry fails.

[Previous · FreeBASIC](../freebasic/index.md) · [Course directory](../index.md) · [Next · GTK4](../gtk4/index.md)
