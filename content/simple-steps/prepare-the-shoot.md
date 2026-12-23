<!--
Umicom Bits2Banking
File: content/simple-steps/prepare-the-shoot.md

PURPOSE:
Practise the checks taught in utc-arguments.c with the same input and terminal commands.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare three readings in UTC

Start with the two conversions from RFC 3339. Use the same starting day for all three rows. These exercises compare whole minutes. They leave out seconds and do not look up time zones.

## 1. Predict the result

1. Read `18:50-04:00` as a local time with an offset of minus four hours. Take the signed offset away from the local time. That gives 22:50 UTC.
2. Repeat the calculation for `16:39-08:00`. Adding eight hours crosses midnight. Write down 00:39 and a day change of plus one.
3. The known offset in `22:50+00:00` is zero. Which other input gives this result?

## 2. Run the program

[Prepare the folder](../start/computer-to-c/two-cameras/00-files.md). Save the following files together.

Main program · [utc-arguments.c](../labs/native/score-series/utc-arguments.c)

Save these supporting files in the same folder. [minute-dial.h](../labs/native/score-series/minute-dial.h) and [minute-dial.c](../labs/native/score-series/minute-dial.c) · [utc-minute.h](../labs/native/score-series/utc-minute.h) and [utc-minute.c](../labs/native/score-series/utc-minute.c)

Compile first. If GCC reports an error, check the [list of files](../wiki/two-cameras.md). Enter the second command as a single line. Spaces separate readings, and the signs belong inside each reading.

**PowerShell on Windows**

```powershell
gcc -std=c17 -Wall -Wextra utc-arguments.c minute-dial.c utc-minute.c -o utc-arguments.exe
.\utc-arguments.exe 18:50-04:00 16:39-08:00 22:50+00:00
```

**Bash on Linux**

```bash
gcc -std=c17 -Wall -Wextra utc-arguments.c minute-dial.c utc-minute.c -o utc-arguments
./utc-arguments 18:50-04:00 16:39-08:00 22:50+00:00
```

![Compare the three converted readings](../assets/illustrations/c-workshop/score-series/offsets-08-result.svg)

## 3. Check one error

Replace the minute field in the second offset with 60. The program should say `Check reading 2` before displaying any converted times. Put the two zeros back. If it asks for three readings, check for a space before a sign.

[Worked lesson](../start/computer-to-c/two-cameras/08-morning-proof.md) · [Episode 452](../videos/scripts/meet-umicom/452-morning-proof.md) · [Chapter contents](../start/computer-to-c/two-cameras/index.md)

<!-- The original description is retained with the earlier lesson below.

Use the two practice files to check the print list, an unknown camera and a full tray.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
# Check the list before you hand over the prints

Use a scratch folder with [both lists and the shared files](../start/computer-to-c/two-cameras/00-files.md). Follow [the print program](../start/computer-to-c/two-cameras/08-morning-proof.md) to compile it. Leave the terminal open in the same folder.

## 1. Match the proof to the envelope

1. Run the program with `morning-shoot.txt`. Look across the second row below the heading. The time at the desk is 10:00. The original label is B 09:57. The last column says 3.
2. Go to line three in the input file. Read the camera letter, add three minutes and check your answer.
3. Check the first row too. It also reads 10:00. The original label is different. Keep both prints.

![Four corrected times with their original labels and line numbers](../assets/illustrations/office-video/shoot-morning-proof-result.png)

## 2. Try the visitor’s camera

Use one of these commands.

**PowerShell 7**

```powershell
.\morning-proof.exe unmarked-camera.txt
```

**Ubuntu Bash**

```bash
./morning-proof unmarked-camera.txt
```

You should see `Line 2  Check camera`. The program deliberately reports an error for this file. It has no reference reading for C. Keep the original letter. Guessing A or B could move the photograph to the wrong place in the list.

## 3. Find the last space in the tray

1. In your editor open `morning-shoot.txt`. Use **Save As** and choose `extra-prints.txt` in your practice folder. Check the new name on the editor tab.
2. Copy all four lines once and paste them below the originals. You should have eight lines with no empty line between the groups. Save.
3. Repeat the command in step 2 with `extra-prints.txt` as the filename. You should see eight rows below the heading. Equal readings keep their file order.
4. Add `A 10:12` as a ninth line. Save and run again. Expect `Line 9  Tray full`. There should be no new heading. Look below your latest command so you don’t mistake the earlier output for a new list.

The program reads one file and displays a proof. It does not write to a printer or save a new file.

[Help with replies](../wiki/two-cameras.md) · [Course](../start/computer-to-c/two-cameras/index.md)

[Save the checked list](../start/computer-to-c/print-report/index.md) in a new file.

-->
