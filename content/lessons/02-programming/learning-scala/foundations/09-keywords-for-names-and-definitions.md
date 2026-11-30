<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-scala/foundations/09-keywords-for-names-and-definitions.md

PURPOSE:
Give examples for regular Scala words that define and organise code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keywords for names and definitions

Scala reserves words such as `val` and `class` for the grammar. The examples below are source fragments. Read them in the surrounding kind of definition described by each entry.

## Find a keyword

- `abstract` appears in `abstract class ImportSource`. Leaves part of a type for another class to implement.
- `class` appears in `class ImportSource(val path: String)`. Defines a type for values that carry an import path.
- `def` appears in `def valid(count: Int): Boolean = count >= 0`. Defines a method that answers a question.
- `enum` appears in `enum ReviewState { case Ready, Pending }`. Defines named alternatives for review state.
- `export` appears in `export parser.parse`. Makes a member of a stable parser value available through the enclosing object.
- `extends` appears in `class LocalSource extends ImportSource`. Names a parent type. The example assumes a parent with no required constructor arguments.
- `final` appears in `final case class Row(id: String)`. Prevents another class from extending this class.
- `given` appears in `given Ordering[String] = Ordering.String`. Makes an ordering available to code that asks for one by type.
- `implicit` appears in `implicit val limit: Int = 10`. Makes a value available to implicit lookup. Scala 3 code can use given for new contextual definitions.
- `import` appears in `import java.nio.file.Files`. Brings the name Files into this scope.
- `lazy` appears in `lazy val report = readReport()`. Evaluates the expression when the value is first needed.
- `new` appears in `new ImportSource("runs.txt")`. Creates an instance by calling its constructor.
- `object` appears in `object ImportRow`. Defines one object. It can hold the parser for the matching class.
- `override` appears in `override def toString: String = id`. Replaces an inherited method with the declared implementation.
- `package` appears in `package umicom.learning`. Groups names under a shared package path.
- `private` appears in `private def checkCount(text: String) = text.toIntOption`. Keeps a helper inside its permitted scope.
- `protected` appears in `protected def sourceName: String`. Makes a member available in the class and its subclasses.
- `sealed` appears in `sealed trait ImportNotice`. Keeps direct subclasses of the trait in the same source file.
- `super` appears in `super.toString`. Refers to an inherited member.
- `this` appears in `this.id`. Refers to the current object and selects its id field.
- `trait` appears in `trait ImportReader { def read(): String }`. Defines a capability that more than one type can implement.
- `type` appears in `type RunId = String`. Gives a type another name.
- `val` appears in `val label = "Review"`. Binds the name without permitting reassignment.
- `var` appears in `var pending = 0`. Binds a name that can be assigned another compatible value.
- `with` appears in `class LocalReader extends BaseReader with ImportReader`. Adds a trait to a class that already extends a parent.

[Previous · Check the import examples](08-check-the-import-examples.md) · [Next · Keywords for decisions and errors](10-keywords-for-decisions-and-errors.md)
