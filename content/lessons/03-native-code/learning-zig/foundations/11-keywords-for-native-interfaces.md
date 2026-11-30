<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/learning-zig/foundations/11-keywords-for-native-interfaces.md

PURPOSE:
Reference native layout, C interfaces, and reserved historical coroutine words.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Zig keywords for native interfaces

Use these fragments to recognise the keyword in context. The course exercises contain the complete files you can run.

## `extern`, `export`, `callconv`

Declare a symbol supplied by another object or make a definition available outside Zig. Use the declared calling convention on both sides.

~~~zig
extern fn adapter_open() callconv(.c) c_int;
export fn review_version() callconv(.c) c_uint {
    return 1;
}
~~~

## `opaque`

Name a type whose layout is hidden. Pass a pointer rather than reading its fields in Zig.

~~~zig
const Device = opaque {};
extern fn device_status(device: *Device) c_int;
~~~

## `packed`

Specify exact packed field positions in the backing integer. This example uses all eight bits.

~~~zig
const ImportFlags = packed struct(u8) {
    complete: bool,
    reserved: u7,
};
~~~

## `align`

Request an alignment for a declaration or describe a pointer alignment. The compiler can check alignment assumptions.

~~~zig
var scratch: [32]u8 align(16) = undefined;
~~~

## `allowzero`

Permit a pointer value whose numeric address is zero. It does not make dereferencing that address valid.

~~~zig
const DevicePointer = *allowzero u8;
~~~

## `addrspace`

Annotate a pointer’s target-specific address space. The generic space is the normal one on common hosts.

~~~zig
const NativePointer = *addrspace(.generic) const u8;
~~~

## `noalias`

Declare a non-aliasing contract for a pointer parameter. The caller must obey the contract when supplying pointers.

~~~zig
fn copyByte(noalias destination: *u8, noalias source: *const u8) void {
    destination.* = source.*;
}
~~~

## `volatile`

Require the load to be observable through this pointer. Use ordinary synchronization for cross-thread coordination.

~~~zig
fn readStatus(register: *volatile const u32) u32 {
    return register.*;
}
~~~

## `asm`

Embed target assembly. This no-op example is for an x86 or x86-64 target.

~~~zig
fn stepInstruction() void {
    asm volatile ("nop");
}
~~~

## `linksection`

Place a declaration in a named object-file section. Verify section names and placement for your object format and linker.

~~~zig
export var review_marker: u32 linksection(".review") = 1;
~~~

## `threadlocal`

Give each thread its own instance of a container-level variable.

~~~zig
threadlocal var examined_rows: u32 = 0;
~~~

## `anyframe`, `suspend`, `resume`, `nosuspend`

These spellings remain reserved. Earlier coroutine examples used them to represent a frame, suspend, resume, and promise a block would not suspend. The fragment below is historical and is not a runnable Zig 0.15.2 exercise.

~~~zig
const old_frame_type = anyframe;
suspend {}
resume old_frame;
nosuspend finishWork();
~~~

[Course contents](../index.md) · [Previous lesson](10-keywords-for-values-and-results.md)
