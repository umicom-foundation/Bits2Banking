// -----------------------------------------------------------------------------
// Umicom Bits2Banking
// File: content/labs/languages/zig-import-review/source_label.zig
//
// PURPOSE:
//   Own two source-label copies and release a partial result on failure.
//
// AUTHOR AND ORGANISATION:
// Sammy Hegab
// Umicom Foundation
//
// LICENCE:
// MIT
// -----------------------------------------------------------------------------
const std = @import("std");

pub const SourceLabel = struct {
    original: []u8,
    display: []u8,

    pub fn init(allocator: std.mem.Allocator, text: []const u8) !SourceLabel {
        if (text.len == 0) return error.EmptyName;
        const original = try allocator.dupe(u8, text);

        // The caller can take ownership only after both copies exist.
        errdefer allocator.free(original);
        const display = try allocator.dupe(u8, text);
        for (display) |*byte| byte.* = std.ascii.toUpper(byte.*);

        return .{ .original = original, .display = display };
    }

    pub fn deinit(self: SourceLabel, allocator: std.mem.Allocator) void {
        // Release in reverse allocation order for stack-like allocators.
        allocator.free(self.display);
        allocator.free(self.original);
    }
};

test "keep the spelling and an uppercase display copy" {
    const allocator = std.testing.allocator;
    const label = try SourceLabel.init(allocator, "Import-a");
    defer label.deinit(allocator);
    try std.testing.expectEqualStrings("Import-a", label.original);
    try std.testing.expectEqualStrings("IMPORT-A", label.display);
    try std.testing.expectError(error.EmptyName, SourceLabel.init(allocator, ""));
}

test "a failed second copy releases the first copy" {
    var backing: [6]u8 = undefined;
    var fixed = std.heap.FixedBufferAllocator.init(&backing);
    const allocator = fixed.allocator();
    // Each copy needs four bytes. Only the first fits.
    try std.testing.expectError(error.OutOfMemory, SourceLabel.init(allocator, "stmt"));
    // A full allocation exercises the cleanup without inspecting allocator fields.
    const available = try allocator.alloc(u8, backing.len);
    defer allocator.free(available);
    try std.testing.expectEqual(@as(usize, backing.len), available.len);
}
