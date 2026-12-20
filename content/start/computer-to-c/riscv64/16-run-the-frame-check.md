<!--
Umicom Bits2Banking
File: content/start/computer-to-c/riscv64/16-run-the-frame-check.md

PURPOSE:
Run the frame checker and verify its output against two source images.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# 16. Run the frame checker on both pictures

You have the original diagram and the report. Before you open the video editor, use the program to check the space around each picture. Keep the sketch from [lesson 5](05-centre-a-picture.md) beside you.

## Get the files ready

1. [Prepare the folder](../../../simple-steps/prepare-the-frame-lab.md) with both pictures and the tools.
2. [Open the four source files](frame-checker-source.md). Start with `place_picture.s` and follow the calls to the three smaller files.
3. [Assemble and link the program](../../../simple-steps/build-the-frame-checker.md). Return here when you have `place_picture` in your practice folder.

## Check a picture with no margins

In Ubuntu Bash enter the following two lines in order.

```bash
qemu-riscv64 ./place_picture < record-layout.png
printf '%s\n' "$?"
```

The shell opens the file for reading. The `<` sign feeds its contents into the program's standard input. If the terminal seems to be waiting, check whether you left out the redirection. Press Ctrl+C to cancel and enter the full command.

![The first terminal run shows zero on all four sides and exit status zero.](../../../assets/illustrations/office-video/frame-terminal.png)

All four margins should be zero. The status should also be zero. The margins describe the space. The status tells you whether the program completed successfully.

## Check the grid

```bash
qemu-riscv64 ./place_picture < c-release-grid.png
printf '%s\n' "$?"
```

![The second run reports left and right 190, top 148 and bottom 149.](../../../assets/illustrations/office-video/frame-result.png)

Read `0190` as 190 pixels. Use the horizontal and vertical sums on the screen to check your result. In an editor that measures from the top left of both the frame and the image, enter 190 for the horizontal position and 148 for the vertical position. Leave the image at its original size.

## Make sure you can explain the answer

Which part of the program decided there should be 149 pixels at the bottom? The reader supplied 423. The placement calculation subtracted 423 from 720, then took 148 from the spare 297. The text routine only turned that last answer into `0149`.

No new picture is saved by this program. It reads the prefix and prints a placement suggestion. [Try a short file and a picture one row too tall](../../../simple-steps/check-frame-results.md) before using it with your own illustrations. If you see a different message, look it up in the [picture reader reference](../../../wiki/picture-reader.md).

[Previous](15-write-four-digits.md) · [Next · Compare the same calculation in five languages](compare-width-readers.md) · [RV64 contents](index.md)

[Office script 46](../../../videos/scripts/meet-umicom/46-check-the-placement.md) · [Follow the bytes through the shell](../../../lessons/02-programming/shell-practice/04-count-a-prefix.md)
