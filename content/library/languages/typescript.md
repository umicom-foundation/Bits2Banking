<!--
Umicom Bits2Banking
File: content/library/languages/typescript.md

PURPOSE:
Introduction to TypeScript.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to TypeScript

<!-- The earlier instructions used a browser editor. The active steps use the local TypeScript project and retain the original exercise.
## Open the TypeScript editor and see a result

[TypeScript Playground](https://www.typescriptlang.org/play/)

1. Open the link above in a web browser and wait for the editor to load. If it offers JavaScript and TypeScript modes, choose TypeScript. The editor and type checker run in the browser.
2. Click inside the source editor. Select the existing sample in that editor and replace it with the three lines below. Choose Run.
-->

## Run the calculation on your computer

[Set up TypeScript on your computer](../../lessons/04-web/learning-typescript/foundations/01-set-up-typescript.md). In the project folder, save the example below as `src/journey.ts`.

Plan in plain words: add 12 minutes on the bus to 8 minutes on foot, then show the total.

~~~typescript
const bus: number = 12;
const walk: number = 8;
console.log(bus + walk);
~~~

Each const gives a value a name. The word number tells the checker what kind of value belongs there. The last line adds the two numbers and writes their sum to the log.

<!-- The earlier instructions used a browser editor. The active steps use the local TypeScript project and retain the original exercise.
Look in the Logs or console panel for 20. Change 8 to 7, then choose Run again. Look for a new entry showing 19. If an entry shows 127, look for quotation marks around a value. Quotes make it text, and the type checker will flag that change.

Continue below to inspect a named value. You can reuse this editor for the later statement-record lesson.
-->

~~~powershell
.\node_modules\.bin\tsc.cmd --project tsconfig.json
~~~

~~~bash
./node_modules/.bin/tsc --project tsconfig.json
~~~

After a successful compile, run `node build/journey.js`. Expect 20. Change 8 to 7, compile again, and expect 19. Put quotes around a number to see the type error, then restore the number.

**Compare the same calculation:** [C](../../lessons/learning-c/add-two-journey-times.md) · [C++](../../lessons/03-native-code/learning-cpp/add-two-journey-times.md) · [Java](../../lessons/03-native-code/learning-java/add-two-journey-times.md) · [Python](../../lessons/02-programming/learning-python/add-two-journey-times.md) · [D](../../lessons/03-native-code/learning-d/add-two-journey-times.md) · [Rust](../../lessons/03-native-code/learning-rust/add-two-journey-times.md) · [Pascal](../../lessons/02-programming/learning-pascal/add-two-journey-times.md) · [FreeBASIC](../../lessons/03-native-code/learning-freebasic/add-two-journey-times.md) · [Umicom C](../../lessons/03-native-code/umicom-c-keyword-reference/add-two-journey-times.md) · [RISC-V Assembly](../../lessons/03-native-code/learning-riscv-assembly/add-two-journey-times.md)



![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

TypeScript adds descriptions of types to JavaScript source. A checker can spot a mismatch before you run a program.

[Open the TypeScript worked course](../language-courses/study-typescript.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. In a TypeScript editor, create a value named count.

```text
let count: number = 4;
count = 6;
```

2. Change the second line to count = "six" and read the diagnostic. Restore the number to clear it.

The first assignment gives the expected numeric type. The quoted word is text. The type annotation tells the checker which one belongs here.

[Continue with the worked lesson](../../courses/projects/share-a-small-record.html#typescript)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>function</code>](../language-courses/study-typescript.html#syntax-line-1) | Name a reusable calculation. |
| [<code>number</code>](../language-courses/study-typescript.html#syntax-line-1) | Annotate the input and result. |
| [<code>return</code>](../language-courses/study-typescript.html#syntax-line-2) | Send back the product. |
| [<code>console.log</code>](../language-courses/study-typescript.html#syntax-line-4) | Display the returned number. |

[Read the pseudocode and compare ten other languages](../language-courses/study-typescript.html#syntax).

[Continue the TypeScript course in lesson order](../language-courses/typescript-course.html).
