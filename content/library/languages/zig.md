<!--
Umicom Bits2Banking
File: content/library/languages/zig.md

PURPOSE:
Introduction to Zig.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to Zig

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A Zig function declares its argument and result types. A test can give that function one input and check its answer.

[Open the Zig worked course](../language-courses/study-zig.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save a Zig source file named duration.zig with this function and test.

```text
const std = @import("std");
fn seconds(minutes: u16) u16 {
    return minutes * 60;
}
test "two minutes" {
    try std.testing.expectEqual(@as(u16, 120), seconds(2));
}
```

2. Use zig test duration.zig with the Zig toolchain for the course.

The test checks that 2 minutes gives 120 seconds. Change the expected value to 121 and the check should report a failure.

[Continue with the worked lesson](../../lessons/03-native-code/learning-zig/01-types-and-a-small-check.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>fn</code>](../language-courses/study-zig.html#syntax-line-1) | Declare the function. |
| [<code>i32</code>](../language-courses/study-zig.html#syntax-line-1) | Specify a signed integer type. |
| [<code>return</code>](../language-courses/study-zig.html#syntax-line-2) | Return the doubled input. |

[Read the pseudocode and compare ten other languages](../language-courses/study-zig.html#syntax).
