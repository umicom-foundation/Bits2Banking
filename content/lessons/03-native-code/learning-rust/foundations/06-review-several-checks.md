<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-rust/foundations/06-review-several-checks.md

PURPOSE:
Build a vector of distinct checks and calculate the handoff status.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review several checks

A reviewer needs to see what the whole handoff says. Accept at most one row for each stage. A failed check makes the handoff fail. A handoff is ready when all three stages have passed.

## Collect the input in a vector

Open `review.rs` from [Check the two fields](05-check-the-two-fields.md). Add the following functions after `parse_check`. The file-reading program in the next lesson will call them.

~~~rust
pub fn read_checks(text: &str) -> Result<Vec<Check>, String> {
    let mut checks: Vec<Check> = Vec::new();

    for (index, line) in text.lines().enumerate() {
        if line.trim().is_empty() {
            continue;
        }

        let check = parse_check(line)
            .map_err(|reason| format!("Line {}: {reason}", index + 1))?;

        if checks.iter().any(|prior| prior.stage == check.stage) {
            return Err(format!("Line {}: repeated check.", index + 1));
        }
        checks.push(check);
    }

    if checks.is_empty() {
        return Err(String::from("The handoff contains no checks."));
    }
    Ok(checks)
}

pub fn handoff_status(checks: &[Check]) -> Status {
    if checks.iter().any(|check| check.status == Status::Fail) {
        return Status::Fail;
    }
    if checks.len() == 3 && checks.iter().all(|check| check.status == Status::Pass) {
        return Status::Pass;
    }
    Status::Pending
}
~~~

A vector holds a sequence that can grow. Each successful pass through the loop adds a value using `push`. Blank lines are skipped. `enumerate` starts at zero, so add one when reporting the original file’s line number. An error stops the function before it can return the vector.

The summary borrows a **slice**, which is a view of the checks. It uses the values that `read_checks` accepted. Since the parser accepts only three stage names and rejects repeats, three passing entries mean that all stages passed.

## Trace two files on paper

| Lines in the file | What the functions return |
| --- | --- |
| `build=pass`, `tests=pass` | Two distinct checks. Status is pending because packaging is absent. |
| `build=pass`, `tests=fail`, `package=pending` | Three distinct checks. Status is fail. |
| `build=pass`, `build=fail` | An error on line 2. No collection is returned. |

Why does the last case report a repeated check? If the program picked one of the two values, the result would depend on which row appeared first or last. The duplicate gives the reviewer something concrete to fix.

[Previous · Check the two fields](05-check-the-two-fields.md) · [Next · Read a handoff file](07-read-a-handoff-file.md)
