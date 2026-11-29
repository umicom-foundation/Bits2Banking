---
title: Find Erlang reserved words
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-erlang/foundations/06-find-erlang-reserved-words.md

PURPOSE:
Document all 27 default OTP 25 reserved words and its optional maybe expression.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find Erlang reserved words

This list applies to the default language in Erlang/OTP 25. A **reserved word** has a language meaning, so you cannot write it as an unquoted atom or use it as an unquoted function name. The two unfinished spellings below are reserved for the language as well.

Some examples use existing names, such as `Count`. Read those lines as fragments from a function or shell expression.

| Word | Meaning | Example |
| --- | --- | --- |
| `after` | Introduces a receive timeout or an action to run after a try expression. | `receive ok -> ok after 0 -> timeout end` |
| `and` | Boolean AND. Both operands are evaluated if the first evaluates successfully. | `true and false` |
| `andalso` | Evaluates the right side only when the left side is true. | `is_integer(Count) andalso Count >= 0` |
| `band` | Bitwise AND on integers. | `Flags band 4` |
| `begin` | Groups expressions. The final expression supplies the result. | `begin Status = ready, {close, Status} end` |
| `bnot` | Flips the bits of an integer. | `bnot 0` |
| `bor` | Bitwise OR on integers. | `Flags bor 4` |
| `bsl` | Shifts the bits of an integer left for a positive shift count. | `1 bsl 2` |
| `bsr` | Shifts the bits of an integer right for a positive shift count. | `8 bsr 1` |
| `bxor` | Bitwise exclusive OR on integers. | `Flags bxor 4` |
| `case` | Selects a clause by matching the result of an expression. | `case Status of ready -> review; _ -> wait end` |
| `catch` | Captures an exception in a catch expression or begins handler clauses in a try expression. | `catch throw(on_hold)` |
| `cond` | Reserved and unused in OTP 25. | `cond.` gives a syntax error as an unquoted expression. |
| `div` | Divides integers and keeps the integer quotient. | `Count div 10` |
| `end` | Closes a compound expression. | `begin ready end` |
| `fun` | Creates or refers to a function value. | `fun(Report) -> close_review:classify(Report) end` |
| `if` | Selects the first clause whose guard succeeds. | `if Count > 0 -> review; true -> empty end` |
| `let` | Reserved and unused in OTP 25. | `let.` gives a syntax error as an unquoted expression. |
| `not` | Negates a Boolean value. | `not false` |
| `of` | Introduces patterns for case, or success clauses for try. | `case Status of on_hold -> wait; _ -> review end` |
| `or` | Boolean OR. Both operands are evaluated if the first evaluates successfully. | `true or false` |
| `orelse` | Evaluates the right side only when the left side is false. | `Status =:= ready orelse Status =:= queued` |
| `receive` | Waits for and consumes a matching message. | `receive {review, Result} -> Result after 0 -> empty end` |
| `rem` | Gives the remainder of integer division. | `Count rem 10` |
| `try` | Evaluates expressions with optional success clauses, exception handlers or cleanup. | `try 12 div Count catch error:badarith -> invalid_count end` |
| `when` | Introduces a guard on a clause. | `classify(Count) when is_integer(Count) -> {review, Count}.` |
| `xor` | Boolean exclusive OR. Exactly one value must be true for the result to be true. | `true xor true` |

## Optional words in OTP 25

The `maybe_expr` feature is disabled by default in this release. It gives `maybe` and `else` a special meaning. A `maybe` block can stop when a conditional match with `?=` fails. The `else` clauses can handle the unmatched value.

For a separate shell experiment, start Bash's Erlang command with `erl -enable-feature maybe_expr`. Enter this expression:

~~~erlang
maybe
    {ok, Count} ?= {error, missing_count},
    {review, Count}
else
    {error, Reason} -> {error, Reason}
end.
~~~

Expect `{error,missing_count}`. The failed match selects the `else` clause without evaluating the review tuple. The earlier lessons use the default language and need no feature option. Versions later than OTP 25 can have different feature defaults.

[Previous · Match a reply to its request](05-match-a-review-reply.md) · [Next · Try the matching exercise](../../../../library/language-courses/study-erlang.html#first)
