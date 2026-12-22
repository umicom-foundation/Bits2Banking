<!--
Umicom Bits2Banking
File: content/simple-steps/combine-photo-lists.md

PURPOSE:
Work out which change on a visiting team’s list prevents a combined copy from being saved.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
