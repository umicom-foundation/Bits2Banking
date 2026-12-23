<!--
Umicom Bits2Banking
File: content/simple-steps/combine-photo-lists.md

PURPOSE:
Practise the checks taught in verify-combined.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Combine two lists and check what each name opens

Write the statements for lines 9, 10 and 11 on paper. Use them to check the file you are about to create. Keep both original lists.

## 1. Read the two inputs

Main program · [verify-combined.c](../labs/native/score-series/verify-combined.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [listing.h](../labs/native/score-series/listing.h) and [listing.c](../labs/native/score-series/listing.c) · [line-choice.h](../labs/native/score-series/line-choice.h) and [line-choice.c](../labs/native/score-series/line-choice.c) · [line-names.h](../labs/native/score-series/line-names.h) and [line-names.c](../labs/native/score-series/line-names.c) · [read-binding.h](../labs/native/score-series/read-binding.h) and [read-binding.c](../labs/native/score-series/read-binding.c) · [name-file.h](../labs/native/score-series/name-file.h) and [name-file.c](../labs/native/score-series/name-file.c) · [combine-names.h](../labs/native/score-series/combine-names.h) and [combine-names.c](../labs/native/score-series/combine-names.c)

Input for this exercise · [average-before.txt](../labs/native/score-series/average-before.txt) · [base-names.txt](../labs/native/score-series/base-names.txt) · [output-names.txt](../labs/native/score-series/output-names.txt)

Use a [fresh folder](../start/computer-to-c/named-marks/00-files.md) without `combined-new.txt`. Check that both headers say `average-before.txt`. Start with the two lines below the header in `base-names.txt`. Now compare each entry in `output-names.txt`.

| Entry in the second file | Decision |
| --- | --- |
| `average=10` | Already present with the same number. Keep the first occurrence. |
| `output=11` | A new name. Add it after average. |

## 2. Build and run the comparison

Use one terminal. Wait for the compiler to finish successfully before running the program. Inspect the new file only after the program returns 0.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra verify-combined.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c combine-names.c -o verify-combined.exe
.\verify-combined.exe
$LASTEXITCODE
Get-Content -LiteralPath combined-new.txt
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra verify-combined.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c combine-names.c -o verify-combined
./verify-combined
echo $?
cat combined-new.txt
```

![Read the reopened source](../assets/illustrations/c-workshop/score-series/named-40-result.svg)

## 3. Check all three statements

1. In the new file, check the header and the three names in order. Only one entry should have the spelling `average`.
2. Look at the corresponding source statements in the terminal. The expression for the sum should contain three operands. The division should use `3.0`.
3. The last line should display the average. Look for `average` after the comma in the call to `printf`.

## 4. Diagnose a wrong destination

Try `output=6` instead of `output=11` in a separate copy of the second input. Use another fresh folder for the result. Check the last statement. The program may report success even though output opens the prompt. Its comparison checks that the saved file preserves the entries it received.

If the command returns 1, check for a [name conflict](../start/computer-to-c/named-marks/39-stop-at-a-clash.md) or a [full table](../start/computer-to-c/named-marks/38-combine-two-lists.md). For status 2 check the two filenames, their headers, each entry and the output path. Work on copies so you can always compare your changes with the original input.

[Worked lesson](../start/computer-to-c/named-marks/40-third-copy.md) · [Episode 352](../videos/scripts/meet-umicom/352-third-copy.md) · [Named bookmark lessons](../start/computer-to-c/named-marks/index.md)

<!-- The original description is retained with the earlier lesson below.

Work out which change on a visiting team’s list prevents a combined copy from being saved.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Bring two bookmark lists together

The morning desk has three names. The evening team brings two more. Start with the original files and work on copies. You will use the [program from the last lesson](../start/computer-to-c/named-marks/40-third-copy.md). It writes to a third file so both teams can still consult their own lists.

## 1. Predict the result

Keep `front-desk.txt` as the first list. Copy `desk-switch.txt` to `trial.txt`. Change only the second input name in the program from `desk-visit.txt` to `trial.txt` and save the program. Use a folder that does not contain `together.txt`.

![The last arrival card points to the ramp instead of the door](../assets/illustrations/office-video/names-stop-at-a-clash-desk.png)

On paper, trace these questions for each card.

1. Is the name already there? If it is, check the photo number.
2. If the numbers agree, go on to the next card. If they differ, stop and ask which picture is intended.
3. If the name is new, check for an empty place before copying it.
4. Only when every card fits can the program write the result.

## 2. Try the evening list

Compile and run the program using the commands from the lesson. Expect `Card 2  Name already used`. Find the two numbers for arrival. Check that no output file has appeared.

## 3. Give the ramp a different name

Change the last line in `trial.txt` to `side=21`. Save just that text file. Run the program again. You can use the same executable because you changed the data.

This time you should see `Card 2  Four places in use`. The first new name used the last free place in the working copy. You have solved the naming problem, but two new names still need two places.

## 4. Agree on one name

The morning list already calls picture 21 ramp. Suppose the evening team agrees to use that name. Change `side=21` to `ramp=21` and repeat the run. The file should now read

```text
reception
arrival=12
window=17
ramp=21
east=8
```

If the program cannot create the new file, look for an earlier copy and check the folder. Compare the first two lists with the result. Which name came from the evening team? East is the only addition. The other three keep their original positions.

[Read the first comparison again](../start/computer-to-c/named-marks/37-compare-a-pair.md) · [Course contents](../start/computer-to-c/named-marks/index.md)

[Find a picture from part of its name](../start/computer-to-c/partial-names/index.md) when several people have added bookmarks.

-->
