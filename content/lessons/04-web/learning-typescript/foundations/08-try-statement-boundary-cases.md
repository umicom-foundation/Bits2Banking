<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-typescript/foundations/08-try-statement-boundary-cases.md

PURPOSE:
Check accepted, malformed and repeated entries using local Node assertions.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Try the statement boundary cases

You can test the parser without opening a file. Give it a short string and compare what it returns with the result you expect. Create `src/check-statement.ts`.

~~~typescript
import { deepStrictEqual, strictEqual } from "node:assert/strict";
import { parseStatement } from "./statement";

const entry = { id: 4, status: "posted", cents: 125 };

deepStrictEqual(parseStatement(JSON.stringify([entry])), {
  ok: true,
  entries: [entry],
});
deepStrictEqual(parseStatement("[]"), { ok: true, entries: [] });
deepStrictEqual(parseStatement("{"), {
  ok: false,
  reason: "The file is not valid JSON.",
});
deepStrictEqual(parseStatement("{}"), {
  ok: false,
  reason: "Expected a list of statement entries.",
});
deepStrictEqual(parseStatement(JSON.stringify([entry, entry])), {
  ok: false,
  reason: "Entry 2 repeats ID 4.",
});
strictEqual(parseStatement('[{"id":4,"status":"waiting","cents":125}]').ok, false);
strictEqual(parseStatement('[{"id":4,"status":"posted","cents":9007199254740992}]').ok, false);
strictEqual(parseStatement('[{"id":4,"status":"pending","cents":-50}]').ok, true);
console.log("Statement checks passed.");
~~~

Use the compiler again. If it succeeds, run `node build/check-statement.js`. You should see `Statement checks passed.`. A failing assertion stops the program before that message and shows the line to inspect.

An assertion checks a result directly. These checks cover one record, an empty list, invalid JSON, the wrong container, a repeated ID and invalid field values. They also confirm that a safe negative amount is accepted.

## Check the command’s behaviour too

Make a separate copy of the sample statement called `repeated.json`. Give the second entry the same ID as the first. Run `node build/read-statement.js repeated.json`. Expect the line for entry 2 and no counts. Check its exit status immediately.

The parser checks and this command-line case answer different questions. The first show what data the parser accepts. The command-line case shows how the caller handles a failure. The [existing web and data exercise](../../practical-web-and-data-foundations/03-check-a-record-with-typescript.md) gives another way to compare a known record with its declared type.

[Previous · Read an export from disk](07-read-an-export-from-disk.md) · [Next · Keywords for runtime instructions](09-keywords-for-runtime-instructions.md)
