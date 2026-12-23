<!--
Umicom Bits2Banking
File: content/simple-steps/three-caption-requests.md

PURPOSE:
Practise the checks taught in contains-name.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Find the start of printf in four different names

Write down `fprintf`, `printf`, `snprintf` and `sprintf`. Underline the letters `printf` in each name and count how many letters come before the underline.

## 1. Save the files in the same folder

Main program · [contains-name.c](../labs/native/score-series/contains-name.c)

Save these supporting files in the same folder. [io-names.h](../labs/native/score-series/io-names.h) and [io-names.c](../labs/native/score-series/io-names.c)

Open `io-names.c` and find the nine names in the table. Read them in order. The program will print only names that contain your search text.

## 2. Compare your offsets with the output

Compile first. If you see an error, check the filenames before running the program.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra contains-name.c io-names.c -o contains-name.exe
.\contains-name.exe printf
.\contains-name.exe scanf
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra contains-name.c io-names.c -o contains-name
./contains-name printf
./contains-name scanf
```

![Check every offset](../assets/illustrations/c-workshop/score-series/lookup-09-result.svg)

The first run should give 1, 0, 2 and 1. The next one finds `fscanf`, `scanf` and `sscanf` with offsets 1, 0 and 1.

## 3. Check what zero means

Look at the row for `scanf`. Zero means that the first letter matched at the start. Run the program with `strlen`. It should print no names. If a pointer is null, the subtraction must be skipped.

[Worked lesson](../start/computer-to-c/lookup/09-part-of-caption.md) · [Episode 252](../videos/scripts/meet-umicom/252-part-of-caption.md) · [String and keyword lessons](../start/computer-to-c/lookup/index.md)

<!-- The original description is retained with the earlier lesson below.

Make the same request with three different matching rules and verify all the returned pages.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
