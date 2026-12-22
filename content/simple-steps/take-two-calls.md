<!--
Umicom Bits2Banking
File: content/simple-steps/take-two-calls.md

PURPOSE:
Rehearse two calls, an invalid request and an empty answer in one session.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Take two calls using one guide

Have a printed copy of [the nine photographs](../start/computer-to-c/lookup/00-files.md#receptioncsv) beside you. Ask a colleague to read the requests or fold a sheet over the expected answers.

## Open the desk

1. Follow [Build a search desk](../start/computer-to-c/lookup/12-reception-search.md). Compile the complete listing and check there are no errors.
2. In the same folder run `.\reception-search.exe` in PowerShell or `./reception-search` in Bash.
3. Wait for the prompt. Type the following lines one by one. The program supplies the prompt itself.

```text
LIFT
East entry
Where is the lift?
Arch
Lift lobby
```

## Read the result back

| Request | What to check |
| --- | --- |
| LIFT | Pages 2, 4 and 5 with picture IDs 30, 17 and 42 |
| East entry | Page 3 with ID 8 and page 8 with ID 55 |
| Where is the lift? | One correction message, followed by a fresh prompt |
| Arch | No matching page |
| Lift lobby | Page 7, ID 44 |

![One result for the visitor and photographer](../assets/illustrations/office-video/desk-reception-search-desk.png)

## Finish and check

Press Enter without typing a caption. Expect `Desk closed`. Open the CSV file again. The caption on page 5 still starts with a small l. If the output shows only one page for Lift, check the spelling in the file and make sure you started the new program. Restart the desk after changing the data.

[Look up a message](../wiki/caption-lookup.md) · [Course](../start/computer-to-c/lookup/index.md)

[Next exercise · Trace a photograph in two editions](../start/computer-to-c/lookup/14-compare-editions.md)
