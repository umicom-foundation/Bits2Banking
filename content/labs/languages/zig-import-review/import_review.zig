// -----------------------------------------------------------------------------
// Umicom Bits2Banking
// File: content/labs/languages/zig-import-review/import_review.zig
//
// PURPOSE:
//   Read two decimal arguments and report a validated statement-import result.
//
// AUTHOR AND ORGANISATION:
// Sammy Hegab
// Umicom Foundation
//
// LICENCE:
// MIT
// -----------------------------------------------------------------------------
const std = @import("std");
const progress = @import("import_progress.zig");

fn decimalCount(text: []const u8) error{InvalidCount}!u32 {
    if (text.len == 0) return error.InvalidCount;
    for (text) |byte| {
        if (!std.ascii.isDigit(byte)) return error.InvalidCount;
    }
    return std.fmt.parseInt(u32, text, 10) catch return error.InvalidCount;
}

pub fn main() u8 {
    const allocator = std.heap.page_allocator;
    const args = std.process.argsAlloc(allocator) catch {
        std.debug.print("Could not read command arguments.\n", .{});
        return 1;
    };
    defer std.process.argsFree(allocator, args);

    if (args.len != 3) {
        std.debug.print("Usage: import-review TARGET PROCESSED\n", .{});
        return 2;
    }

    const target = decimalCount(args[1]) catch {
        std.debug.print("TARGET must be an unsigned decimal count.\n", .{});
        return 2;
    };
    const processed = decimalCount(args[2]) catch {
        std.debug.print("PROCESSED must be an unsigned decimal count.\n", .{});
        return 2;
    };
    const result = progress.review(target, processed) catch {
        std.debug.print("PROCESSED exceeds TARGET.\n", .{});
        return 2;
    };

    var output: [96]u8 = undefined;
    const report = std.fmt.bufPrint(&output, "processed={d} remaining={d} state={s}\n",
        .{ result.processed, result.remaining, @tagName(result.state) }) catch {
        std.debug.print("Could not format the review.\n", .{});
        return 1;
    };
    std.fs.File.stdout().writeAll(report) catch {
        std.debug.print("Could not write the review.\n", .{});
        return 1;
    };
    return 0;
}

test "decimal counts reject signs, separators, spaces and overflow" {
    try std.testing.expectEqual(@as(u32, 0), try decimalCount("0"));
    try std.testing.expectEqual(std.math.maxInt(u32), try decimalCount("4294967295"));
    for ([_][]const u8{ "", "-1", "+1", "1_000", " 1", "1.5", "4294967296" }) |bad| {
        try std.testing.expectError(error.InvalidCount, decimalCount(bad));
    }
}
