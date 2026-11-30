// -----------------------------------------------------------------------------
// Umicom Bits2Banking
// File: content/labs/languages/zig-import-review/first_check.zig
//
// PURPOSE:
//   Run a first Zig check against a known statement-import count.
//
// AUTHOR AND ORGANISATION:
// Sammy Hegab
// Umicom Foundation
//
// LICENCE:
// MIT
// -----------------------------------------------------------------------------
const std = @import("std");

test "seven imported rows leave three" {
    const target: u32 = 10;
    const processed: u32 = 7;
    const remaining = target - processed;
    try std.testing.expectEqual(@as(u32, 3), remaining);
}
