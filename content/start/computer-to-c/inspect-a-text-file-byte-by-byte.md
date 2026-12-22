---
hide:
  - footer
---

<!--
Umicom Bits2Banking
File: content/start/computer-to-c/inspect-a-text-file-byte-by-byte.md

PURPOSE:
Read the first bytes of a saved note and match them to the letters in the editor.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Inspect the bytes of a text file

Your editor shows `ABC`. A hexadecimal display lets you see the numbers that represent the same characters. The following commands only read your file.

## 1. Find the file

Open [the Letters folder in a terminal](../../lessons/00-getting-started/06-commands-without-mystery.md). Check that `letters.txt` contains ABC in uppercase. If you have not created the file, follow [Save a file and find it again](../../lessons/00-getting-started/03-files-folders-and-saving.md).

## 2. Read the bytes

**PowerShell**

```powershell
Format-Hex -LiteralPath .\letters.txt
```

**Bash on Linux or macOS**

```bash
od -An -tx1 -N 16 letters.txt
```

PowerShell shows a starting offset at the left of each row. Read the byte pairs to the right of that offset. The command in Bash hides the offset and displays up to sixteen bytes.

## 3. Compare the output

| Text | A | B | C |
| --- | --- | --- | --- |
| Hexadecimal | `41` | `42` | `43` |
| Decimal | 65 | 66 | 67 |

Look for the three adjacent bytes `41 42 43`. Four sixteens plus one unit makes decimal 65. Read the remaining pairs the same way.

A UTF-8 file may begin with `EF BB BF`, a byte order mark. A final line ending may add `0A` or `0D 0A`. If you see a zero byte between each of the letters, check the encoding in the editor. Save a separate copy as UTF-8 and compare the two files.

[Read the character table](06-bits-in-memory.md) · [Course contents](index.md)

<!-- Use the same three characters in the editor, saved file and character table. Keep the previous exercise for source review.
# See how a saved word is stored

An editor displays **Equipment**. A file viewer can show the numbers used to store those same letters. You can look at both views without changing the note.

## Prepare a file

1. Use the `return.txt` from [Introduction to Computers](../../lessons/00-getting-started/index.md). If you are starting here, open a plain-text editor, type `Equipment` exactly as shown, and save it as `return.txt` using UTF-8 if the editor offers an encoding choice.
2. Open the folder containing the file. Keep the editor open so you can compare the word with the terminal output.
3. [Open a terminal in that folder](../../lessons/00-getting-started/06-commands-without-mystery.md). Use the instructions for your own operating system below.

## Read the bytes

On **Windows**, type this in PowerShell and press Enter. Read the first row under the numbered columns. The value at the far left is the row’s starting position in the file.

```powershell
Format-Hex -LiteralPath 'return.txt'
```

On **Ubuntu or macOS**, type this in the terminal and press Enter. The command displays up to the first sixteen bytes as hexadecimal pairs, with the address column hidden.

```sh
od -An -tx1 -N 16 'return.txt'
```

## Match the letters

Look for these nine consecutive pairs. Each pair is one byte. Read across, beginning at the capital E.

| Letter | E | q | u | i | p | m | e | n | t |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| Hexadecimal | 45 | 71 | 75 | 69 | 70 | 6D | 65 | 6E | 74 |

The first pair, `45`, means four sixteens and five ones. That makes 69 in decimal. UTF-8 uses the value 69 for a capital E. A lowercase e has a different value, `65` in hexadecimal. Uppercase and lowercase hex digits mean the same thing, so `6d` and `6D` both match the letter m.

If the first three bytes are `EF BB BF`, start comparing at the fourth byte. Those three bytes are an optional UTF-8 marker. If you see `FF FE 45 00`, the file begins with a UTF-16 little-endian marker and a two-byte E. You can leave the file as it is. If the terminal cannot find the file, list the files in the folder and check its actual name.

[Return to lesson 6 · Store numbers, text and addresses](06-bits-in-memory.md) · [From computers to C · Course contents](index.md)


-->
