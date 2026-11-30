// -----------------------------------------------------------------------------
// Umicom Bits2Banking
// File: content/labs/languages/zig-import-review/import_progress.zig
//
// PURPOSE:
//   Reject an impossible row count before constructing a progress result.
//
// AUTHOR AND ORGANISATION:
// Sammy Hegab
// Umicom Foundation
//
// LICENCE:
// MIT
// -----------------------------------------------------------------------------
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
