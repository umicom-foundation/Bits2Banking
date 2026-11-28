<!--
Umicom Bits2Banking
File: content/library/subjects/node-js.md

PURPOSE:
Node.js tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Node.js tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

Node.js can read a file and use its content in a program. Reading the JSON text is one step. Parsing that text turns the named fields into values the program can use.

## Read the record from a file

1. Put progress.json from the JSON exercise and read.cjs in the same folder.
2. Put the code below in read.cjs.
3. In that folder run node read.cjs.

```text
const fs = require("node:fs");
const row = JSON.parse(fs.readFileSync("progress.json", "utf8"));
console.log(row.course, row.completed);
```

Using the original record prints GTK 2. If the file cannot be found, check the folder where you ran the command.

[Follow the second worked example](../../courses/projects/share-a-small-record.html#node-js) · [Check a local report](../../lessons/04-web/nodejs-native-reporting/01-check-a-local-report.md) · [Subject tutorials](index.md)
