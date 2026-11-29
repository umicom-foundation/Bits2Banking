<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-haskell/foundations/06-haskell-2010-keywords.md

PURPOSE:
Show the meaning and use of each Haskell 2010 reserved identifier.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Haskell 2010 keyword index

Use this index when you meet an unfamiliar word in Haskell. The table covers all reserved identifiers listed in the [Haskell 2010 report](https://www.haskell.org/onlinereport/haskell2010/haskellch2.html), including the wildcard `_`. The examples are short pieces of a program. Names such as `ImportResult` and `checkImport` come from the [import-count lesson](04-check-a-statement-import-count.md).

| Identifier | Use | Example |
| --- | --- | --- |
| `case` | Look at a value and choose a matching branch. | `case result of { CountsMatch -> True; _ -> False }` |
| `class` | Declare a common set of operations for types that implement it. | `class ImportLabel a where importLabel :: a -> String` |
| `data` | Define a type and the forms its values can take. | `data ImportSource = UploadedFile \| BankFeed` |
| `default` | Give the compiler preferred numeric types when a numeric type remains ambiguous. | `default (Integer, Double)` |
| `deriving` | Ask the compiler to supply a standard implementation. | `data ImportSource = UploadedFile \| BankFeed deriving (Eq, Show)` |
| `do` | Group actions such as reading and printing. | `do { line <- getLine; putStrLn line }` |
| `else` | Give the result for a false condition. | `if complete then "Ready" else "Review"` |
| `foreign` | Declare a connection to code outside Haskell. | `foreign import ccall "abs" cAbs :: CInt -> IO CInt` |
| `if` | Begin a choice based on a true or false condition. | `if received == expected then CountsMatch else reviewResult` |
| `import` | Bring names from another module into scope. | `import ImportCheck (checkImport)` |
| `in` | Introduce the part of a `let` expression that uses the local names. | `let gap = expected - received in show gap` |
| `infix` | Declare a precedence with no left or right association. | `infix 4 <=>` |
| `infixl` | Group a chain of this operator from the left. | `infixl 6 <+>` |
| `infixr` | Group a chain of this operator from the right. | `infixr 5 <++>` |
| `instance` | Give a type the operations required by a type class. | `instance ImportLabel ImportSource where importLabel = show` |
| `let` | Give a local value a name. | `let received = 6 in checkImport 8 received` |
| `module` | Give a module its name and optionally list what it exports. | `module ImportCheck (checkImport) where` |
| `newtype` | Give a single stored value a distinct type. | `newtype ExpectedCount = ExpectedCount Integer` |
| `of` | Introduce the branches of a `case` expression. | `case result of { MissingRecords n -> n; _ -> 0 }` |
| `then` | Give the result for a true condition. | `if available then "Found" else "Missing"` |
| `type` | Give an existing type another name. | `type RecordCount = Integer` |
| `where` | Open a declaration group, such as the local definitions of a function. | `message = show remaining where remaining = 2 :: Integer` |
| `_` | Match a value without giving it a name. | `case result of { CountsMatch -> "Complete"; _ -> "Review" }` |

The `foreign` example needs `import Foreign.C.Types (CInt(..))` in the same module. Fixity declarations need the named operators to be defined alongside them. The `instance` example uses the `ImportSource` definition with `deriving (Show)`.

## Words and symbols you will also see

`qualified`, `as` and `hiding` have a special meaning in import declarations. For example, `import qualified Data.List as List` lets you use `List.sort`, and `import Data.List hiding (sort)` leaves `sort` out of that import. They are separate from the reserved identifiers above.

`::` introduces a type signature, `->` separates a function's argument and result types or points to a branch result, and `<-` names a value obtained from an action in a `do` block. `Integer`, `otherwise`, `readMaybe`, `Just` and `Nothing` are names from libraries.

GHC can accept extra syntax through language extensions. For example, `forall` can introduce explicit type variables when the relevant extension is enabled. The course examples select Haskell 2010 with `-XHaskell2010`.

[Previous · Read counts and show the result](05-read-counts-and-show-the-result.md) · [Next · Apply a function to each value in a list](../../../../library/language-courses/study-haskell.html#first)
