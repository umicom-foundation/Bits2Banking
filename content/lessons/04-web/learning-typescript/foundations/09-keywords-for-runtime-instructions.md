<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-typescript/foundations/09-keywords-for-runtime-instructions.md

PURPOSE:
Give reading examples for the TypeScript 5.9.3 grammar spellings in this group.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keywords for runtime instructions

This index follows the spellings recognised by the TypeScript 5.9.3 scanner. Some are reserved words, some describe types, and some have special meaning only in certain positions. Read the short fragments with their explanations. A few show a deliberate compiler error or use a different module setting from the practice project.

## Find a word

- `async` appears in `async function load() { return "ready"; }`. Defines a function that returns a promise.
- `await` appears in `const report = await load();`. Waits for a promise inside an async function or an eligible module.
- `break` appears in `if (matched) break;`. Leaves the enclosing loop in this fragment.
- `case` appears in `case "pending": pending += 1;`. Introduces a branch of a switch.
- `catch` appears in `try { parse(); } catch { reportError(); }`. Handles an exception from the try block.
- `const` appears in `const path = "statement.json";`. Binds a name that cannot be reassigned.
- `continue` appears in `if (alreadySeen) continue;`. Skips the rest of the current loop iteration.
- `debugger` appears in `debugger;`. Pauses when an attached debugger handles the statement.
- `default` appears in `default: reportUnknown();`. Selects the fallback branch of a switch.
- `delete` appears in `delete optional.note;`. Removes an optional property from an object.
- `do` appears in `do { check(); } while (retry);`. Starts a loop whose body runs before its first condition check.
- `else` appears in `if (valid) accept(); else refuse();`. Starts the alternative branch.
- `false` appears in `const ready = false;`. Uses the Boolean value for a negative result.
- `finally` appears in `try { read(); } finally { close(); }`. Runs the cleanup when control leaves the try block.
- `for` appears in `for (const item of entries) review(item);`. Repeats a step for each entry.
- `function` appears in `function count(): number { return 0; }`. Defines a named function.
- `if` appears in `if (id > 0) accept();`. Runs the statement when its condition is true.
- `in` appears in `if ("id" in value) inspect(value);`. Tests whether an object has the named property, including properties it inherits.
- `instanceof` appears in `if (error instanceof Error) show(error.message);`. Checks whether the object fits the class’s runtime prototype test.
- `let` appears in `let pending = 0;`. Introduces a block-scoped binding that can be reassigned.
- `new` appears in `const seen = new Set<number>();`. Creates a Set instance here.
- `null` appears in `const result = null;`. Represents an explicitly absent value.
- `of` appears in `for (const item of entries) review(item);`. Connects the binding to the values produced by an iterable.
- `return` appears in `return { ok: true, entries };`. Leaves the function and supplies a result.
- `switch` appears in `switch (entry.status) { case "posted": break; }`. Selects branches based on one expression.
- `this` appears in `return this.id;`. Refers to the current method receiver in this example.
- `throw` appears in `throw new Error("Invalid record");`. Raises an exception.
- `true` appears in `return true;`. Returns the Boolean value for a positive result.
- `try` appears in `try { parse(); } catch { reportError(); }`. Starts the block whose exception the catch handles.
- `typeof` appears in `typeof cents === "number"`. Checks a value’s runtime category here.
- `undefined` appears in `if (entry.note === undefined) showMissing();`. Compares the property with the undefined value.
- `var` appears in `var attemptCount = 0;`. Declares a legacy binding scoped to the function or script context.
- `void` appears in `function show(): void { console.log("Ready"); }`. Tells callers the function supplies no usable result.
- `while` appears in `while (pending > 0) pending -= 1;`. Checks the condition before each iteration.
- `with` appears in `with (record) { show(id); }`. Shows the older JavaScript statement. TypeScript rejects this example in a strict module.
- `yield` appears in `function* ids() { yield 4; }`. Supplies one value to the caller of a generator.

[Previous · Try the statement boundary cases](08-try-statement-boundary-cases.md) · [Keywords for types and checks](10-keywords-for-types-and-checks.md)
