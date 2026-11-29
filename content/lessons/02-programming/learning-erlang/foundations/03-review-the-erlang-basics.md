---
title: Review the Erlang basics
---

<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-erlang/foundations/03-review-the-erlang-basics.md

PURPOSE:
Recap terms, matching and process mailboxes before writing a module.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the Erlang basics

Check that `erl` and `erlc` are available from Bash. Then review the [program structure](02-how-erlang-programs-work.md) before opening an editor.

- A module groups functions. Compiling its source produces a BEAM file.
- An atom can name a status. A tuple can hold the status alongside other fields.
- A pattern checks a value's shape and can bind names to parts of it. A guard makes an extra check.
- Each Erlang process has its own mailbox. A receive expression selects messages by their shape and values.
- A fresh reference can help the caller recognise the reply to one request.

## Check your understanding

1. A report contains the values `close`, `completed` and `12` in that order. What kind of value groups them in fixed positions?
2. A report says completed but its entry count is negative. Which part of a function clause can rule out the count after the tuple matches?
3. Two replies arrive in the same mailbox. What can help the caller identify the one it is waiting for?

<details markdown="1">
<summary>Check your answers</summary>

1. A tuple.
2. The guard. It can check that the count is an integer and is at least zero.
3. A reference carried in the request and included in its reply.

</details>

Use the [Erlang/OTP 25 reserved-word reference](06-find-erlang-reserved-words.md) when a word is unfamiliar. The next lesson uses a small module to decide what a review needs to do.

[Previous · How an Erlang program works](02-how-erlang-programs-work.md) · [Next · Classify a close report](04-classify-a-close-report.md)
