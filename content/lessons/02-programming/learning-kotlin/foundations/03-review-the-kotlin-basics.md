<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-kotlin/foundations/03-review-the-kotlin-basics.md

PURPOSE:
Trace the decisions in a workspace profile before writing Kotlin code.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the Kotlin basics

Use this page to check that you understand how the workspace profile will behave. You can do the review on paper.

## Trace a workspace profile

The profile needs a display name and a workspace key. The key must be 3 to 24 characters long. It can use lowercase ASCII letters, digits and single hyphens between letters or digits.

1. Check whether the display name and key were both supplied.
2. Check that the display name has visible text after removing spaces at the start and end.
3. Check the length of the key, then its characters and hyphens.
4. Print the display name and key only when both are valid.

| Display name | Key | Would the program accept the input? |
| --- | --- | --- |
| Treasury Review | `treasury-review` | |
| Treasury Review | `Treasury-Review` | |
| Treasury Review | `audit--desk` | |
| A blank line | `audit-desk` | |
| Input ends at the first prompt | No key is read | |

<details>
<summary>Check your answers</summary>

Only the first row is accepted. The second has uppercase letters. The third has adjacent hyphens. The fourth has no display name after trimming. In the last row the program should report that the input ended, even though it has never received an empty line.

</details>

## Recap

- The compiler checks a Kotlin source file and produces bytecode. The JVM runs it.
- The type `String` holds text. A question mark after a type means the value can be missing.
- A function can check one rule and return a yes or no answer. A class can group related pieces of information.
- Decide how to handle missing and invalid values before showing the result.

[Previous · How a Kotlin program works](02-how-a-kotlin-program-works.md) · [Next · Read and check a workspace profile](04-read-and-check-a-workspace-profile.md)
