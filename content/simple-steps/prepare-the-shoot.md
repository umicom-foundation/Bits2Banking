<!--
Umicom Bits2Banking
File: content/simple-steps/prepare-the-shoot.md

PURPOSE:
Use the two practice files to check the print list, an unknown camera and a full tray.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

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
