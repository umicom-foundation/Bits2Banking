<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-haskell/foundations/02-how-haskell-programs-are-put-together.md

PURPOSE:
Introduce Haskell values, types, functions, choices, repetition and input or output before the first program.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How Haskell programs are put together

Imagine you are preparing a statement import. The report says there should be eight records. The importer has read six. Someone needs to decide whether those results agree before moving on. Haskell lets you give that decision a name and work out what it should return from the two counts.

## Values, names and types

A **value** is a piece of information, such as the number eight or the text “Waiting for records”. You can give a value a **name** so you can refer to it again. In Haskell, referring to the same name in the same part of a program gives you the same value.

A **type** describes the values that belong together and what you can do with them. You can compare two whole numbers. If a count comes from the terminal, it arrives as text and must first be read as a number.

| Information | Type you will see |
| --- | --- |
| A whole number | `Integer` |
| One character | `Char` |
| Text | `String`, a list of characters |
| A true or false answer | `Bool` |
| A number that may be missing or unreadable | `Maybe Integer` |

A **type signature** states what sort of input a function takes and what sort of result it produces.

## Functions and decisions

A **function** takes input and produces a result. A **pure function** gives the same result whenever you give it the same inputs. It can compare two counts without opening a report or reading from a terminal.

A **condition** is a question with a yes or no answer. Ask whether the counts are equal once you know they make sense. In the example below, six out of eight means two records are still missing. A negative count is a separate problem and needs a separate result.

~~~text
Expected 8 records        Read 6 records
         └─────┬───────────────┘
               ▼
       Check the two counts
               ▼
        2 records missing
~~~

You can define a type with a name for each possible result. **Pattern matching** lets you choose what to do for each result and unpack any information carried with it, such as how many records are missing.

## Collections and repetition

A **list** holds values of one type in order. List operations let you apply the same step to every entry, keep only matching entries or combine entries into a result. For example, checking every import is a separate operation from keeping just the imports with missing records.

Haskell generally computes values when they are needed. This is called **lazy evaluation**. A function that looks for the first match can stop asking for entries once it has one.

## Input, output and modules

Reading arguments or showing a message involves something outside the pure calculation. Haskell uses the type `IO` to describe actions that interact with the outside world. The first program will separate the import rule from the code that reads input and displays messages.

A **module** groups related types and functions. It can publish the names another module needs. The module that starts a standalone executable is called `Main`.

## Two ways to see a result

Use **GHCi** to load a module and ask for a result while you are working. Use **GHC** to compile and link the finished program into an executable you can run from Bash.

[Previous · Set up Haskell on your computer](01-set-up-haskell.md) · [Next · Review the Haskell basics](03-review-the-haskell-basics.md)
