<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-typescript/foundations/11-keywords-for-modules-and-classes.md

PURPOSE:
Give reading examples for the TypeScript 5.9.3 grammar spellings in this group.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keywords for modules and classes

This index follows the spellings recognised by the TypeScript 5.9.3 scanner. Some are reserved words, some describe types, and some have special meaning only in certain positions. Read the short fragments with their explanations. A few show a deliberate compiler error or use a different module setting from the practice project.

## Find a word

- `abstract` appears in `abstract class Reader { abstract read(): string; }`. Declares a class or member that needs a concrete implementation.
- `accessor` appears in `class Review { accessor count = 0; }`. Declares an auto-accessor that provides property access with backing storage.
- `assert` appears in `import data from "./statement.json" assert { type: "json" };`. Shows the older import assertion spelling. For modern import attributes, check the module settings and use with.
- `class` appears in `class Report { count = 0; }`. Defines a class whose instances can carry state.
- `constructor` appears in `constructor(readonly path: string) {}`. Receives the path when creating an instance.
- `declare` appears in `declare function readExport(): unknown;`. Tells the checker that a function exists elsewhere. It does not provide that function.
- `defer` appears in `import defer * as review from "./review.js";`. Uses the deferred import syntax supported by TypeScript 5.9 for compatible module settings. It is a reading example outside this course’s Node16 output mode.
- `export` appears in `export function readId(): number { return 4; }`. Makes the named function available from its module.
- `from` appears in `import { readId } from "./review";`. Identifies the module providing the imported name.
- `get` appears in `get count(): number { return this.entries.length; }`. Computes a property value when it is read.
- `global` appears in `declare global { var reviewLimit: number; }`. Adds a type declaration to the global scope from a module.
- `import` appears in `import { parseStatement } from "./statement";`. Brings a module’s exported name into scope.
- `module` appears in `declare module "legacy-reader" {}`. Describes an ambient module by name. It does not install a library.
- `namespace` appears in `namespace Review { export type Id = number; }`. Groups names under Review in this fragment.
- `out` appears in `interface Reader<out T> { read(): T; }`. Marks a covariant type parameter for comparisons between instances of this generic type.
- `override` appears in `override read(): string { return "ready"; }`. Checks that the member overrides one declared by the base class.
- `package` appears in `let package = "review";`. Shows an identifier that is reserved in strict code. Use another binding name.
- `private` appears in `private count = 0;`. Restricts access under TypeScript’s class checks. JavaScript private fields use a different syntax, beginning with a hash.
- `protected` appears in `protected count = 0;`. Allows class and subclass access under TypeScript’s checks.
- `public` appears in `public read(): string { return "ready"; }`. Makes the method accessible to callers of an instance.
- `require` appears in `import io = require("node:fs");`. Uses TypeScript’s CommonJS-style import assignment in a compatible module.
- `set` appears in `set count(value: number) { this.stored = value; }`. Runs the code when a caller assigns to the property.
- `static` appears in `static format = "review-v1";`. Declares a property on the class itself.
- `super` appears in `super.read();`. Calls the base class’s implementation from a subclass.
- `using` appears in `using handle = openDisposable();`. Arranges disposal at scope exit when the object provides the required disposal method.

[Keywords for types and checks](10-keywords-for-types-and-checks.md) · [Course contents](../index.md)
