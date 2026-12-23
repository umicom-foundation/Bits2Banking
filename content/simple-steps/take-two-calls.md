<!--
Umicom Bits2Banking
File: content/simple-steps/take-two-calls.md

PURPOSE:
Practise the checks taught in search-io.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare exact, prefix and substring matches

A complete name answers a different question from the first few letters of a name. Keep the search text unchanged while comparing the three methods.

## 1. Mark the matches before running the code

Main program · [search-io.c](../labs/native/score-series/search-io.c)

Save these supporting files in the same folder. [io-names.h](../labs/native/score-series/io-names.h) and [io-names.c](../labs/native/score-series/io-names.c)

In `io-names.c`, look for the nine function names. Write down any name that equals `print`. Then look for those that begin with it. Finally underline the letters `print` anywhere they occur.

## 2. Compare two requests

Use the compiler command for your terminal. Stop if the build reports an error.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra search-io.c io-names.c -o search-io.exe
.\search-io.exe print
.\search-io.exe SCAN
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra search-io.c io-names.c -o search-io
./search-io print
./search-io SCAN
```

![Read the counts in order](../assets/illustrations/c-workshop/score-series/lookup-12-result.svg)

Read the count at the end of each section. For `print` expect 0, 1 and 4. For `SCAN` expect 0, 1 and 3. The second request becomes `scan` before any comparison.

## 3. Locate a difference

If the last count is too small, look at the comparison for `PART`. It needs to find a match after the first character. If `SCAN` gives no results at all, compare the entered spelling with the key passed to `show_names`.

[Worked lesson](../start/computer-to-c/lookup/12-reception-search.md) · [Episode 255](../videos/scripts/meet-umicom/255-reception-search.md) · [String and keyword lessons](../start/computer-to-c/lookup/index.md)

<!-- The original description is retained with the earlier lesson below.

Rehearse two calls, an invalid request and an empty answer in one session.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
