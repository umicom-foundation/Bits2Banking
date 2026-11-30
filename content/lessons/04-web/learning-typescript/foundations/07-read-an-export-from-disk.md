<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-typescript/foundations/07-read-an-export-from-disk.md

PURPOSE:
Read a local JSON file and print a summary only after it passes the checks.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read an export from disk

Save the [sample statement](../../../../labs/languages/typescript-statement/statement.json) as `statement.json` in the project folder. It represents fictional exports in the format used in this course. Create `src/read-statement.ts`.

~~~typescript
import { readFileSync } from "node:fs";
import { parseStatement } from "./statement";

function main(): void {
  const args = process.argv.slice(2);
  if (args.length !== 1) {
    console.error("Usage: node build/read-statement.js <statement.json>");
    process.exitCode = 2;
    return;
  }

  let text: string;
  try {
    text = readFileSync(args[0], "utf8");
  } catch (error) {
    console.error("Could not read the statement: " + String(error));
    process.exitCode = 2;
    return;
  }

  const result = parseStatement(text);
  if (!result.ok) {
    console.error(result.reason);
    process.exitCode = 2;
    return;
  }

  let posted = 0;
  let pending = 0;
  for (const entry of result.entries) {
    if (entry.status === "posted") {
      posted += 1;
    } else {
      pending += 1;
    }
  }

  console.log("Posted: " + posted);
  console.log("Pending: " + pending);
}

main();
~~~

The first argument is the path after the program’s name. Node.js reads the file into a string. The TypeScript compiler uses the Node declarations from the setup lesson to understand these APIs. The program reads a small practice file into memory and leaves it on disk.

## Run the review

In your project folder, compile using the command for your terminal. Stop here if compilation reports an error.

~~~powershell
.\node_modules\.bin\tsc.cmd --project tsconfig.json
~~~

~~~bash
./node_modules/.bin/tsc --project tsconfig.json
~~~

Run this in PowerShell or Bash.

~~~text
node build/read-statement.js statement.json
~~~

~~~text
Posted: 2
Pending: 1
~~~

Try a filename that is absent in your practice folder. Expect a read error and no counts. Use `$LASTEXITCODE` in PowerShell or `$?` in Bash immediately after the failed command. Expect 2.

This reader checks the numeric values produced by JavaScript’s JSON decoder. A data contract that needs exact decimal text or larger amounts needs a representation that preserves those values before checking them. This exercise counts records by status. It does not add the amounts or post a transaction.

[Previous · Check the whole statement](06-check-the-whole-statement.md) · [Next · Try the statement boundary cases](08-try-statement-boundary-cases.md)
