<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-zig/foundations/06-sum-batches-with-a-slice.md

PURPOSE:
Teach read-only slices, mutable totals, and overflow checks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Sum batches with a slice

An import can arrive in several batches. A slice describes a bounded part of a collection by referring to its items and their length. `[]const u32` lets the calculation read a sequence of counts without editing them.

Save [batch_totals.zig](../../../../labs/languages/zig-import-review/batch_totals.zig). The total changes, so it uses `var`. The slice length tells the `for` loop how many counts to visit.

~~~zig
const std = @import("std");

pub fn sumRows(counts: []const u32) error{CountOverflow}!u32 {
    var total: u32 = 0;
    for (counts) |count| {
        const adding = @addWithOverflow(total, count);
        if (adding[1] != 0) return error.CountOverflow;
        total = adding[0];
    }
    return total;
}

test "sum row counts and accept an empty list" {
    const batches = [_]u32{ 4, 0, 3 };
    try std.testing.expectEqual(@as(u32, 7), try sumRows(batches[0..]));
    try std.testing.expectEqual(@as(u32, 0), try sumRows(batches[0..0]));
}

test "sum allows the largest count but rejects an overflowing result" {
    const maximum = std.math.maxInt(u32);
    const withinLimit = [_]u32{ maximum - 1, 1 };
    const overLimit = [_]u32{ maximum, 1 };
    try std.testing.expectEqual(maximum, try sumRows(withinLimit[0..]));
    try std.testing.expectError(error.CountOverflow, sumRows(overLimit[0..]));
}
~~~

## Follow the overflow check

`@addWithOverflow` returns two pieces of information. Index 0 contains the low bits of the sum. Index 1 indicates whether the full result fit. The function checks that flag before saving the new total. A wrapped number would misstate the import progress.

## Run the tests

~~~text
zig test batch_totals.zig
~~~

Read the tests for an empty list, an ordinary list, the exact maximum and a sum above that maximum. If you are unsure which exact boundary matters, write the two largest examples out as integer equations. The maximum followed by one must fail.

An array owns its items. A slice borrows a view into them. When you pass a slice, keep the array alive until the function has finished using it.

[Course contents](../index.md) · [Previous lesson](05-report-progress-or-an-error.md) · [Next lesson](07-copy-and-release-a-label.md) · [Tool setup](01-set-up-zig.md)
