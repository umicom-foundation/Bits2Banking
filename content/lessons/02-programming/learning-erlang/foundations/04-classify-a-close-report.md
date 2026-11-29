---
title: Classify a close report
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-erlang/foundations/04-classify-a-close-report.md

PURPOSE:
Build a module that matches tagged tuples and rejects invalid counts.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Classify a close report

A daily close result can be ready for review, on hold, or invalid. Create a function that gives the caller a different result for each case.

## 1. Save the module

From the [practice folder](01-set-up-erlang.md), run `nano close_review.erl`. Paste the code, then press **Ctrl+O**, **Enter** and **Ctrl+X**.

~~~erlang
-module(close_review).
-export([classify/1]).

classify({close, completed, Count}) when is_integer(Count), Count >= 0 ->
    {review, Count};
classify({close, on_hold}) ->
    {waiting, on_hold};
classify(_) ->
    {error, invalid_report}.
~~~

The filename comes from the module name. The export makes `classify/1` available to callers. The `/1` says the function takes one argument. The clauses are tried in order. The first recognises a completed result and checks its count. The second handles a hold. The final underscore catches every other value. Separate clauses with semicolons and finish the last one with a period.

## 2. Compile and call it

Run these commands in Bash.

~~~bash
erlc -Werror close_review.erl
erl -pa .
~~~

The compiler should create `close_review.beam`. Start the shell only after the compiler succeeds. The `-pa .` option adds your practice folder to the module search path. Type these expressions at the Erlang prompt, one at a time, and compare the displayed results.

| Expression | Expected result |
| --- | --- |
| `close_review:classify({close, completed, 12}).` | `{review,12}` |
| `close_review:classify({close, completed, 0}).` | `{review,0}` |
| `close_review:classify({close, on_hold}).` | `{waiting,on_hold}` |
| `close_review:classify({close, completed, -1}).` | `{error,invalid_report}` |
| `close_review:classify({close, completed, 12.0}).` | `{error,invalid_report}` |
| `close_review:classify({close, completed}).` | `{error,invalid_report}` |

Type `q().` to return to Bash. If you change the file, compile it again and start a fresh Erlang shell before retrying. If the call reports an undefined function, check the folder, module name, function name and successful compilation.

[Previous · Review the Erlang basics](03-review-the-erlang-basics.md) · [Next · Match a reply to its request](05-match-a-review-reply.md)
