<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-zig/foundations/05-report-progress-or-an-error.md

PURPOSE:
Return a typed result only when the target and processed counts agree.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Report progress or an error

Save [import_progress.zig](../../../../labs/languages/zig-import-review/import_progress.zig) beside the first file. The review function turns two counts into one result.

~~~zig
const std = @import("std");

pub const Progress = struct {
    processed: u32,
    remaining: u32,
    state: State,
};

pub const State = enum { pending, complete };

pub fn review(target: u32, processed: u32) error{ProcessedExceedsTarget}!Progress {
    if (processed > target) return error.ProcessedExceedsTarget;

    // Once the pair is valid, subtraction cannot underflow.
    const remaining = target - processed;
    return .{
        .processed = processed,
        .remaining = remaining,
        .state = if (remaining == 0) .complete else .pending,
    };
}

test "review reports the completed amount and the remainder" {
    const progress = try review(10, 7);
    try std.testing.expectEqual(@as(u32, 7), progress.processed);
    try std.testing.expectEqual(@as(u32, 3), progress.remaining);
    try std.testing.expectEqual(State.pending, progress.state);
}

test "zero work is complete and excess processing is refused" {
    try std.testing.expectEqual(State.complete, (try review(0, 0)).state);
    try std.testing.expectEqual(State.complete, (try review(10, 10)).state);
    try std.testing.expectError(error.ProcessedExceedsTarget, review(10, 11));
}
~~~

## Read the function from top to bottom

1. `pub` makes the review function visible to another file. `fn` starts the declaration.
2. `error{ProcessedExceedsTarget}!Progress` means the function returns the named error or a progress structure.
3. The first guard refuses the pair before unsigned subtraction. This leaves invalid input with no progress value.
4. The result contains the processed count and remainder. The `enum` gives the state two named possibilities.

## Check the boundary

~~~text
zig test import_progress.zig
~~~

The tests should pass for a partial import, a full import and zero work. The excess-count test should find the exact named error. If that test fails, look for subtraction before the guard. Swapping the guard and calculation would let invalid counts reach arithmetic that assumes a valid pair.

A function can report what went wrong without deciding how to display a message. The command-line lesson makes that decision at the edge of the program.

[Course contents](../index.md) · [Previous lesson](04-run-the-first-check.md) · [Next lesson](06-sum-batches-with-a-slice.md) · [Tool setup](01-set-up-zig.md)
