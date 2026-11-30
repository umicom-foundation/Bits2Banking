<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-scala/foundations/11-symbols-and-contextual-keywords.md

PURPOSE:
Give reading examples for Scala punctuation and words used specially in context.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Symbols and contextual keywords

Some punctuation is reserved by Scala’s grammar. Other words and symbols gain a special meaning only in certain positions. Read the examples as fragments. Some belong inside a type definition or a method.

## Symbols used by the grammar

- `:` appears in `val count: Int = 12`. Introduces an explicit type annotation here.
- `=` appears in `val count = 12`. Connects a definition to its value here.
- `<-` appears in `for row <- rows yield row.id`. Connects a for generator to its input.
- `=>` appears in `val next: Int => Int = n => n + 1`. Separates a function’s input and result types, or a parameter and its expression.
  <!-- The original two type-bound entries are retained below this list with their block examples. -->
- `#` appears in `type Result = ImportSchema#Result`. Selects a type member from a concrete type that defines it.
- `@` appears in `@main def show(): Unit = println("Review")`. Introduces an annotation. It can also bind a whole value in a pattern.
- `=>>` appears in `type Box = [A] =>> Option[A]`. Defines a type-level function that maps a type A to Option[A].
- `?=>` appears in `type ContextReader = String ?=> Int`. Describes a function that receives a String from the context.
- `_` appears in `case _ => "Unknown"`. Matches anything remaining without keeping a name for it.

<!-- The original inline examples are retained inside this comment and fence.
     Displaying them as Scala blocks keeps the type parameters readable and
     prevents the chapter link checker from treating a signature as a link.
~~~text
- `<:` appears in `def read[A <: ImportReader](reader: A): String = reader.read()`. Requires a type argument to be a subtype of ImportReader.
- `>:` appears in `def keep[A >: String](value: A): A = value`. Constrains A to be String or a supertype of String.
~~~
-->

The upper bound `<:` requires the type argument to be `ImportReader` or one of its subtypes.

```scala
def read[A <: ImportReader](reader: A): String = reader.read()
```

The lower bound `>:` requires `A` to be `String` or one of its supertypes.

```scala
def keep[A >: String](value: A): A = value
```

## Words and symbols with a special context

- `as` appears in `import java.nio.file.{Path as FilePath}`. Renames an imported item.
- `derives` appears in `enum Status derives CanEqual { case Ready, Pending }`. Requests the compiler-generated instance named after derives.
- `end` appears in `end ImportRow`. Marks the end of an indented definition named ImportRow.
- `extension` appears in `extension (id: String) { def isRunId = id.startsWith("RUN-") }`. Adds a method people can call on String values in scope.
- `infix` appears in `infix def follows(other: ImportRow): Boolean = count > other.count`. Allows a method to appear between the receiver and its argument.
- `inline` appears in `inline def doubled(n: Int): Int = n * 2`. Allows the compiler to expand the method at the call site.
- `opaque` appears in `opaque type RunId = String`. Hides the representation from code outside the defining scope.
- `open` appears in `open class ImportSource`. Declares that the class is intended to be extended from other files.
- `transparent` appears in `transparent inline def label: "Review" = "Review"`. Lets the expanded body participate in the type seen at the call site.
- `using` appears in `def sortedRows(rows: List[String])(using Ordering[String]) = rows.sorted`. Requests an ordering from the call context.
- `|` appears in `case "ready" | "review" => true`. Combines patterns as alternatives. It also appears in union types.
- `*` appears in `import java.nio.file.*`. Imports the named members using wildcard syntax.
- `+` appears in `trait ReadSource[+A]`. Declares covariance. A ReadSource of a subtype can be used in place of a ReadSource of its supertype.
- `-` appears in `trait ReportSink[-A]`. Declares contravariance. A sink that accepts a broader type can stand in for one that accepts a narrower type.

`throws` also has a special use in Scala’s experimental checked-exception syntax. For example, `def read(): String throws java.io.IOException` is the signature of an operation that may need permission to throw that exception. This course uses ordinary `try` and `catch`.

[Previous · Keywords for decisions and errors](10-keywords-for-decisions-and-errors.md) · [Course contents](../index.md)
