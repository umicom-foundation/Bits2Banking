<!--
Umicom Bits2Banking
File: content/lessons/02-programming/learning-pascal/foundations/03-review-the-pascal-basics.md

PURPOSE:
Trace a local ticket-routing decision before opening a Pascal source file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Review the Pascal basics

Work through these tickets on paper. The program will ask for a reference and a category. The reference must have the form `IT-` followed by four digits. For this exercise, category names are `network`, `display` or `storage`.

## Choose the queue

| Category | Queue |
| --- | --- |
| `network` | Network operations |
| `display` | Desktop support |
| `storage` | Storage operations |

Check the reference first. If it has the wrong length, prefix or characters, stop. If it is valid, find the category in the table. Stop with an explanation if the category is unknown.

| Reference | Category | What should happen? |
| --- | --- | --- |
| `IT-0241` | `network` | |
| `IT-02A1` | `storage` | |
| `IT-0241` | `keyboard` | |
| Input ends before a reference is read | No category is read | |

<details>
<summary>Check your answers</summary>

The first ticket goes to Network operations. The second is refused because its reference includes a letter in the four-digit part. The third is refused because the category does not appear in the table. In the last row, the program should report that input ended before the reference.

</details>

## Recap

- A compiler translates Pascal source before you run the executable.
- A declaration gives a name to a value, type or function. A block groups instructions.
- A condition checks one question. A loop can ask that question for each character or record.
- A function can check a reference. A procedure can print an explanation. A record can keep the reference and its queue together.

[Previous · How Pascal programs are organised](02-how-pascal-programs-are-organised.md) · [Next · Route a support ticket](04-route-a-support-ticket.md)
