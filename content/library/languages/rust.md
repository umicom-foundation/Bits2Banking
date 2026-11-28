<!--
Umicom Bits2Banking
File: content/library/languages/rust.md

PURPOSE:
Introduction to Rust.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Rust

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Rust can attach a type to a whole number. The compiler can check whether the operations on that value make sense.

[Open the Rust worked course](../language-courses/study-rust.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save this program as pages.rs.

```text
fn main() {
    let pages: u32 = 6;
    println!("{}", pages * 2);
}
```

2. Use rustc pages.rs and run the resulting program.

The screen shows 12. A u32 represents whole numbers from zero upwards. Double 8 pages to get 16.

[Continue with the worked lesson](../../lessons/03-native-code/learning-rust/01-values-and-a-first-program.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>fn</code>](../language-courses/study-rust.html#syntax-line-1) | Declare a function. |
| [<code>i32</code>](../language-courses/study-rust.html#syntax-line-1) | Choose signed 32-bit integers. |
| [<code>-&gt;</code>](../language-courses/study-rust.html#syntax-line-1) | Introduce the result type. |
| [<code>*</code>](../language-courses/study-rust.html#syntax-line-2) | Make the product the final expression. |

[Read the pseudocode and compare ten other languages](../language-courses/study-rust.html#syntax).
