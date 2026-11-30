<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-typescript/foundations/10-keywords-for-types-and-checks.md

PURPOSE:
Give reading examples for the TypeScript 5.9.3 grammar spellings in this group.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Keywords for types and checks

This index follows the spellings recognised by the TypeScript 5.9.3 scanner. Some are reserved words, some describe types, and some have special meaning only in certain positions. Read the short fragments with their explanations. A few show a deliberate compiler error or use a different module setting from the practice project.

## Find a word

- `any` appears in `let legacy: any;`. Allows broad unchecked use. Choose unknown when the value needs validation.
- `as` appears in `const pending = "pending" as const;`. Uses a const assertion here to retain the literal type. An assertion does not validate input.
- `asserts` appears in `function requireId(id: unknown): asserts id is number { if (typeof id !== "number") throw new Error(); }`. Tells the checker which condition holds when the function returns normally.
- `bigint` appears in `const sequence: bigint = 9007199254740993n;`. Uses a whole-number type distinct from number.
- `boolean` appears in `const accepted: boolean = true;`. Describes a true-or-false value.
- `enum` appears in `enum StatusCode { Posted, Pending }`. Declares a named set of choices and supplies a runtime value for this ordinary enum.
- `extends` appears in `type HasId<T extends { id: number }> = T;`. Constrains the type argument in this example.
- `implements` appears in `class StoredEntry implements Entry { id = 4; status = "posted" as const; cents = 125; }`. Checks that the class instances fit the stated type.
- `infer` appears in `type Item<T> = T extends Array<infer V> ? V : never;`. Names a type found while matching the conditional type’s array pattern.
- `interface` appears in `interface EntryHeader { id: number; }`. Describes the required members of a shape.
- `intrinsic` appears in `type Uppercase<S extends string> = intrinsic;`. Shows the special marker from TypeScript’s built-in declarations. An ordinary project cannot define a new intrinsic operation this way.
- `is` appears in `function isAmount(value: unknown): value is number { return typeof value === "number"; }`. Introduces the type predicate supplied by this check.
- `keyof` appears in `type EntryKey = keyof Entry;`. Forms a type from the permitted property names of Entry.
- `never` appears in `function refuse(): never { throw new Error("Refused"); }`. Describes a function that does not return a value normally.
- `number` appears in `const cents: number = 125;`. Describes a JavaScript number. It does not require a whole number by itself.
- `object` appears in `const header: object = { id: 4 };`. Describes a non-primitive value. The object type alone does not tell you which fields exist.
- `readonly` appears in `type EntryView = { readonly id: number };`. Stops assignments through this property type. It does not freeze the JavaScript object.
- `satisfies` appears in `const demo = { id: 4, status: "posted", cents: 125 } satisfies Entry;`. Checks compatibility with Entry while retaining the inferred type of the expression.
- `string` appears in `const statusLabel: string = "posted";`. Describes text.
- `symbol` appears in `const marker: symbol = Symbol("entry");`. Uses a distinct symbol value as an identity.
- `type` appears in `type EntryId = number;`. Defines a name for a type.
- `unique` appears in `const tag: unique symbol = Symbol();`. Describes the type of this particular symbol.
- `unknown` appears in `const imported: unknown = readValue();`. Requires a check before the value can be treated as a more precise type.

[Keywords for runtime instructions](09-keywords-for-runtime-instructions.md) · [Keywords for modules and classes](11-keywords-for-modules-and-classes.md)
