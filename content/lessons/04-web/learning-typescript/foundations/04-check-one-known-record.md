<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-typescript/foundations/04-check-one-known-record.md

PURPOSE:
Use a type to describe a record, then compare valid and invalid source.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check one known record

Open the project folder from [Set up TypeScript](01-set-up-typescript.md). Make a folder named `src` within it. Create `src/known-entry.ts` and enter this example.

~~~typescript
type Status = "posted" | "pending";

type KnownEntry = {
  id: number;
  status: Status;
  cents: number;
};

const entry: KnownEntry = { id: 4, status: "posted", cents: 125 };
console.log("Entry " + entry.id + " is " + entry.status + ".");
~~~

A **type alias** gives a type a name. The bar in `Status` means either exact string is allowed. The record type describes three required fields. The compiler checks that the value assigned to `entry` has those fields.

## Compile from PowerShell or Bash

Run the command for your terminal from the project folder. Continue only if compilation succeeds.

~~~powershell
.\node_modules\.bin\tsc.cmd --project tsconfig.json
node build/known-entry.js
~~~

~~~bash
./node_modules/.bin/tsc --project tsconfig.json
node build/known-entry.js
~~~

Expect `Entry 4 is posted.`. Open `build/known-entry.js` in your editor. Find the object and the print statement. The two type declarations are absent because the compiler used them to check the source.

## Read a type error

Change the status in the object from `"posted"` to `"waiting"`. Compile again. The checker should point to the object and explain that the new text does not match `Status`. The course settings ask the compiler to stop before emitting files if it finds an error. An earlier JavaScript file can still be present. Read the compiler’s result before trying to run it.

Restore `"posted"`, compile again and check the original output. Keep the corrected file for the rest of the course.

[Previous · Plan the statement check](03-plan-a-statement-check.md) · [Next · Check a field at runtime](05-check-a-field-at-runtime.md)
