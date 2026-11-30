<!--
Umicom Bits2Banking
File: content/lessons/03-native-code/umicom-c-keyword-reference/foundations/04-check-a-boot-image-payload.md

PURPOSE:
Teach a checked one-input function using a boot-image planning calculation.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Check room for a boot image payload

Work on paper before trying this in the terminal. Suppose a training boot image has room for 16 sectors of payload data. A sector is a unit of disk storage. How many sectors will be left after a payload uses 12? What should happen if the payload needs 17? This small calculation introduces the kind of size check used when planning storage. The example uses a practice limit and makes no disk changes.

1. Start with `-1` as the result for an invalid size.
2. Check that the supplied sector count is between 0 and 16, inclusive.
3. If it fits, subtract it from 16 and return the amount left.

Save this source as `image_sector_budget.uc` in the practice folder. The same example is in `examples/image_sector_budget.uc` in the `umicom-c` checkout.

```c
int umicom_run(int payload_sectors)
{
    int remaining = -1;
    /* Validate the signed input before using it in the size calculation. */
    if (payload_sectors >= 0 && payload_sectors <= 16) {
        remaining = 16 - payload_sectors;
    }
    return remaining;
}
```

`umicom_run` is the entry name for this profile. The caller supplies the number that `payload_sectors` starts with. `>=` means greater than or equal to. `<=` means less than or equal to. `&&` means both checks must be true before the block runs. When the check fails, `remaining` keeps the value `-1`.

## Compile once and try several inputs

Use the compiler path from the setup lesson. `compile-input` saves a bytecode file. `exec-input` loads that file and calls the function with a number you supply at the terminal. Run the compile command before the execute commands. Stop if compilation reports an error.

PowerShell

```powershell
& $uc compile-input image_sector_budget.uc sector-budget.umcb
& $uc exec-input sector-budget.umcb 12
& $uc exec-input sector-budget.umcb 17
```

Bash

```bash
"$uc" compile-input image_sector_budget.uc sector-budget.umcb
"$uc" exec-input sector-budget.umcb 12
"$uc" exec-input sector-budget.umcb 17
```

Look for a `Result:` line and compare it with the table. Repeat the execute command with the other values before changing the source.

| Input sectors | Result | Meaning |
| ---: | ---: | --- |
| −1 | −1 | Negative size refused |
| 0 | 16 | The whole area is available |
| 12 | 4 | Four sectors remain |
| 16 | 0 | The payload fits exactly |
| 17 | −1 | Payload exceeds the area |

Enter negative numbers with the ordinary keyboard hyphen, as in `-1`. A result of `-1` here means the function ran and refused the size under its own rule. A compiler or runtime diagnostic instead means a tool could not complete the requested operation. If the compiler says that `sector-budget.umcb` already exists, choose a fresh output name and use it when running the program.

## Recap

The caller supplied the input, `if` chose whether to subtract, and `return` gave the outcome back. Use [Choose with if, else, true, and false](../02-choose-with-if-and-literals.md) to practise another decision. See the [Umicom Setup Centre guide](../../../../library/projects/setup-centre.md) for the role of a boot plan.

[Previous · Print your first line](03-print-your-first-line.md) · [Course contents](../index.md) · [Next · Link a native Umicom C text object](05-link-a-native-text-object.md)
