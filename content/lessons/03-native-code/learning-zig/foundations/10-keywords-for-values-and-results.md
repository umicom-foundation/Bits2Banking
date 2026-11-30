<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-zig/foundations/10-keywords-for-values-and-results.md

PURPOSE:
Reference the Zig keywords used for types, declarations, loops, and errors.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Zig keywords for values and results

Use these fragments to recognise the keyword in context. The course exercises contain the complete files you can run.

## `const`, `var`

Bind a fixed target and a count that can change.

~~~zig
const target: u32 = 10;
var processed: u32 = 0;
processed += 1;
~~~

## `pub`, `fn`, `return`

Make a function available to a file that imports this module, then return its result.

~~~zig
pub fn complete(remaining: u32) bool {
    return remaining == 0;
}
~~~

## `struct`, `enum`

Give related fields one type, and give a status a fixed set of names.

~~~zig
const State = enum { pending, complete };
const Review = struct { remaining: u32, state: State };
~~~

## `union`

Give a tagged result one of several forms. Only the active field can be read.

~~~zig
const Outcome = union(enum) {
    count: u32,
    refusal: []const u8,
};
~~~

## `if`, `else`

Choose a value or a block according to a condition.

~~~zig
const state: State = if (remaining == 0) .complete else .pending;
~~~

## `switch`

Choose a branch by a value. For an enum, cover all of its possible values.

~~~zig
const message = switch (state) {
    .pending => "work remains",
    .complete => "import complete",
};
~~~

## `for`, `continue`

Visit items in order. Skip the rest of an iteration for an empty batch.

~~~zig
for (counts) |count| {
    if (count == 0) continue;
    try validate(count);
}
~~~

## `while`, `break`

Repeat while a condition holds. Leave the loop early at a known boundary.

~~~zig
while (cursor < counts.len) : (cursor += 1) {
    if (counts[cursor] == limit) break;
}
~~~

## `and`, `or`

Combine Boolean conditions. The right-hand side is evaluated only if needed.

~~~zig
const zero_work = target == 0 and processed == 0;
const invalid = over_limit or invalid_spelling;
~~~

## `orelse`

Choose a fallback when an optional value is null.

~~~zig
const label = selected_label orelse "unnamed source";
~~~

## `error`, `try`, `catch`

Construct a named error, forward an error, or handle it at the call site.

~~~zig
if (processed > target) return error.ProcessedExceedsTarget;
const result = try review(target, processed);
const parsed = parseCount(text) catch return error.InvalidCount;
~~~

## `defer`, `errdefer`

Run cleanup when leaving a scope, or only when that scope exits with an error.

~~~zig
const label = try SourceLabel.init(allocator, text);
defer label.deinit(allocator);

// Inside a function returning both allocations:
const first = try allocator.dupe(u8, source);
errdefer allocator.free(first);
const second = try allocator.dupe(u8, source);
return .{ .first = first, .second = second };
~~~

## `test`

Name an executable check for the Zig test runner.

~~~zig
test "empty import is complete" {
    try std.testing.expectEqual(State.complete, (try review(0, 0)).state);
}
~~~

## `unreachable`

Tell the compiler that execution cannot reach this branch. Use a regular error for invalid input that can occur.

~~~zig
const known: ?u32 = 7;
const count = known orelse unreachable;
~~~

## `comptime`, `anytype`

Require a parameter at compile time, or let a parameter’s type be inferred at its call site.

~~~zig
fn zeros(comptime N: usize) [N]u8 {
    return [_]u8{0} ** N;
}
fn itemCount(items: anytype) usize {
    return items.len;
}
~~~

## `inline`, `noinline`

Require loop unrolling or prevent a specific helper from being inlined.

~~~zig
inline for (.{ "TARGET", "PROCESSED" }) |field| {
    std.debug.print("{s}\n", .{field});
}
noinline fn keepStep(value: u32) u32 {
    return value;
}
~~~

[Course contents](../index.md) · [Previous lesson](../06-check-the-interface-contract.md) · [Next lesson](11-keywords-for-native-interfaces.md)
