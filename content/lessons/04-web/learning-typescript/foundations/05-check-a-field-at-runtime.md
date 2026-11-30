<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-typescript/foundations/05-check-a-field-at-runtime.md

PURPOSE:
Describe how unknown data earns a checked entry type.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check a field at runtime

A type annotation checks your source. It cannot make a value read from a file obey the rule. Treat the next value as `unknown`, then make the program check it before reading its fields.

Create `src/entry.ts` in the course project.

~~~typescript
export type Status = "posted" | "pending";

export type Entry = {
  id: number;
  status: Status;
  cents: number;
};

export function isEntry(value: unknown): value is Entry {
  if (typeof value !== "object" || value === null || Array.isArray(value)) {
    return false;
  }

  if (!("id" in value && "status" in value && "cents" in value)) {
    return false;
  }

  const { id, status, cents } = value;
  return (
    typeof id === "number" && Number.isSafeInteger(id) && id > 0 &&
    (status === "posted" || status === "pending") &&
    typeof cents === "number" && Number.isSafeInteger(cents)
  );
}
~~~

The function first checks that it can look for fields. It refuses a null value, a list or something other than an object. Then it looks for all three field names and verifies their values. Each test answers one question about the data.

The return type `value is Entry` tells TypeScript which type applies after the check returns true. This kind of function is called a **type guard**. Its result depends on the checks you implement. A missing check would give the caller less protection than the type suggests.

## Trace three values

| Value | Result |
| --- | --- |
| An object with ID 4, status posted and 125 cents | True |
| The same object with cents supplied as the text "125" | False |
| A list containing a valid entry | False for the list itself |

The next lesson checks a list by calling the function for each entry. Save this file and compile using the previous lesson’s command. It defines a function for later use, so compiling it alone prints no statement review.

[Previous · Check one known record](04-check-one-known-record.md) · [Next · Check the whole statement](06-check-the-whole-statement.md)
