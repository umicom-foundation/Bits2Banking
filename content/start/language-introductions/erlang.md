<!--
Umicom Bits2Banking
File: content/start/language-introductions/erlang.md

PURPOSE:
Explain what Erlang is before the first worked lesson.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Introduction to Erlang

Erlang is a functional language designed for systems that need to keep working while many activities are happening at once. Communications software is one place it is used.

## Bind a name to a value

At the Erlang shell, enter `Units = 5.` and then `Units + 2.`. The shell displays `5` and then `7`. An uppercase name is a variable. Within the same binding, `Units` still means 5 after the addition.

1. [Set up your tools](../../lessons/02-programming/learning-erlang/foundations/01-set-up-erlang.md)
2. [Continue with the language basics](../../lessons/02-programming/learning-erlang/foundations/02-how-erlang-programs-work.md)

## How it runs

In the usual Erlang toolchain, a compiler produces code for the Erlang virtual machine. The runtime runs lightweight processes and delivers messages between them.

## How it is organised

An Erlang process keeps its own state. Processes communicate by sending messages. Within a function, **pattern matching** checks the shape of a value and can give names to parts of it.

## Continue learning

1. [Set up Erlang on your computer](../../lessons/02-programming/learning-erlang/foundations/01-set-up-erlang.md)
2. [How an Erlang program works](../../lessons/02-programming/learning-erlang/foundations/02-how-erlang-programs-work.md)
3. [Review the Erlang basics](../../lessons/02-programming/learning-erlang/foundations/03-review-the-erlang-basics.md)
4. [Classify a close report](../../lessons/02-programming/learning-erlang/foundations/04-classify-a-close-report.md)
5. [Match a reply to its request](../../lessons/02-programming/learning-erlang/foundations/05-match-a-review-reply.md)
6. [Find Erlang reserved words](../../lessons/02-programming/learning-erlang/foundations/06-find-erlang-reserved-words.md)

[Open the Erlang lessons](../../library/language-courses/study-erlang.html)

[How programming languages work](index.md)
