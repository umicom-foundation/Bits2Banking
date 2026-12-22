<!--
Umicom Bits2Banking
File: content/wiki/named-marks.md

PURPOSE:
Explain name limits, the difference between a bookmark and a visit, and replies in the final C viewer.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Photo viewer commands and messages

A **name** is a label you choose. The **photo number** identifies a picture in the reception collection. A **page** is where that picture appears in the guide you have open. A **visit** records a picture you opened during this run.

![The same letter on its own and after an at sign](../assets/illustrations/office-video/names-open-by-prefix-desk.png)

## What can I type?

Use one line per request in the [final viewer](../start/computer-to-c/named-marks/36-named-viewer.md).

| Request | Action |
| --- | --- |
| `12` | Open photo 12 in the revised guide. |
| `+west door` | Give the current picture the name west door. |
| `@west door` | Find that name and open its photo. |
| `?` | List the names and numbers in the order you added them. |
| `b` or `f` | Go back or forward one visit. |
| `s` | Create `morning.txt` in the current folder. |
| `r` | Read that file into an empty list. |
| Empty line | Exit. Unsaved names are lost. |

Choose up to four names. Use one to twelve lowercase English letters, digits or single spaces between words. Leave out spaces at the beginning and end. A picture can have several names. Each name refers to one picture. File entries take the form `west door=12`. Use numbers from 1 to 999 without leading zeroes.

## What went wrong?

| Reply | What to check next |
| --- | --- |
| Choose a photo first | Open a number before typing a plus sign and a name. Reading a list alone does not open a picture. |
| Name already used | Type `?` and check where the name already points. |
| Four places in use | All four slots are occupied. Try the [separate editing exercise](../start/computer-to-c/named-marks/16-close-the-gap.md) to see how to remove a card. |
| Unknown name | Compare your spelling, including spaces, with the list. |
| Photo missing | The name exists. Compare its number with the [pictures in this edition](../start/computer-to-c/named-marks/32-check-the-edition.md). |
| Check file access | Confirm your current directory and check whether you can read `morning.txt` there. |
| Expected reception | Check the collection on line one. |
| Open into an empty list | The current session already has bookmarks. Reading now would replace them. |
| Cannot create new file | Look for an earlier file and check whether the directory allows writing. |
| Check unfinished file | A write or close failed. Keep the session open while you inspect the file and record the names separately. |

[Practise a handover](../simple-steps/share-a-list.md) · [All lessons](../start/computer-to-c/named-marks/index.md)
