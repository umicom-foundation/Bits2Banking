---
title: How an Erlang program works
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-erlang/foundations/02-how-erlang-programs-work.md

PURPOSE:
Explain compiled modules, values, matching, and the Erlang mailbox.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How an Erlang program works

A settlement report might say that the close completed or that it is on hold. An Erlang function can look at that result and tell the reviewer what to do next. A separate process can do the work and send its decision back.

## Source files and the runtime

~~~text
close_review.erl  ── erlc ──►  close_review.beam  ── Erlang runtime ──►  result
    source                           compiled module
~~~

A **module** groups functions under one name. The source file uses the module name and the `.erl` extension. The compiler creates a `.beam` file. The runtime loads the module and runs its functions. The Erlang shell also evaluates individual expressions and displays their values.

## Values and patterns

Erlang calls a value a **term**. A few forms are enough to describe the close report.

| Example | Form | What it represents |
| --- | --- | --- |
| `completed` | Atom | A named status |
| `12` | Integer | The number of entries |
| `{close, completed, 12}` | Tuple | A group of values in fixed positions |
| `[review, archive]` | List | A sequence of actions |
| `#{report => close, state => completed}` | Map | A collection of named entries |

A **pattern** describes what a value must look like. A tuple pattern can check its size and tags while giving a name to one of its fields. A variable starts with an uppercase letter or an underscore. Once you bind it in a function clause, another occurrence of the same name matches the existing value. A single underscore matches a value without giving it a name.

A **function clause** pairs a pattern with what to do when that pattern fits. A **guard** adds a check, such as whether the entry count is a nonnegative integer. The first clause whose pattern and guard succeed supplies the result.

## Messages and mailboxes

An Erlang **process** runs separately from other Erlang processes. It has a **mailbox** where messages arrive. Sending a message places work in another process's hands. A receive expression can select a matching message without consuming others. A request can carry a **reference**, a value created to identify that particular request. A reply can use the same reference so the caller knows which request it belongs to.

[Previous · Set up Erlang on your computer](01-set-up-erlang.md) · [Next · Review the Erlang basics](03-review-the-erlang-basics.md)
