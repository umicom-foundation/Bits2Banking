<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-rust/foundations/02-how-a-rust-program-runs.md

PURPOSE:
Explain native compilation, linking and the role of types and ownership.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# How a Rust program runs

Rust is a general-purpose programming language often used for command-line tools, services and systems software. This course uses it to read and check the short handoff a build team might leave for its next reviewer.

## Follow a file from the editor to the terminal

~~~text
Editor saves text    Compiler checks and translates it    Linker joins the parts
read_check.rs  --->  machine code and references     --->  read-check executable
                                                               |
                                                               v
                                                    operating system runs it
~~~

The compiler checks that operations make sense for the types involved. The linker connects the compiled parts with the libraries they need. When you launch the executable, the operating system loads it and starts the program. We will use the compiler directly for small programs. Larger Rust projects often use Cargo to organise dependencies, builds and tests.

## How Rust organises work

A **procedure** is a series of steps. A Rust **function** can express those steps and may return a value. Functions can also take other functions as input. This is one idea found in functional programming.

A **struct** groups related fields. An **enum** describes a set of named alternatives. A method belongs to a type. A **trait** describes behaviour that different types can provide. Combining types, methods and traits lets Rust organise code around data and behaviour without requiring a hierarchy of classes.

## Who looks after a value

A Rust value has an owner. A different part of the program can borrow access without taking ownership. A shared borrow lets it read. An exclusive mutable borrow lets it change the value while the rules of that borrow are in force.

Imagine a terminal program holding the handoff line the user typed. A reading function can borrow that line, identify the result and return a small value. The caller still owns the original line. Rust checks the borrow rules before the program runs.

## Check your understanding

Which tool complains if you use a number where the program expects text? Which tool reports a missing reference when the program is being joined together?

<details>
<summary>Check your answers</summary>

The compiler checks the type of the expression. The linker reports an unresolved reference when the required implementation cannot be found.

</details>

[Previous · Set up Rust](01-set-up-rust.md) · [Next · Review the Rust basics](03-review-the-rust-basics.md)
