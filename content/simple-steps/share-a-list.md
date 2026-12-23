<!--
Umicom Bits2Banking
File: content/simple-steps/share-a-list.md

PURPOSE:
Practise the checks taught in label-session.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Open a saved name in another run

In the interactive viewer, a new name lasts until you quit. This exercise keeps two names in a text file. You will close the program, inspect the file and ask for each statement in a separate run.

## 1. Prepare the practice folder

Main program · [label-session.c](../labs/native/score-series/label-session.c)

Save these supporting files in the same folder. [bounded.h](../labs/native/score-series/bounded.h) and [bounded.c](../labs/native/score-series/bounded.c) · [listing.h](../labs/native/score-series/listing.h) and [listing.c](../labs/native/score-series/listing.c) · [line-choice.h](../labs/native/score-series/line-choice.h) and [line-choice.c](../labs/native/score-series/line-choice.c) · [line-names.h](../labs/native/score-series/line-names.h) and [line-names.c](../labs/native/score-series/line-names.c) · [read-binding.h](../labs/native/score-series/read-binding.h) and [read-binding.c](../labs/native/score-series/read-binding.c) · [name-file.h](../labs/native/score-series/name-file.h) and [name-file.c](../labs/native/score-series/name-file.c)

Input for this exercise · [average-before.txt](../labs/native/score-series/average-before.txt)

Follow the [folder instructions](../start/computer-to-c/named-marks/00-files.md). Use a new folder if `labels-new.txt` already exists. Keep the text file called `average-before.txt` alongside your C files. Open it and read lines 9 and 10. Check that the addition comes first.

## 2. Build the program and save the two names

Choose the commands for your terminal. Type one line at a time. If compilation fails, stop and check the first diagnostic. After the save, look for `Saved 2 names` and status 0 before opening the file. If you see another status, stop there.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra label-session.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o label-session.exe
.\label-session.exe save sum=9 average=10
$LASTEXITCODE
Get-Content -LiteralPath labels-new.txt
.\label-session.exe open average
.\label-session.exe open sum
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra label-session.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o label-session
./label-session save sum=9 average=10
echo $?
cat labels-new.txt
./label-session open average
./label-session open sum
```

## 3. Read the file and the two statements

You should see a header and two rows.

```text
average-before.txt
sum=9
average=10
```

![Open a saved name in another run](../assets/illustrations/c-workshop/score-series/named-36-result.svg)

The first open command prints the division on line 10. The next one displays the addition on line 9. Try `open output` as the final two arguments. This name was never saved. The program returns 1 without printing a statement.

## 4. Check a failed save

1. Try the save command again in the same folder. On a library that supports exclusive creation, expect status 2 because the output name is taken. Keep the earlier file.
2. In a separate practice folder with the same input files, try `save sum=9 sum=10`. The program refuses the duplicate and returns 1 before writing.
3. If you get status 2 on your first attempt, check that the terminal is in the folder containing `average-before.txt` and that you can create a new file there.

[Worked lesson](../start/computer-to-c/named-marks/36-named-viewer.md) · [Episode 348](../videos/scripts/meet-umicom/348-named-viewer.md) · [Named bookmark lessons](../start/computer-to-c/named-marks/index.md)

<!-- The original description is retained with the earlier lesson below.

Practise a handover between two sessions using two names for one door and a different name for the ramp.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Leave a photo list for the next person

You want two visitors to meet at the same door. One has been told to look for **arrival**. The other has been told to look for **pickup**. Can you keep both instructions and give them the same picture?

## 1. Start in a fresh folder

Copy the [practice files](../start/computer-to-c/named-marks/00-files.md) and compile the [viewer](../start/computer-to-c/named-marks/36-named-viewer.md) there. Check that the folder contains `revised.csv` and has no `morning.txt` yet. If you already did this exercise, keep your earlier folder and use another copy.

## 2. Name the same door twice

Type one request at a time and press Enter after each. Pause after the question mark.

```text
12
+arrival
+pickup
21
+ramp
?
```

Read the three names. Both of the first two should have 12 beside them. The last should have 21. If a name has the wrong number, check which photograph you opened just before you named it. You can restart this practice run before you save.

![Example of two names sharing a photograph](../assets/illustrations/office-video/names-one-photo-desk.png)

## 3. Hand over the list

Type `s` and wait for `Ready`. Open `morning.txt` in your editor. Compare each line with this list.

```text
reception
arrival=12
pickup=12
ramp=21
```

A warning about creating a file may mean an earlier copy already exists. Inspect that file before continuing. When the four lines match, return to the viewer and press Enter on an empty line.

## 4. Take the other chair

Start the program again. This time, type the requests on the left and check the reply on the right.

| Type | Look for |
| --- | --- |
| `?` | No bookmarks |
| `r` | Ready |
| `@pickup` | Page 9, West door |
| `@ramp` | Page 6, Side ramp |
| `b` | Page 9, West door |
| `@arrive` | Unknown name |
| `f` | Page 6, Side ramp |
| `@arrival` | Page 9, West door |

Why did Forward still work? You asked for a name that was missing. The viewer kept your place until you chose an existing name. Press Enter on a blank line to close it.

[Check the commands](../wiki/named-marks.md) · [Return to the course](../start/computer-to-c/named-marks/index.md)

-->
