<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-zig/foundations/04-run-the-first-check.md

PURPOSE:
Introduce Zig syntax and built-in tests using an import row count.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Run the first check

Save [first_check.zig](../../../../labs/languages/zig-import-review/first_check.zig) in the practice folder. Open it in your editor.

~~~zig
const std = @import("std");

test "seven imported rows leave three" {
    const target: u32 = 10;
    const processed: u32 = 7;
    const remaining = target - processed;
    try std.testing.expectEqual(@as(u32, 3), remaining);
}
~~~

- `@import("std")` makes the standard library available. Zig language built-ins begin with `@`.
- `const` introduces a binding. `u32` makes the count an unsigned 32-bit number.
- `test` names a check. `try` forwards a failed expectation to the test runner.

## Compile and run the test

In your practice folder, check that `zig version` prints `0.15.2`. Run the same command from PowerShell or Bash.

~~~text
zig test first_check.zig
~~~

Look for the named test and a successful total. If Zig cannot open the file, list the current folder and look for the file name, including its extension.

## Make a test fail

Change only the expected `3` to `4` and rerun the command. The reported actual result should still be 3. Restore the expectation to 3. A useful test distinguishes the expected result from a wrong one.

[Course contents](../index.md) · [Previous lesson](03-plan-valid-and-refused-input.md) · [Next lesson](05-report-progress-or-an-error.md) · [Tool setup](01-set-up-zig.md)
