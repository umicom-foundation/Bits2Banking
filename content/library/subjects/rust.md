<!--
Umicom Bits2Banking
File: content/library/subjects/rust.md

PURPOSE:
Rust tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Rust tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A type states what values a number can represent. The u in u32 identifies an unsigned integer, which includes zero and positive whole numbers. This suits the small counts in the example.

## Give a calculation a type

1. Save as count.rs.
2. Run rustc count.rs and start the resulting count program.
3. Change 2 to 8 and rebuild.

```text
fn after_one(completed: u32) -> u32 { completed + 1 }
fn main() { println!("{}", after_one(2)); }
```

The first run prints 3 and the second 9. u32 is a whole-number type that starts at zero. These small values fit in it.

[Follow the second worked example](../../courses/projects/compare-small-programs.html#rust) · [Represent success and refusal](../../lessons/03-native-code/learning-rust/03-represent-success-and-refusal.md) · [Subject tutorials](index.md)
