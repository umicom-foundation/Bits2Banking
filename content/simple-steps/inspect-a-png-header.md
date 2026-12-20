<!--
Umicom Bits2Banking
File: content/simple-steps/inspect-a-png-header.md

PURPOSE:
Open a local PNG in a byte display without altering the file.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Read the first 24 bytes of a PNG

Pick up the illustration of the four-byte report. This time we'll look inside the picture file itself. You'll use a terminal to display the beginning of the file. You can also read the example output on this page.

## 1. Save the original picture

1. Open [record-layout.png](../assets/illustrations/office-video/record-layout.png). Check that you can see the heading **A four-byte copy report**.
2. Right-click the picture, or Control-click on a Mac. Choose **Save image as** or the equivalent option in your browser.
3. Make a new folder called `PicturePractice` in a place you can find again. Save the image there as `record-layout.png`. If the folder already contains a file with that name, use a fresh folder so you keep the earlier copy.
4. Check the name in the folder. A screenshot of the page will have its own header and may have different dimensions.

## 2. Open a terminal in that folder

On Windows, open [PowerShell 7](powershell-setup.md). In File Explorer, open the practice folder. Click the address bar and copy the path. In PowerShell type `Set-Location -LiteralPath `, a space and an opening double quote. Paste the folder path, close the quote and press Enter. Run `Get-ChildItem -Name`. You should see `record-layout.png`.

On Linux or macOS, open Terminal. Type `bash` and press Enter. Type `cd` and a space, then drag the practice folder into the terminal to insert its path. Press Enter. If your terminal doesn't accept a dropped folder, type its full path in double quotes after the space. Run `ls` and find `record-layout.png`.

## 3. Use the line for your terminal

**PowerShell 7**

```powershell
Format-Hex -LiteralPath "./record-layout.png" -Count 24
```

**Bash with od**

```bash
od -Ax -t x1 -N 24 "./record-layout.png"
```

Both commands stop after 24 bytes. In Bash, `-Ax` prints the row offset in hex. The `x1` displays each byte separately. Neither command writes to the picture.

## 4. Compare the bytes

```text
00000000   89 50 4E 47 0D 0A 1A 0A 00 00 00 0D 49 48 44 52
00000010   00 00 05 00 00 00 02 D0
```

Your headings and spacing may differ. Lowercase `d0` means the same as `D0`. If `od` ends with a short line reading `000018`, that's the next offset, 24 in decimal.

- **File not found.** List the files again. Use the exact name, including any number added by your browser.
- **PowerShell doesn't recognise Count.** Check `$PSVersionTable.PSVersion`. Use PowerShell 7 for this exercise.
- **The first eight bytes differ.** Check whether the saved item is a web page or a converted image. Use the original PNG link in step 1.
- **The last eight bytes differ.** Check which picture you saved. A resized copy can be a PNG with a different width or height.

[Identify the fields](../start/computer-to-c/06d-identify-a-png.md) · [Find the dimensions](../start/computer-to-c/06e-read-image-dimensions.md) · [How to read a byte display](read-a-byte-display.md)
