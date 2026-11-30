<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-rust/foundations/08-test-the-handoff-rules.md

PURPOSE:
Add Rust unit tests for accepted, refused and incomplete input.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Test the handoff rules

Run your checks every time you change the parser. A **unit test** calls one part of a program with a known input and checks the result. These tests call the functions in `review.rs` directly.

## Add tests beside the functions

Append this module to `review.rs` after the other functions.

~~~rust
#[cfg(test)]
mod tests {
    use super::{handoff_status, parse_check, read_checks, Stage, Status};

    #[test]
    fn parses_names_and_whitespace() {
        let check = parse_check(" tests = pending ").expect("valid check");
        assert_eq!(check.stage, Stage::Tests);
        assert_eq!(check.status, Status::Pending);
    }

    #[test]
    fn rejects_duplicates_at_the_original_line() {
        let error = read_checks("build=pass\n\nbuild=fail\n")
            .expect_err("duplicate must fail");
        assert_eq!(error, "Line 3: repeated check.");
    }

    #[test]
    fn rejects_empty_and_unknown_values() {
        assert!(read_checks("\n \n").is_err());
        assert!(parse_check("other=pass").is_err());
        assert!(parse_check("tests=unknown").is_err());
        assert!(parse_check("tests:pass").is_err());
    }

    #[test]
    fn distinguishes_incomplete_failed_and_ready() {
        let pending = read_checks("build=pass\ntests=pass\n").expect("valid checks");
        assert_eq!(handoff_status(&pending), Status::Pending);

        let failed = read_checks("tests=fail\n").expect("valid check");
        assert_eq!(handoff_status(&failed), Status::Fail);

        let ready = read_checks("package=pass\nbuild=pass\ntests=pass\n")
            .expect("valid checks");
        assert_eq!(handoff_status(&ready), Status::Pass);
    }
}
~~~

`#[cfg(test)]` includes the module when building the tests. The `#[test]` attribute marks each function the test runner should call. `assert_eq!` compares two values and reports the difference if they disagree.

## Build the test executable

~~~bash
rustc-1.85 --edition=2024 --test review.rs -o review-tests
./review-tests
~~~

Expect four passing tests. If a test fails, read its name and the message beneath it. Keep the same input while you work out which rule is wrong. Add a case for a mixed-order handoff with an explicit `pending` stage. Predict the outcome before running the test.

## Find a keyword or continue into C

The [Rust 2024 keyword reference](../../rust-keyword-reference/index.md) covers strict, reserved and contextual keywords. For the next step in this course, [read how a Rust caller handles success and refusal from C](../03-represent-success-and-refusal.md).

[Previous · Read a handoff file](07-read-a-handoff-file.md) · [Course contents](../index.md)
