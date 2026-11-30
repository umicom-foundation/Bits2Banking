<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-r/foundations/08-r-433-reserved-words.md

PURPOSE:
Index the keywords, constants and argument names reserved by the parser.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# R 4.3.3 reserved words

R reserves words for decisions, repetition, function definitions and special values. It also reserves a family of names for extra function arguments. Use this index for the spellings in the R 4.3.3 lessons.

| Spelling | What it does | Example |
| --- | --- | --- |
| `break` | Leave the current loop. | `if (found) break` |
| `else` | Choose a second branch when the if condition is false. | `if (valid) "include" else "review"` |
| `for` | Repeat a block for each value in a sequence. | `for (trial in trials) print(trial)` |
| `function` | Create a function and list the arguments it accepts. | `double_ms <- function(value) value * 2` |
| `if` | Choose a branch using one true or false condition. | `if (elapsed_ms <= 0) stop("Check the duration")` |
| `in` | Introduce the values used by a for loop. | `for (name in configurations) print(name)` |
| `next` | Skip the remainder of the current loop cycle. | `if (status == "warmup") next` |
| `repeat` | Run a loop whose body decides when to leave. | `repeat { print("Checkpoint"); break }` |
| `while` | Check the condition before each loop cycle. | `while (remaining > 0L) remaining <- remaining - 1L` |
| `FALSE` | Write a logical false value. | `included <- FALSE` |
| `Inf` | Write positive infinity. Use a leading minus sign for negative infinity. | `is.finite(Inf)` returns false. |
| `NA` | Write a logical missing value. R may convert it to another type in use. | `is.na(NA)` returns true. |
| `NA_character_` | Write a missing character value. | `c("release", NA_character_)` |
| `NA_complex_` | Write a missing complex value. | `c(1 + 2i, NA_complex_)` |
| `NA_integer_` | Write a missing integer value. | `c(3L, NA_integer_)` |
| `NA_real_` | Write a missing double value. | `c(121, NA_real_)` |
| `NaN` | Write a numerical result that is undefined. | `is.nan(0 / 0)` returns true. |
| `NULL` | Write the null object, used for an absent result or element. | `length(NULL)` returns zero. |
| `TRUE` | Write a logical true value. | `report_ready <- TRUE` |
| `...` | Accept or pass on additional function arguments. | `show <- function(...) print(...)` |
| `..1, ..2, and so on` | Refer to an argument by its place among the extra arguments. | `first_value <- function(...) ..1` |

R is case-sensitive. Use `TRUE` and `FALSE` in new programs. The names `T` and `F` can be reassigned. `return()`, `median()` and `is.na()` are functions. `<-` is an assignment operator. In a native pipe, the underscore has a special placeholder use, separate from the reserved-word list.

If a condition uses a value that could be missing, check it first. An expression such as `elapsed_ms > 0` can itself be missing. An `if` condition needs a single true or false result.

[Previous · Decide what a row needs](07-decide-what-a-row-needs.md) · [Next · Try the R worked examples](../../../../library/language-courses/study-r.html#first)

[R reserved words](https://stat.ethz.ch/R-manual/R-devel/library/base/html/Reserved.html) · [R language definition](https://cran.r-project.org/doc/manuals/r-release/R-lang.html)
