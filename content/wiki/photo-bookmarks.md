<!--
Umicom Bits2Banking
File: content/wiki/photo-bookmarks.md

PURPOSE:
Distinguish page numbers, photo IDs, list positions and unsuccessful bookmark searches.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Photograph bookmarks

| Term | What it identifies | Example |
| --- | --- | --- |
| Collection | The guide series that assigns the IDs | Reception and Studio can each have a 17. |
| Edition | A particular arrangement of those pictures | The pocket guide includes fewer photographs. |
| ID | One photograph within its own collection | Reception 17 is the north lift. |
| Page | Where a photograph appears in this edition | The revision puts 17 on page 3. |
| Index in a C array | How many positions to move from the start | Page 3 uses index 2. |
| Stop | When the reader wants a photograph | Two stops can refer to one photo. |

## Which reply did you get?

- **Check the number** means the text did not fit this guide’s format. Read the last character again.
- **No matching picture** means the number was valid and the guide opened. Check which edition you are using.
- **Different guide** means you selected another collection. Find the correct series before searching again.
- **No such original page** refers to the earlier edition even if the revised one has more pages.
- **Cannot search** means the file itself needs attention. Check the path or inspect the reported issue. A rejected guide cannot establish that a photo is missing.

## How long does a bookmark last?

The copy in `struct PhotoMark` outlives the open album while that variable is still in scope. A local variable alone will not save the bookmark for tomorrow. A pointer returned by `album_find` depends on the original album remaining available and unchanged.

[Read the old bookmark](../simple-steps/recover-a-bookmark.md) · [Return to the lessons](../start/computer-to-c/bookmarks/index.md)
