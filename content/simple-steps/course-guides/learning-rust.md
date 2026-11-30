<!--
Umicom Bits2Banking
File: content/simple-steps/course-guides/learning-rust.md

PURPOSE:
Provide practical first steps and a result to check for Learning Rust.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Learning Rust

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="215" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="215" }

## Rust foundations

1. [Set up Rust on your computer](../../lessons/03-native-code/learning-rust/foundations/01-set-up-rust.md)
2. [How a Rust program runs](../../lessons/03-native-code/learning-rust/foundations/02-how-a-rust-program-runs.md)
3. [Review the Rust basics](../../lessons/03-native-code/learning-rust/foundations/03-review-the-rust-basics.md)
4. [Read one check from the terminal](../../lessons/03-native-code/learning-rust/foundations/04-read-one-check-from-the-terminal.md)
5. [Check the two fields](../../lessons/03-native-code/learning-rust/foundations/05-check-the-two-fields.md)
6. [Review several checks](../../lessons/03-native-code/learning-rust/foundations/06-review-several-checks.md)
7. [Read a handoff file](../../lessons/03-native-code/learning-rust/foundations/07-read-a-handoff-file.md)
8. [Test the handoff rules](../../lessons/03-native-code/learning-rust/foundations/08-test-the-handoff-rules.md)

## Trace the existing C activity bridge

1. Read `activity.rs` beside `main.rs`. Locate the `Ok` and `Err` results and the caller's matching branches. [Represent success and refusal](../../courses/learning-rust/lessons/03-represent-success-and-refusal.html)
2. Trace the wrapper for inputs 0, 41 and 999. Write one expected output for each. [Represent success and refusal](../../courses/learning-rust/lessons/03-represent-success-and-refusal.html)
3. Trace the inputs 1000 and −1 through the C bridge and the Rust refusal branch. [Represent success and refusal](../../courses/learning-rust/lessons/03-represent-success-and-refusal.html)

**Check your result.** The first three produce counts 1, 42 and 1000. The latter two produce a refusal.

[Continue in the full course](../../courses/learning-rust/index.html) · [All course guides](index.md)
