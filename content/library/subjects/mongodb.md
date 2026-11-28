<!--
Umicom Bits2Banking
File: content/library/subjects/mongodb.md

PURPOSE:
MongoDB tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# MongoDB tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A document stores related fields together. The shell can also hold a practice document in a local variable. Reading a named field illustrates the structure before anything is saved in a database.

## Select a field from a practice document

1. At a mongosh prompt enter the document as a local variable.
2. Read the title, then the completed field.
3. This example needs no database writes.

```text
const entry = { title: "GTK", completed: 2 };
entry.title
entry.completed
```

The two values are GTK and 2. A document keeps related fields together and names each one.

[Follow the second worked example](../../courses/projects/ask-a-table.html#mongodb) · [Create and read a training document](../../lessons/05-engineering/learning-nosql/02-create-and-read-a-document.md) · [Subject tutorials](index.md)
