<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-zig/foundations/07-copy-and-release-a-label.md

PURPOSE:
Teach ownership, defer and errdefer through a two-copy label.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Copy and release a label

A statement reader may need to keep a source label after the input buffer is reused. This example makes an original copy and an uppercase display copy. Both copies belong to the returned label.

## Decide who releases the memory

An **allocator** supplies and frees memory. The caller provides it so the operation can be tested with a controlled amount of memory. The label’s `deinit` method releases the two slices with that same allocator. Call it once when you are finished.

Save [source_label.zig](../../../../labs/languages/zig-import-review/source_label.zig). In `init`, the first copy must be released if the second allocation fails. `errdefer` sets up that cleanup. When the function returns both copies successfully, `errdefer` does not run. The caller uses `defer` for the successful path.

~~~zig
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
~~~

## Check the cleanup

~~~text
zig test source_label.zig
~~~

The normal case checks both spellings. In the failure case, two four-byte copies cannot fit in six bytes. After the call returns an error, the test tries to allocate the full six bytes. It can only do that if the first copy was released. Try removing the `errdefer` in a practice copy and see which test fails.

The example folds ASCII letters for display. Its original bytes remain available for the source name. Keep display formatting separate from the stored name.

[Course contents](../index.md) · [Previous lesson](06-sum-batches-with-a-slice.md) · [Next lesson](08-build-the-import-review-command.md) · [Tool setup](01-set-up-zig.md)
