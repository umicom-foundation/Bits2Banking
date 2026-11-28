<!--
Umicom Bits2Banking
File: content/library/subjects/rust-foundations.md

PURPOSE:
Rust foundations tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Rust foundations tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A string can have one owner while other code borrows it temporarily for reading. This lets several functions examine the title without each needing to take ownership.

## Borrow a title in Rust

1. In a Rust project, enter the program below.
2. Read the title through its borrowed view, then read it again through its owner.

```text
fn main() {
    let title = String::from("GTK");
    let view = &title;
    println!("{}", view);
    println!("{}", title);
}
```

Both lines print GTK. Borrowing let the first print read the name while the original variable kept ownership of the string.

[Follow the second worked example](../../courses/projects/read-a-program.html#rust-foundations) · [Borrow a title](../../lessons/03-native-code/learning-rust/02-borrow-a-title.md) · [Subject tutorials](index.md)
