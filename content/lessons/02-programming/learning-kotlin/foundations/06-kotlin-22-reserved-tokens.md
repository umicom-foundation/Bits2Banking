<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-kotlin/foundations/06-kotlin-22-reserved-tokens.md

PURPOSE:
Explain each Kotlin hard keyword and reserved spelling with an example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Kotlin 2.2 reserved tokens

You have used `fun`, `val`, `if` and other keywords in the profile program. A **hard keyword** has a fixed meaning to the Kotlin compiler. A small number of the reserved tokens below are written as operators or literals. An ordinary name such as `keyLength` is free for you to choose.

The table follows the Kotlin hard-keyword list for the spellings supported by the course's Kotlin 2.2 compiler. Read the examples as fragments. For instance, `super` belongs in a subclass that has inherited the named member. The examples use values such as `keys`, `valid` and `entry` that a surrounding program would supply.

| Token | What it does | Example |
| --- | --- | --- |
| `as` | Cast a value to a type, or give an import a local alias. | `val report = entry as ReviewReport` |
| `as?` | Try a cast and get `null` on a mismatch. | `val report = entry as? ReviewReport` |
| `break` | Leave the nearest loop. | `for (key in keys) { if (key == wanted) break }` |
| `class` | Declare a class. | `class ReviewReport(val title: String)` |
| `continue` | Skip the rest of this loop iteration. | `for (key in keys) { if (key.isEmpty()) continue; println(key) }` |
| `do` | Start a loop whose first action happens before the condition is checked. | `do { pending-- } while (pending > 0)` |
| `else` | Provide the other branch of an `if` or the fallback in a `when`. | `if (valid) "Ready" else "Check the key"` |
| `false` | Write the Boolean value for a negative answer. | `val saved = false` |
| `for` | Repeat work for the values in a collection or range. | `for (key in keys) println(key)` |
| `fun` | Declare a function. | `fun keyLength(key: String): Int = key.length` |
| `if` | Choose a branch using a condition. | `if (key.isEmpty()) println("A key is required")` |
| `in` | Check membership, introduce the collection in a `for` loop or mark a type parameter as input-only. | `val allowed = key.length in 3..24` |
| `!in` | Check that a value falls outside a range or collection. | `if (key.length !in 3..24) println("Check the length")` |
| `interface` | Describe operations that a class or object agrees to provide. | `interface ProfileReader { fun read(): String }` |
| `is` | Check the runtime type of a value. | `if (entry is ReviewReport) println(entry.title)` |
| `!is` | Check that a value does not have the given type. | `if (entry !is ReviewReport) println("Expected a report")` |
| `null` | Write the value that represents absence. | `val savedKey: String? = null` |
| `object` | Declare a single shared instance, or construct an anonymous object. | `object DefaultReview { val title = "Pending review" }` |
| `package` | Name the package for this source file. | `package training.review` |
| `return` | Leave a function and supply its result when required. | `fun hasKey(key: String): Boolean { return key.isNotEmpty() }` |
| `super` | Use a superclass implementation or constructor. | `override fun label() = super.label().trim()` |
| `this` | Refer to the current object or call another constructor in the same class. | `fun String.reviewLabel() = this.trim()` |
| `throw` | Signal an error by throwing an exception. | `throw IllegalArgumentException("Workspace key is empty")` |
| `true` | Write the Boolean value for a positive answer. | `val previewReady = true` |
| `try` | Start a block in which exceptions can be handled. | `val report = try { loadReport() } catch (error: java.io.IOException) { null }` |
| `typealias` | Give an existing type another name. | `typealias WorkspaceKey = String` |
| `typeof` | Reserved for future use in Kotlin 2.2. There is no corresponding expression. | `val typeof = "Review"` is rejected. Use `val kind = "Review"`. |
| `val` | Declare a local name or property that cannot be reassigned through that name. | `val key = "audit-desk"` |
| `var` | Declare a local name or property that can be reassigned. | `var retryCount = 0` |
| `when` | Choose among several cases. | `val status = when (pending) { 0 -> "Ready"; else -> "Waiting" }` |
| `while` | Repeat while a condition is true, checking the condition before each pass. | `while (pending > 0) pending--` |

Kotlin allows some otherwise reserved spellings as names when you put backticks around them. Prefer an ordinary descriptive name in new code. `typeof` remains reserved in source even though Kotlin 2.2 gives it no operation.

[Previous · Write a workspace profile to a file](05-write-a-workspace-profile.md) · [Next · Kotlin 2.2 contextual keywords](07-kotlin-22-contextual-keywords.md)

[Official Kotlin keyword reference](https://kotlinlang.org/docs/keyword-reference.html)
