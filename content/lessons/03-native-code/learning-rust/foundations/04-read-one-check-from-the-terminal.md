<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-rust/foundations/04-read-one-check-from-the-terminal.md

PURPOSE:
Read a line into an owned string and explain each input outcome.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read one check from the terminal

Open Bash in the practice folder from [Set up Rust](01-set-up-rust.md). Run `nano read_check.rs` and enter this program.

~~~rust
use std::io;

fn main() {
    let mut line = String::new();
    println!("Enter one check, such as build=pass.");

    match io::stdin().read_line(&mut line) {
        Ok(0) => eprintln!("No input was received."),
        Ok(_) => println!("You entered: {}", line.trim()),
        Err(error) => eprintln!("Could not read the check: {error}"),
    }
}
~~~

In Nano, press **Ctrl+O**, then **Enter**, then **Ctrl+X**. Back at the Bash prompt, compile and run it.

~~~bash
rustc-1.85 --edition=2024 read_check.rs -o read-check
./read-check
~~~

Enter `build=pass` and press **Enter**. Expect `You entered: build=pass`. The current program repeats what you typed. It will also repeat a line such as `package=unknown`.

## Follow the value

1. `String::new()` creates an empty string. The variable `line` owns it. The word `mut` allows the program to change it.
2. `&mut line` lets the input operation borrow that string while it writes the characters into it.
3. `read_line` returns a `Result`. The `Ok` part carries the number of bytes read. The `Err` part carries an input error.
4. `match` selects a branch. The first branch catches zero bytes. The next catches every other successful count. The final branch reports input errors. `trim()` gives the display text without the ending newline.

## Try an empty input

Run `./read-check` again. Press **Ctrl+D** at the empty Bash terminal input to signal end of input. Expect `No input was received.` Then run it again and press only **Enter**. The program prints the label with no text after it because it did receive a newline. The next version will reject a blank or unknown check.

If Bash says the executable is missing, inspect the compiler’s response. If the compiler cannot find the source, confirm the folder with `pwd` and the filename with `ls`.

[Previous · Review the Rust basics](03-review-the-rust-basics.md) · [Next · Check the two fields](05-check-the-two-fields.md)
