<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-kotlin/foundations/08-kotlin-22-declaration-modifiers.md

PURPOSE:
Show how Kotlin modifiers change declarations and identify the settings that some examples require.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Kotlin 2.2 declaration modifiers

A **modifier** tells the compiler something about a class, function, property or parameter. For example, `private` limits who can call a function. These are short fragments for reference. Start with `data`, `private` and `override` if you are reading an application for the first time.

| Modifier | What it does | Example |
| --- | --- | --- |
| `abstract` | Require a subclass to implement a declaration that has no body. | `abstract class ReportReader { abstract fun read(): String }` |
| `actual` | Provide a platform declaration that matches a common declaration. | `actual fun reportFolder(): String = "reports"` |
| `annotation` | Declare an annotation type. | `annotation class ReviewLabel` |
| `companion` | Declare an object associated with a class itself. | `class Desk { companion object { const val DEFAULT_KEY = "review" } }` |
| `const` | Declare a value the compiler can use as a constant. | `const val KEY_LIMIT = 24` |
| `crossinline` | Prevent a lambda passed to an inline function from returning out of the caller. | `inline fun asTask(crossinline action: () -> Unit): Runnable = Runnable { action() }` |
| `data` | Generate members such as equality, `toString` and `copy` from primary constructor properties. | `data class ReviewReport(val title: String)` |
| `enum` | Declare a type with a fixed set of named entries. | `enum class ReviewState { READY, WAITING }` |
| `expect` | Declare an API in common code whose implementation is required for each target. | `expect fun reportFolder(): String` |
| `external` | Declare a function supplied from outside Kotlin. | `external fun nativeReportCount(): Int` |
| `final` | Disallow further overrides of a member. | `final override fun label(): String = "Archived"` |
| `infix` | Allow a one-argument function call without a dot and parentheses. | `infix fun String.hasPart(part: String): Boolean = contains(part)` |
| `inline` | Allow the compiler to put the function and appropriate lambda bodies at the call site. | `inline fun review(action: () -> Unit) = action()` |
| `inner` | Let a nested class reach the outer instance. | `class Desk(val key: String) { inner class Label { fun text() = key } }` |
| `internal` | Make a declaration available inside its compilation module. | `internal fun normaliseKey(key: String) = key.trim()` |
| `lateinit` | Delay assigning a non-null property of a supported reference type. | `lateinit var pendingReport: ReviewReport` |
| `noinline` | Keep a lambda parameter as a separate callable value in an inline function. | `inline fun bind(run: () -> Unit, noinline followUp: () -> Unit): () -> Unit { run(); return followUp }` |
| `open` | Allow a class to be extended or a member to be overridden. | `open class ProfileReader` |
| `operator` | Define an operation with Kotlin operator or indexing syntax. | `operator fun ReviewList.get(index: Int): String = names[index]` |
| `out` | Mark a type parameter as safe to use in an output position. | `interface Source<out T> { fun read(): T }` |
| `override` | Provide a new implementation for an inherited member. | `override fun read(): String = "Treasury Review"` |
| `private` | Keep access within the enclosing class or, for a top-level declaration, the same file. | `private fun validKey(key: String) = key.isNotEmpty()` |
| `protected` | Allow access from the declaring class and its subclasses. | `protected fun resetReader() { currentIndex = 0 }` |
| `public` | Make the declaration visible wherever the enclosing declaration can be used. | `public fun describeWorkspace() = "Review"` |
| `reified` | Make a type parameter available for runtime type tests inside an inline function. | `inline fun <reified T> matches(value: Any): Boolean = value is T` |
| `sealed` | Restrict which declarations may directly extend a class or interface. | `sealed interface ReviewOutcome` |
| `suspend` | Allow a function to call suspending operations and be used in coroutine code. | `suspend fun readNext(): String = "Next report"` |
| `tailrec` | Ask the compiler to turn eligible tail recursion into a loop. | `tailrec fun countDown(left: Int): Int = if (left <= 0) 0 else countDown(left - 1)` |
| `vararg` | Accept a variable number of values at a call site. | `fun showKeys(vararg keys: String) = println(keys.joinToString())` |

`expect` and `actual` belong in different parts of a multiplatform project. The common part declares the operation, and each platform supplies an implementation. The `external` example shows a declaration only. A Kotlin/JVM program that calls it needs the corresponding native library loaded. The `final override` and `override` fragments belong in a subclass or a class that implements an interface.

[Previous · Kotlin 2.2 contextual keywords](07-kotlin-22-contextual-keywords.md) · [Next · Convert command-line text into checked values](../03-convert-command-line-text.md)

[Official Kotlin keyword reference](https://kotlinlang.org/docs/keyword-reference.html)
