<!--
Umicom Bits2Banking
File: content/wiki/partial-names.md

PURPOSE:
Look up the keyboard commands, limits and messages for the photo search example.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Photo viewer commands

Open [the viewer](../start/computer-to-c/partial-names/40-search-the-guide.md) with `visit-names.txt` and `revised.csv`. Type one request at a time and press Enter. The examples use the names supplied with the lesson.

| To do this | Type | What to look for |
| --- | --- | --- |
| Find names starting with ea | `:ea` | Two names, entry and lobby |
| Look for obb anywhere | `/obb` | The middle of lobby |
| Find a complete word | `=lift` | north lift |
| Open the first match | `#1` | A page and its caption |
| Open a saved name directly | `@east entry` | Page 1 |
| Open a photo by number | `44` | Page 5 |
| Go back or forward | `b` or `f` | A picture you opened |
| List saved bookmarks | `?` | The saved names in their original order |
| Ask to add a name to the current photo | `+door` | Requires space on the shelf. The supplied four-card list is full. |
| Leave the viewer | Press Enter on a blank line | The last photo number if you opened a picture |

## Which number do I type?

In `2  [east] lobby  44`, `#2` chooses a row and `44` opens the photo directly. The square brackets mark the letters you searched for. Leave them out when typing a name. The exact label appears first when available. The other matches follow in alphabetical order.

## When a command needs another try

- **Type part of a name.** Include a letter or digit after the search symbol. Use `?` if you want all the names.
- **No matching names.** Shorten the text or try a slash. For example, `=lob` finds no complete word, but `/lob` finds the lobby.
- **Search for a name first.** Search again after listing all names, trying to add a name or entering a rejected line.
- **Outside this menu.** Use a number shown on the left of the latest results.
- **No visit in that direction.** A search alone does not add a visit. Open a second photograph before going back.

The line reader accepts 16 printable ASCII characters, including the command. Search text can contain English letters, digits and spaces. The viewer folds capitals to lowercase, trims outside spaces and reduces spaces between words to one. The result can use up to 12 characters. Exact lookup with `@` uses the saved spelling. Work stays in memory until you leave.

[Practise with two views of the entrance](../simple-steps/choose-a-bookmark.md) · [Course contents](../start/computer-to-c/partial-names/index.md)
