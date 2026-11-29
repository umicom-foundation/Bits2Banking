<!--
Umicom Bits2Banking
File: content/lessons/07-practical-domains/learning-pinescript/foundations/08-pine-script-v6-keywords.md

PURPOSE:
Index the documented Pine v6 spellings used for declarations, choices, repetition and libraries.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Pine Script v6 keyword reference

Pine source contains keywords, built-in names and names that you choose. `if` starts a rule. `close` is a value supplied by the chart. A name like `previousClose` describes a value in your own script.

## Read the language words

Use these examples as short fragments. A loop, a type declaration and a branch each need a body. `ExampleUser/ReviewTools/1` is a placeholder for a published library identifier. An `export` declaration belongs in a library.

| Word | What it does | Example |
| --- | --- | --- |
| `and` | Require both conditions. | `condition1 and condition2` |
| `or` | Accept either condition. | `condition1 or condition2` |
| `not` | Reverse a Boolean condition. | `not na(previous)` |
| `if` | Choose which block runs. | `if barstate.isconfirmed` |
| `else` | Supply another branch. | `else if na(previous)` |
| `switch` | Choose among several cases. | `switch displayMode` |
| `for` | Start a counted loop or a collection loop. | `for index = 0 to 2` |
| `to` | Name the final counter value in a counted loop. | `for index = 0 to 2` |
| `by` | Supply the step of a counted loop. | `for index = 0 to 4 by 2` |
| `in` | Introduce a collection in a loop. | `for value in samples` |
| `while` | Repeat while a condition stays true. | `while index < array.size(samples)` |
| `break` | Leave a loop. | `break` |
| `continue` | Skip the rest of the current loop iteration. | `continue` |
| `var` | Initialise a declaration once when its scope first runs and retain its committed value across bars. | `var int confirmedCount = 0` |
| `varip` | Preserve an eligible variable's changes across updates within an open bar. | `varip int updates = 0` |
| `const` | Require a value fixed when the script is compiled. | `const string titleText = "Review"` |
| `simple` | Allow a value established by the first bar that stays constant during the run. | `periodFloor(simple int requested) => math.max(1, requested)` |
| `series` | Allow a value that can change across script executions. | `series float currentClose = close` |
| `bool` | Declare a true-or-false value. | `bool finalBar = barstate.isconfirmed` |
| `int` | Declare a whole number. | `int window = 3` |
| `float` | Declare a number that can have a fractional part. | `float previous = close[1]` |
| `color` | Declare a colour value. | `color stroke = color.blue` |
| `string` | Declare text. | `string caption = "Confirmed value"` |
| `array` | Declare an indexed collection of items of one type. | `array<float> samples = array.new<float>()` |
| `matrix` | Declare a grid of rows and columns. | `matrix<float> sampleGrid = matrix.new<float>(2, 2, 0.0)` |
| `map` | Declare key-to-value pairs. | `map<string, float> levels = map.new<string, float>()` |
| `type` | Begin a user-defined type declaration. | `type ReviewNote` |
| `enum` | Begin a declaration of named choices. | `enum ReviewState` |
| `method` | Declare a function associated with a receiver type. | `method countValues(array<float> values) => array.size(values)` |
| `export` | Make a library declaration available to scripts that import it. | `export scale(float amount) => amount / 10` |
| `import` | Use a published version of a library. | `import ExampleUser/ReviewTools/1` |
| `as` | Set a local alias for a library import. | `import ExampleUser/ReviewTools/1 as reviewTools` |

`true` and `false` are Boolean literals. `na` represents an unavailable value, and `na(previous)` tests for it. `indicator`, `plot` and `input.int` are built-in calls. `input` is also the name of a type qualifier in the documentation, but Pine does not provide a qualifier keyword spelled `input`. Use an input call to obtain a value with that qualifier.

Special declarations can use type names such as `line`, `label`, `table`, `box`, `polyline` and `linefill`. For example, `var label latestNote = na` declares a variable that can hold a drawing label. Check the type reference when a script uses one of these names.

## Read an older script

TradingView's v5 migration guide lists `catch`, `class`, `do`, `ellipse`, `in`, `is`, `polygon`, `range`, `return`, `struct`, `text`, `throw` and `try` as reserved for identifier use. In the current for-in loop, `in` has its own syntax. If a v4 script used a name such as `range`, give it a more descriptive name such as `barRange` before porting it. A word listed as reserved does not necessarily name a statement.

This index covers the documented beginner syntax and the migration-list spellings above. The language reference includes additional types, operators and built-in functions.

[Previous · Compare a chart window in Pine and C](07-compare-a-chart-window-in-pine-and-c.md) · [Course contents](../../../../courses/learning-pinescript/index.html)

[Type and qualifier reference](https://www.tradingview.com/pine-script-docs/language/type-system/) · [Pine migration and reserved names](https://www.tradingview.com/pine-script-docs/migration-guides/to-pine-version-5/#reserved-keywords)
