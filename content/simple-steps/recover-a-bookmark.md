<!--
Umicom Bits2Banking
File: content/simple-steps/recover-a-bookmark.md

PURPOSE:
Recover an old page-only bookmark and use a second guide to check it.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Recover a bookmark from a page number

A caller asks for the photograph on page 5 of the first edition. You have a revised copy. Open the [two lists](../start/computer-to-c/bookmarks/00-files.md#receptioncsv) and keep the column headings visible.

## 1. Find the number on paper

1. Start below `id,title` in the original. Count down five photographs. You should reach `42,lift`.
2. Cover the page number. Look only for 42 in the revised list. Count the photographs from the top again.
3. Read the revised page 5 as well. It shows 44, Lift lobby. If your answer was 5, you followed the page instead of the photograph.

## 2. Ask the program

Compile [Move a bookmark](../start/computer-to-c/bookmarks/12-move-a-bookmark.md). Stay in the same folder. Leave the source files alone and change only the argument.

**PowerShell**

```powershell
.\move-a-bookmark.exe 5
```

**Ubuntu Bash**

```bash
./move-a-bookmark 5
```

Read the three lines from the top. The picture number stays the same.

```text
Picture 42
Before  5  lift
Now     4  lift
```

## 3. Check a second request

Try page 4. Which two details change? Compare your answer with the bookmarks below.

![Photo 17 changes page and caption in the revised guide](../assets/illustrations/office-video/bookmark-move-a-bookmark-result.png)

If the caller cannot identify the original edition, ask for the number on the original print. A page by itself cannot identify the same photograph in every book.

[Practise a longer route](read-a-photo-route.md) · [Course contents](../start/computer-to-c/bookmarks/index.md)
