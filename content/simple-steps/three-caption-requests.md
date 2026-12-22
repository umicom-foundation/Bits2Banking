<!--
Umicom Bits2Banking
File: content/simple-steps/three-caption-requests.md

PURPOSE:
Make the same request with three different matching rules and verify all the returned pages.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Three ways to ask for Lift

Use [the nine-page file](../start/computer-to-c/lookup/00-files.md#receptioncsv). The headings on pages 2, 4, 5, 7 and 9 all contain the same four letters. You can check the results by covering each part of a heading with a strip of paper.

1. Save and compile [desk-matches.c](../start/computer-to-c/lookup/06-desk-matches.md). Its request is already LIFT.
2. Save and compile [desk-prefix.c](../start/computer-to-c/lookup/08-desk-prefix.md). It accepts an argument.
3. Save and compile [part-of-caption.c](../start/computer-to-c/lookup/09-part-of-caption.md). It also accepts an argument.
4. Stop if a compile command fails. Once you have the three programs, run them one at a time.

**PowerShell**

```powershell
.\desk-matches.exe
.\desk-prefix.exe Lift
.\part-of-caption.exe Lift
```

**Bash**

```bash
./desk-matches
./desk-prefix Lift
./part-of-caption Lift
```

| Question | Expected pages | Why it changes |
| --- | --- | --- |
| Is Lift the whole heading? | 2, 4, 5 | These three agree after changing the case |
| Does it start with Lift? | 2, 4, 5, 7 | Lift lobby starts with those letters |
| Does it contain Lift? | 2, 4, 5, 7, 9 | Bay lift ends with them |

![The opening letters of three captions](../assets/illustrations/office-video/desk-desk-prefix-desk.png)

Try `"Lift l"` with the prefix program. Only page 7 fits. A prefix can stop in the middle of a word. If your first result starts with East entry, put the original LIFT request back into desk-matches.c and build it again.

[Take two calls](take-two-calls.md) · [Course](../start/computer-to-c/lookup/index.md)
