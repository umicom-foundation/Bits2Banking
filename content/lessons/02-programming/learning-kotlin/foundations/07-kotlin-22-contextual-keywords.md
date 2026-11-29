<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-kotlin/foundations/07-kotlin-22-contextual-keywords.md

PURPOSE:
Explain Kotlin's contextual spellings, annotation targets and platform-specific syntax.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Kotlin 2.2 contextual keywords

Some names have a special meaning only in certain places. These are called **soft keywords**. For example, `get` after a property can introduce a getter. It can also be the name of a normal function.

The fragments below show where each keyword belongs. Some concern features beyond the workspace exercise.

| Keyword | What it does | Example |
| --- | --- | --- |
| `by` | Delegate a property or the implementation of an interface. | `val helpText by lazy { "Review workspace settings" }` |
| `catch` | Handle an exception of a specified type. | `try { openReport() } catch (error: java.io.IOException) { println("Could not open report") }` |
| `constructor` | Declare a constructor for a class. | `class Desk constructor(val key: String)` |
| `context` | Declare a value the caller supplies as a context parameter. | `context(clock: java.time.Clock) fun reviewTime() = clock.instant()` |
| `delegate` | Direct an annotation to the delegate field of a property. | `@delegate:kotlin.jvm.Transient val label by lazy { "Review" }` |
| `dynamic` | Use a type from Kotlin/JS whose operations are checked when it runs. | `fun recordLabel(record: dynamic) = record.label` |
| `field` | Direct an annotation to a property's backing field. Inside a getter or setter, it can also name that field. | `@field:JvmFieldMarker val key = "review-desk"` |
| `file` | Apply an annotation to the whole file. | `@file:JvmName("ReviewTools")` |
| `finally` | Run a block when leaving `try`, including after an exception. | `try { readReport() } finally { closeReader() }` |
| `get` | Declare a getter, the operation that reads a property. | `val label: String get() = "Review"` |
| `import` | Bring a name from another package into this file. | `import java.nio.file.Path` |
| `init` | Run a block as an instance is created. | `class Desk(val key: String) { init { require(key.isNotEmpty()) } }` |
| `param` | Direct an annotation to a constructor parameter. | `class Desk(@param:ReviewArgument val key: String)` |
| `property` | Direct an annotation to the Kotlin property. | `@property:ReviewLabel val key = "review-desk"` |
| `receiver` | Apply an annotation to the receiver of an extension. | `fun @receiver:ReviewArgument String.cleanKey() = trim()` |
| `set` | Declare a setter, the operation that assigns to a property. | `var label = "Review"` followed by `private set` on the next line |
| `setparam` | Apply an annotation to a property's setter parameter. | `@setparam:ReviewArgument var label = "Review"` |
| `value` | Declare a value class, which wraps a value in a separate type. | `@JvmInline value class WorkspaceKey(val text: String)` |
| `where` | Supply constraints for a generic type parameter. | `fun <T> format(value: T): String where T : CharSequence, T : Comparable<T> = value.toString()` |

An **annotation** attaches information to a declaration. A property can generate a field and methods, so the targets in the table tell Kotlin which part to annotate. For the fragments with named annotations, a file could declare them this way.

~~~kotlin
@Target(AnnotationTarget.FIELD)
annotation class JvmFieldMarker

@Target(AnnotationTarget.VALUE_PARAMETER)
annotation class ReviewArgument

@Target(AnnotationTarget.PROPERTY)
annotation class ReviewLabel
~~~

The `context` fragment uses a Kotlin 2.2 preview feature that requires the `-Xcontext-parameters` compiler flag. The `dynamic` fragment belongs in Kotlin/JS. The course exercises use Kotlin/JVM without a preview flag.

Two names also take on a special meaning without being general keywords. `field` inside an accessor names the property value kept by that property, as in `get() = field.trim()`. `it` can name the single implicit argument to a lambda, as in `keys.filter { it.isNotEmpty() }`.

[Previous · Kotlin 2.2 reserved tokens](06-kotlin-22-reserved-tokens.md) · [Next · Kotlin 2.2 declaration modifiers](08-kotlin-22-declaration-modifiers.md)

[Official Kotlin keyword reference](https://kotlinlang.org/docs/keyword-reference.html) · [Kotlin 2.2 release notes](https://kotlinlang.org/docs/whatsnew22.html)
