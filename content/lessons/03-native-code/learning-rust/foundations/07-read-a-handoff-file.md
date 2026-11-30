<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-rust/foundations/07-read-a-handoff-file.md

PURPOSE:
Read the whole file, validate it, and return a status to the terminal.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read a handoff file

The program can now read a saved handoff. It will report one outcome after checking the whole file. Keep `review.rs` from the previous lesson in the practice folder.

## Create a sample handoff

Run `nano handoff.txt` and enter these three lines.

~~~text
build=pass
tests=pass
package=pass
~~~

Save as `handoff.txt`. The program opens that file in its current working directory.

## Add the program that reads the file

Create `review_handoff.rs` beside `review.rs`.

~~~rust
mod review;

use review::Status;
use std::{fs, process::ExitCode};

fn main() -> ExitCode {
    let text = match fs::read_to_string("handoff.txt") {
        Ok(text) => text,
        Err(error) => {
            eprintln!("Could not read handoff.txt: {error}");
            return ExitCode::from(3);
        }
    };

    let checks = match review::read_checks(&text) {
        Ok(checks) => checks,
        Err(reason) => {
            eprintln!("{reason}");
            return ExitCode::from(3);
        }
    };

    let (message, status): (&str, u8) = match review::handoff_status(&checks) {
        Status::Pass => ("ready", 0),
        Status::Fail => ("failed", 1),
        Status::Pending => ("pending", 2),
    };

    println!("Handoff: {message}");
    ExitCode::from(status)
}
~~~

`read_to_string` reads the file as UTF-8. The program checks for a file or decoding error before trying to interpret the lines. The vector is only used when the whole file was accepted. `eprintln!` sends diagnostics to standard error. `ExitCode` tells the shell what happened as a number.

## Compile and try four outcomes

~~~bash
rustc-1.85 --edition=2024 review_handoff.rs -o review-handoff
./review-handoff
printf '%s\n' "$?"
~~~

Check the exit status immediately after each run. In Bash, another command would replace the value of `$?`. Use Nano to edit the sample between runs.

| Input | Expected result | Exit status |
| --- | --- | --- |
| Three passing checks | `Handoff: ready` | 0 |
| Change `tests=pass` to `tests=fail` | `Handoff: failed` | 1 |
| Restore the tests and change packaging to `package=pending` | `Handoff: pending` | 2 |
| Add a second `build` line after the three existing lines | `Line 4: repeated check.` on standard error | 3 |

The program does not start a build or change the handoff. It reads three short practice checks. A real tool receiving untrusted or large files would need to set and enforce a size limit before reading the whole file into memory.

If the file cannot be found, run `pwd` and `ls`. If you see an error with a line number, correct that line and run the executable again. Changes to the handoff do not require recompiling the program.

[Previous · Review several checks](06-review-several-checks.md) · [Next · Test the handoff rules](08-test-the-handoff-rules.md)
