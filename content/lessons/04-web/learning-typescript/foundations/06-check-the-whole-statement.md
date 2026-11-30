<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-typescript/foundations/06-check-the-whole-statement.md

PURPOSE:
Decode JSON, reject repeated IDs and publish only a fully checked list.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check the whole statement

An exported statement arrives as text. JSON gives that text a structure, but a valid JSON document can still contain the wrong values. Check the text and the contents before reporting any record.

Create `src/statement.ts`.

~~~typescript
import { isEntry, type Entry } from "./entry";

export type StatementResult =
  | { ok: true; entries: Entry[] }
  | { ok: false; reason: string };

export function parseStatement(text: string): StatementResult {
  let input: unknown;
  try {
    input = JSON.parse(text);
  } catch {
    return { ok: false, reason: "The file is not valid JSON." };
  }

  if (!Array.isArray(input)) {
    return { ok: false, reason: "Expected a list of statement entries." };
  }

  const values: readonly unknown[] = input;
  const seen = new Set<number>();
  const entries: Entry[] = [];

  for (const [index, value] of values.entries()) {
    if (!isEntry(value)) {
      return { ok: false, reason: "Entry " + (index + 1) + " has invalid fields." };
    }

    if (seen.has(value.id)) {
      return { ok: false, reason: "Entry " + (index + 1) + " repeats ID " + value.id + "." };
    }

    seen.add(value.id);
    entries.push(value);
  }

  return { ok: true, entries };
}
~~~

`try` and `catch` handle text that the JSON parser cannot read. A `Set` remembers each ID the loop has already accepted. The position in the list starts at zero, so add one when reporting where a problem occurred.

The two results share an `ok` field. Check it before looking for entries or a reason. A successful empty list produces no entries. An error returns a reason before the function can produce a list. The caller can then keep old results on screen until it receives a complete new review.

## Predict a repeated entry

What if the first two rows have ID 4, then ID 8, and the third has ID 4 again?

<details>
<summary>Check your answer</summary>

The third entry repeats ID 4. The function returns the message for entry 3 and gives the caller no accepted list.

</details>

[Previous · Check a field at runtime](05-check-a-field-at-runtime.md) · [Next · Read an export from disk](07-read-an-export-from-disk.md)
