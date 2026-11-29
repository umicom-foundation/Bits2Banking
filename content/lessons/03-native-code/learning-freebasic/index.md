![Umicom](../../../assets/branding/umicom-wordmark.svg)

# Learning FreeBASIC

## Before the first exercise

FreeBASIC is a compiled language in the BASIC family. A FreeBASIC compiler translates a saved source file into code for the target computer.

[Read the introduction to FreeBASIC](../../../start/language-introductions/freebasic.md)

1. [Set up FreeBASIC on your computer](foundations/01-set-up-freebasic.md). Check the compiler on Windows or Ubuntu.
2. [How a FreeBASIC program works](foundations/02-how-freebasic-programs-work.md). Follow the source, types and decisions.
3. [Review the FreeBASIC basics](foundations/03-review-the-freebasic-basics.md). Check what the program will do before writing it.
4. [Check a settlement report status](foundations/04-check-a-settlement-status.md). Read a line and report the result.
5. [Read FreeBASIC keywords](foundations/05-read-freebasic-keywords.md). Look up the words recognised in the selected dialect.

<span id="begin-with-one-small-project"></span>

## Optional journey project

Use the journey lessons for extra practice with arithmetic and decisions on Windows.

<!-- The earlier opening used the journey as the first exercise. The foundations above now teach the tools and language before the status example. The journey remains available for extra practice.
## Begin with one small project

Prepare the tools for FreeBASIC, then use the same journey to learn two things in order. Windows 10 or 11 on an x64 PC is the setup used here.
-->

1. [Set up your workspace](set-up-your-workspace.md)
2. [Add two journey times](add-two-journey-times.md)
3. [Choose a journey limit](choose-a-journey-limit.md)



## Foundations and practice

Begin with a source file and a compiler, then learn values, control flow, records and a reviewed C boundary.

Read without tools. Practical work needs a supported FreeBASIC compiler, a text editor and terminal; the C boundary additionally needs a compatible C toolchain.

1. [From typed text to a running FreeBASIC program](01-from-text-to-a-running-program.md)
1. [Names, values and number types](02-names-values-and-number-types.md)
1. [Text input, strings and validation](03-text-input-and-validation.md)
1. [Expressions, comparisons and decisions](04-expressions-decisions-and-operators.md)
1. [Loops, arrays and bounds](05-loops-arrays-and-bounds.md)
1. [Procedures, ByVal and ByRef](06-procedures-and-value-ownership.md)
1. [Records, reusable modules and files](07-records-modules-and-files.md)
1. [Call a small C service from FreeBASIC](08-a-reviewed-c-boundary.md)

## Storage, modules and language reference

1. [Follow pointers and allocation lifetimes](09-pointers-and-allocation-lifetimes.md)
1. [Separate declarations, implementations and namespaces](10-declarations-includes-and-namespaces.md)
1. [Test errors and define record contracts](11-tests-errors-and-record-contracts.md)
1. [Navigate FreeBASIC keywords, library functions and dialects](12-keyword-library-and-dialect-map.md)

## Further practical exercises

1. [Use Enum and Select Case to model job states](13-enums-and-state-transitions.md)
1. [Grow an array while preserving its contents](14-dynamic-arrays-and-preservation.md)

1. [Validate every input character before accepting a number](15-parse-a-complete-bounded-number.md)

1. [Pass a BASIC callback to C with an explicit lifetime](16-call-back-through-a-c-boundary.md)

1. [Encode a portable four-byte record](17-encode-a-portable-binary-record.md)

1. [Distinguish comments, strings and language boundaries](18-comments-and-language-boundaries.md)

1. [Combine options with checked bit masks](19-combine-options-with-checked-bit-masks.md)

1. [Name fixed rules with Const](20-name-fixed-rules-with-const.md)

1. [Resize a bounded dynamic array and follow its lifetime](21-resize-a-bounded-dynamic-array.md)

1. [Keep temporary values inside a scope](22-keep-temporary-values-inside-a-scope.md)

1. [Distinguish text from its stored bytes](23-distinguish-text-from-its-stored-bytes.md)

1. [Inspect a bounded binary header](24-inspect-a-bounded-binary-header.md)

1. [Read file records and preserve errors](25-read-file-records-and-preserve-errors.md)

1. [Follow construction and destruction through a scope](26-follow-construction-and-destruction.md)

1. [Select an overload by its arguments and preserve refused output](27-select-an-overload-by-its-arguments.md)

1. [Guard a read with short-circuit operators](28-guard-a-read-with-short-circuit-operators.md)

1. [Expose state through a read-only property](29-expose-state-through-a-read-only-property.md)

1. [Read fixed data records and reset the cursor](30-read-fixed-data-records-and-reset-the-cursor.md)

1. [Edit record fields with an explicit candidate](31-edit-records-with-an-explicit-candidate.md)

1. [Follow row, column and channel bounds](32-follow-row-column-and-channel-bounds.md)

1. [Format fixed ASCII fields without losing data](33-format-fixed-ascii-fields-without-losing-data.md)

1. [Swap values without confusing their owners](34-swap-values-without-confusing-their-owners.md)

1. [Measure records before sharing their bytes](35-measure-records-before-sharing-their-bytes.md)

1. [Own worker threads and protect shared state](36-own-worker-threads-and-protect-shared-state.md)

1. [Select a union value with an explicit tag](37-select-a-union-value-with-an-explicit-tag.md)

1. [Observe which conditional expression runs](38-observe-which-conditional-expression-runs.md)

1. [Separate local names from retained storage](39-separate-local-names-from-retained-storage.md)

1. [Read nested comments and logical lines](40-read-nested-comments-and-logical-lines.md)

1. [Follow abstract and virtual method dispatch](41-follow-abstract-and-virtual-method-dispatch.md)

1. [Encode Boolean values with an explicit byte contract](42-encode-boolean-values-with-an-explicit-byte-contract.md)

1. [Choose a rounding rule before conversion](43-choose-a-rounding-rule-before-conversion.md)

1. [Give operators a clear domain meaning](44-give-operators-a-clear-domain-meaning.md)

1. [Select ranges and test every boundary](45-select-ranges-and-test-every-boundary.md)
