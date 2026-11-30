// -----------------------------------------------------------------------------
// Umicom Bits2Banking
// File: content/labs/languages/zig-import-review/batch_totals.zig
//
// PURPOSE:
//   Sum several statement batches without wrapping a count.
//
// AUTHOR AND ORGANISATION:
// Sammy Hegab
// Umicom Foundation
//
// LICENCE:
// MIT
// -----------------------------------------------------------------------------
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
