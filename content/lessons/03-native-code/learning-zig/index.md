# Learning Zig

<!-- The new reading order begins with tools and source concepts. Earlier exercise links remain in the shared C section.
## Before the first exercise

Zig is a systems programming language used for native tools and software that works closely with the operating system. A Zig compiler translates source to code for a selected target.

[Read the introduction to Zig](../../../start/language-introductions/zig.md)


Read typed operations and explicit error results with small Zig tests.

Understand variables, functions and return values. Use documentation matching the installed Zig release.

[Browser course](../../../courses/learning-zig/index.html) · [Choose a subject](../../../start/course-series.md)

## Reading order

1. [Types and a small check](01-types-and-a-small-check.md)
2. [Return an explicit error](02-return-an-explicit-error.md)

## Course outline: later topics

Slices, allocators, resource cleanup and C interoperability.

Read one topic at a time. The list above links to available lessons; the outline describes further study. Each practical lesson gives its own tool requirements.

- [Call the shared C model](03-call-the-shared-c-model.md)

- [Handle an error and continue](04-handle-an-error-and-continue.md)

- [Build a mixed-language program](05-build-a-mixed-language-program.md)

- [Check the interface contract](06-check-the-interface-contract.md)
-->
Read the tools and the basic types first. Then build a small command that checks the progress of a statement import. The later lessons show how Zig calls an existing C model.

## Build a statement import review

1. [Set up Zig on your computer](foundations/01-set-up-zig.md)
2. [Read types and functions](foundations/02-read-types-and-functions.md)
3. [Plan valid and refused input](foundations/03-plan-valid-and-refused-input.md)
4. [Run the first check](foundations/04-run-the-first-check.md)
5. [Report progress or an error](foundations/05-report-progress-or-an-error.md)
6. [Sum batches with a slice](foundations/06-sum-batches-with-a-slice.md)
7. [Copy and release a label](foundations/07-copy-and-release-a-label.md)
8. [Build the import review command](foundations/08-build-the-import-review-command.md)
9. [Check what crosses the boundary](foundations/09-check-what-crosses-the-boundary.md)

## Call a shared C model

1. [Types and a small check](01-types-and-a-small-check.md)
2. [Return an explicit error](02-return-an-explicit-error.md)
3. [Call the shared C model](03-call-the-shared-c-model.md)
4. [Handle an error and continue](04-handle-an-error-and-continue.md)
5. [Build a mixed-language program](05-build-a-mixed-language-program.md)
6. [Check the interface contract](06-check-the-interface-contract.md)

## Zig 0.15.2 keyword reference

1. [Zig keywords for values and results](foundations/10-keywords-for-values-and-results.md)
2. [Zig keywords for native interfaces](foundations/11-keywords-for-native-interfaces.md)

## Alphabetical keyword index

Zig 0.15.2 reserves these 46 words. Built-in names such as `@import` and type names such as `u32` are separate.

[`addrspace`](foundations/11-keywords-for-native-interfaces.md#addrspace) · [`align`](foundations/11-keywords-for-native-interfaces.md#align) · [`allowzero`](foundations/11-keywords-for-native-interfaces.md#allowzero) · [`and`](foundations/10-keywords-for-values-and-results.md#and-or) · [`anyframe`](foundations/11-keywords-for-native-interfaces.md#anyframe-suspend-resume-nosuspend) · [`anytype`](foundations/10-keywords-for-values-and-results.md#comptime-anytype) · [`asm`](foundations/11-keywords-for-native-interfaces.md#asm) · [`break`](foundations/10-keywords-for-values-and-results.md#while-break) · [`callconv`](foundations/11-keywords-for-native-interfaces.md#extern-export-callconv) · [`catch`](foundations/10-keywords-for-values-and-results.md#error-try-catch) · [`comptime`](foundations/10-keywords-for-values-and-results.md#comptime-anytype) · [`const`](foundations/10-keywords-for-values-and-results.md#const-var) · [`continue`](foundations/10-keywords-for-values-and-results.md#for-continue) · [`defer`](foundations/10-keywords-for-values-and-results.md#defer-errdefer) · [`else`](foundations/10-keywords-for-values-and-results.md#if-else) · [`enum`](foundations/10-keywords-for-values-and-results.md#struct-enum) · [`errdefer`](foundations/10-keywords-for-values-and-results.md#defer-errdefer) · [`error`](foundations/10-keywords-for-values-and-results.md#error-try-catch) · [`export`](foundations/11-keywords-for-native-interfaces.md#extern-export-callconv) · [`extern`](foundations/11-keywords-for-native-interfaces.md#extern-export-callconv) · [`fn`](foundations/10-keywords-for-values-and-results.md#pub-fn-return) · [`for`](foundations/10-keywords-for-values-and-results.md#for-continue) · [`if`](foundations/10-keywords-for-values-and-results.md#if-else) · [`inline`](foundations/10-keywords-for-values-and-results.md#inline-noinline) · [`linksection`](foundations/11-keywords-for-native-interfaces.md#linksection) · [`noalias`](foundations/11-keywords-for-native-interfaces.md#noalias) · [`noinline`](foundations/10-keywords-for-values-and-results.md#inline-noinline) · [`nosuspend`](foundations/11-keywords-for-native-interfaces.md#anyframe-suspend-resume-nosuspend) · [`opaque`](foundations/11-keywords-for-native-interfaces.md#opaque) · [`or`](foundations/10-keywords-for-values-and-results.md#and-or) · [`orelse`](foundations/10-keywords-for-values-and-results.md#orelse) · [`packed`](foundations/11-keywords-for-native-interfaces.md#packed) · [`pub`](foundations/10-keywords-for-values-and-results.md#pub-fn-return) · [`resume`](foundations/11-keywords-for-native-interfaces.md#anyframe-suspend-resume-nosuspend) · [`return`](foundations/10-keywords-for-values-and-results.md#pub-fn-return) · [`struct`](foundations/10-keywords-for-values-and-results.md#struct-enum) · [`suspend`](foundations/11-keywords-for-native-interfaces.md#anyframe-suspend-resume-nosuspend) · [`switch`](foundations/10-keywords-for-values-and-results.md#switch) · [`test`](foundations/10-keywords-for-values-and-results.md#test) · [`threadlocal`](foundations/11-keywords-for-native-interfaces.md#threadlocal) · [`try`](foundations/10-keywords-for-values-and-results.md#error-try-catch) · [`union`](foundations/10-keywords-for-values-and-results.md#union) · [`unreachable`](foundations/10-keywords-for-values-and-results.md#unreachable) · [`var`](foundations/10-keywords-for-values-and-results.md#const-var) · [`volatile`](foundations/11-keywords-for-native-interfaces.md#volatile) · [`while`](foundations/10-keywords-for-values-and-results.md#while-break)

[Introduction to Zig](../../../start/language-introductions/zig.md) · [Browser course](../../../courses/learning-zig/index.html) · [Choose a subject](../../../start/course-series.md)
