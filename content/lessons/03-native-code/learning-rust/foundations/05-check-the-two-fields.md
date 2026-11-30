<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-rust/foundations/05-check-the-two-fields.md

PURPOSE:
Use enums and Result to validate one named build check.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the two fields

Keep `read_check.rs` from the previous lesson. You will put the checks in a separate source file so that the terminal program and the tests can use the same rules.

## Name the allowed values

Create `review.rs` in the same folder with Nano.

~~~rust
#[derive(Debug, PartialEq, Eq)]
pub enum Stage {
    Build,
    Tests,
    Package,
}

#[derive(Debug, PartialEq, Eq)]
pub enum Status {
    Pass,
    Fail,
    Pending,
}

#[derive(Debug, PartialEq, Eq)]
pub struct Check {
    pub stage: Stage,
    pub status: Status,
}

pub fn parse_check(line: &str) -> Result<Check, &'static str> {
    let (stage, status) = line.trim().split_once('=').ok_or("Expected stage=status.")?;

    let stage = match stage.trim() {
        "build" => Stage::Build,
        "tests" => Stage::Tests,
        "package" => Stage::Package,
        _ => return Err("Unknown check."),
    };

    let status = match status.trim() {
        "pass" => Status::Pass,
        "fail" => Status::Fail,
        "pending" => Status::Pending,
        _ => return Err("Unknown status."),
    };

    Ok(Check { stage, status })
}
~~~

A `Check` holds a stage and a status. Each field has a type with named alternatives. The compiler can now prevent code from assigning an unrelated value to either field. The `derive` lines ask Rust to provide debug formatting and equality checks.

`split_once` gives either two pieces of text or no pair. `ok_or` turns that into a `Result`. The question mark returns the error early when the separator is absent. The two `match` blocks then check which words are present. `&str` is borrowed text. The fixed error messages are text literals that remain available for the whole program, which is what `'static` means here.

## Connect the terminal program to the parser

1. Run `cp -i read_check.rs inspect_check.rs` from Bash. Use a fresh practice copy if `inspect_check.rs` already exists.
2. Open `inspect_check.rs` in Nano. Add `mod review;` on its first line, before `use std::io;`. This tells the compiler to read the module from `review.rs`.
3. Replace the single `Ok(_)` branch with the following branch. Keep the remaining branches.

    ~~~rust
    Ok(_) => match review::parse_check(&line) {
        Ok(check) => println!("{:?}: {:?}", check.stage, check.status),
        Err(reason) => eprintln!("{reason}"),
    },
    ~~~

4. Save and run the new version from Bash.

    ~~~bash
    rustc-1.85 --edition=2024 inspect_check.rs -o inspect-check
    ./inspect-check
    ~~~

    Enter `tests = pending`. Expect `Tests: Pending`. Run it again with `tests=unknown` and expect `Unknown status.` Run it with `tests:pass` and expect `Expected stage=status.`

The text on each side is trimmed. Case remains meaningful. `Tests=pass` is rejected. A second equals sign remains in the status text and causes an unknown-status error.

If the compiler cannot find the module, check that `review.rs` and `inspect_check.rs` sit in the same folder. If it points to the branches, check both closing braces and keep the comma after the inner match.

[Previous · Read one check from the terminal](04-read-one-check-from-the-terminal.md) · [Next · Review several checks](06-review-several-checks.md)
