<!--
Umicom Bits2Banking
File: content/wiki/partial-names.md

PURPOSE:
Connect each file exercise with its source files and compiler inputs.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Which files do I need for the partial name search programs?

## Which files go together?

Start with the main program in your lesson. Save each linked header and source file beside it. Include the supporting C files in the compiler command. A header tells the compiler what a function looks like. The matching C file supplies the function.

| Module | What to look for |
| --- | --- |
| [search-key.h](../labs/native/score-series/search-key.h) · [search-key.c](../labs/native/score-series/search-key.c) | Read the trimming loop, then follow the temporary copy through the length and spelling checks. |
| [line-names.h](../labs/native/score-series/line-names.h) · [line-names.c](../labs/native/score-series/line-names.c) | Start with valid_name. Each label has room for eight lowercase letters and a terminating zero. The table keeps the count next to four rows. |
| [bounded.h](../labs/native/score-series/bounded.h) · [bounded.c](../labs/native/score-series/bounded.c) | This reader consumes a complete line, even when it has too many characters. Check the reply before using the string. |
| [listing.h](../labs/native/score-series/listing.h) · [listing.c](../labs/native/score-series/listing.c) | Each row stores one source line. Look at line_at to see why source line 10 is stored at index 9. |
| [line-choice.h](../labs/native/score-series/line-choice.h) · [line-choice.c](../labs/native/score-series/line-choice.c) | The number reader checks a complete decimal string and the upper limit. We only need line_number from this module here. |
| [read-binding.h](../labs/native/score-series/read-binding.h) · [read-binding.c](../labs/native/score-series/read-binding.c) | Find the separator, check the two fields and copy the completed entry into the caller’s structure. |
| [name-file.h](../labs/native/score-series/name-file.h) · [name-file.c](../labs/native/score-series/name-file.c) | Begin with load_names. It reads a header and then one request per line. The writing and comparison functions are used later. |
| [label-matches.h](../labs/native/score-series/label-matches.h) · [label-matches.c](../labs/native/score-series/label-matches.c) | Compare names in three ways. Save the matching pairs together and check a row before using it. |
| [jump-list.h](../labs/native/score-series/jump-list.h) · [jump-list.c](../labs/native/score-series/jump-list.c) | The cursor identifies the current visit. Going back changes the cursor while keeping the later visit available. |
| [query-list.h](../labs/native/score-series/query-list.h) · [query-list.c](../labs/native/score-series/query-list.c) | Read complete requests from the stream supplied by the caller. Report the count for every valid term. |

## Reading a diagnostic

* A missing header usually means a file is absent from the source folder. Check the name and extension.
* If a function is undefined at link time, check each C filename against the command below.
* If main is defined twice, check whether you included another lesson’s program.
* If a data file cannot be opened, look at the terminal’s current folder. A relative name is resolved there.

## Build one example

Choose the row for your lesson. In PowerShell, add `.exe` to the output name. The linked lesson shows the exact run arguments and expected result.

| Lesson | GCC command |
| --- | --- |
| [353. Compare the first two letters of a name](../start/computer-to-c/partial-names/01-remember-east.md) | `gcc -std=c17 -Wall -Wextra prefix-pair.c -o prefix-pair` |
| [354. Measure the prefix with strlen](../start/computer-to-c/partial-names/02-use-typed-length.md) | `gcc -std=c17 -Wall -Wextra prefix-size.c -o prefix-size` |
| [355. Compare a short name with a longer request](../start/computer-to-c/partial-names/03-shorter-label.md) | `gcc -std=c17 -Wall -Wextra prefix-end.c -o prefix-end` |
| [356. Decide what an empty search should do](../start/computer-to-c/partial-names/04-nothing-typed.md) | `gcc -std=c17 -Wall -Wextra empty-prefix.c -o empty-prefix` |
| [357. Find every name with the same beginning](../start/computer-to-c/partial-names/05-keep-looking.md) | `gcc -std=c17 -Wall -Wextra every-prefix.c -o every-prefix` |
| [358. Number the matches in order](../start/computer-to-c/partial-names/06-which-card.md) | `gcc -std=c17 -Wall -Wextra prefix-rows.c -o prefix-rows` |
| [359. Find a fragment anywhere with strstr](../start/computer-to-c/partial-names/07-lift-anywhere.md) | `gcc -std=c17 -Wall -Wextra inside-name.c -o inside-name` |
| [360. Locate a match by its byte offset](../start/computer-to-c/partial-names/08-where-it-starts.md) | `gcc -std=c17 -Wall -Wextra match-offset.c -o match-offset` |
| [361. Print only the matching letters](../start/computer-to-c/partial-names/09-print-the-hit.md) | `gcc -std=c17 -Wall -Wextra match-width.c -o match-width` |
| [362. Put brackets around a match](../start/computer-to-c/partial-names/10-frame-the-match.md) | `gcc -std=c17 -Wall -Wextra frame-name.c -o frame-name` |
| [363. Find the next occurrence of a letter](../start/computer-to-c/partial-names/11-little-word.md) | `gcc -std=c17 -Wall -Wextra count-letters.c -o count-letters` |
| [364. Count names and occurrences separately](../start/computer-to-c/partial-names/12-one-row-per-name.md) | `gcc -std=c17 -Wall -Wextra one-name-once.c -o one-name-once` |
| [365. Make a lowercase copy of the request](../start/computer-to-c/partial-names/13-cases-on-paper.md) | `gcc -std=c17 -Wall -Wextra lower-fragment.c -o lower-fragment` |
| [366. Trim spaces only at the ends](../start/computer-to-c/partial-names/14-space-pending.md) | `gcc -std=c17 -Wall -Wextra trim-query.c -o trim-query` |
| [367. Validate a search term before using it](../start/computer-to-c/partial-names/15-search-spelling.md) | `gcc -std=c17 -Wall -Wextra prepare-query.c search-key.c line-names.c -o prepare-query` |
| [368. Find a prefix in a saved list](../start/computer-to-c/partial-names/16-saved-starts.md) | `gcc -std=c17 -Wall -Wextra saved-prefix.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o saved-prefix` |
| [369. Compare three search modes](../start/computer-to-c/partial-names/17-three-modes.md) | `gcc -std=c17 -Wall -Wextra three-searches.c label-matches.c line-names.c -o three-searches` |
| [370. Keep two names for the same line](../start/computer-to-c/partial-names/18-two-labels-one-photo.md) | `gcc -std=c17 -Wall -Wextra shared-target.c label-matches.c line-names.c -o shared-target` |
| [371. Read a search term from the keyboard](../start/computer-to-c/partial-names/19-ask-the-list.md) | `gcc -std=c17 -Wall -Wextra ask-fragment.c bounded.c search-key.c label-matches.c line-names.c -o ask-fragment` |
| [372. Check a row number before using it](../start/computer-to-c/partial-names/20-choose-a-line.md) | `gcc -std=c17 -Wall -Wextra result-number.c label-matches.c line-names.c -o result-number` |
| [373. Read a complete decimal choice](../start/computer-to-c/partial-names/21-read-my-choice.md) | `gcc -std=c17 -Wall -Wextra parse-menu.c bounded.c line-choice.c label-matches.c line-names.c -o parse-menu` |
| [374. Follow a name after the table changes order](../start/computer-to-c/partial-names/22-card-moved.md) | `gcc -std=c17 -Wall -Wextra moved-label.c label-matches.c line-names.c -o moved-label` |
| [375. Check whether the saved number changed](../start/computer-to-c/partial-names/23-different-pair.md) | `gcc -std=c17 -Wall -Wextra changed-label.c label-matches.c line-names.c -o changed-label` |
| [376. Print the selected source statement](../start/computer-to-c/partial-names/24-open-the-answer.md) | `gcc -std=c17 -Wall -Wextra open-statement.c bounded.c listing.c label-matches.c line-names.c -o open-statement` |
| [377. Check that a source line is available](../start/computer-to-c/partial-names/25-missing-from-pocket.md) | `gcc -std=c17 -Wall -Wextra missing-statement.c label-matches.c line-names.c listing.c bounded.c -o missing-statement` |
| [378. Return to the previous source line](../start/computer-to-c/partial-names/26-search-and-back.md) | `gcc -std=c17 -Wall -Wextra back-to-input.c label-matches.c line-names.c jump-list.c -o back-to-input` |
| [379. Replace old results on every search](../start/computer-to-c/partial-names/27-clear-old-answers.md) | `gcc -std=c17 -Wall -Wextra fresh-results.c label-matches.c line-names.c -o fresh-results` |
| [380. Narrow a search one letter at a time](../start/computer-to-c/partial-names/28-one-more-letter.md) | `gcc -std=c17 -Wall -Wextra narrow-prefix.c label-matches.c line-names.c -o narrow-prefix` |
| [381. Complete the part shared by every result](../start/computer-to-c/partial-names/29-finish-the-start.md) | `gcc -std=c17 -Wall -Wextra common-start.c label-matches.c line-names.c -o common-start` |
| [382. Sort the menu without moving the saved rows](../start/computer-to-c/partial-names/30-sort-the-menu.md) | `gcc -std=c17 -Wall -Wextra ordered-menu.c label-matches.c line-names.c -o ordered-menu` |
| [383. Move a whole-name match to the front](../start/computer-to-c/partial-names/31-exact-on-top.md) | `gcc -std=c17 -Wall -Wextra exact-first.c label-matches.c line-names.c -o exact-first` |
| [384. Check the source filename before searching](../start/computer-to-c/partial-names/32-only-this-guide.md) | `gcc -std=c17 -Wall -Wextra check-source-name.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c -o check-source-name` |
| [385. Open a line only for a unique match](../start/computer-to-c/partial-names/33-one-candidate.md) | `gcc -std=c17 -Wall -Wextra unique-choice.c label-matches.c line-names.c -o unique-choice` |
| [386. Separate a search command from its text](../start/computer-to-c/partial-names/34-request-mark.md) | `gcc -std=c17 -Wall -Wextra slash-query.c search-key.c line-names.c -o slash-query` |
| [387. Distinguish a source line from a result row](../start/computer-to-c/partial-names/35-number-or-row.md) | `gcc -std=c17 -Wall -Wextra row-or-line.c label-matches.c line-names.c bounded.c line-choice.c -o row-or-line` |
| [388. Read the whole request after an overlong line](../start/computer-to-c/partial-names/36-unfinished-line.md) | `gcc -std=c17 -Wall -Wextra read-fragment.c bounded.c -o read-fragment` |
| [389. Check the expected number of matches](../start/computer-to-c/partial-names/37-count-the-replies.md) | `gcc -std=c17 -Wall -Wextra count-results.c label-matches.c line-names.c -o count-results` |
| [390. Check the position of a highlight](../start/computer-to-c/partial-names/38-verify-highlights.md) | `gcc -std=c17 -Wall -Wextra check-offsets.c -o check-offsets` |
| [391. Use the same search loop for a file and the keyboard](../start/computer-to-c/partial-names/39-two-readers.md) | `gcc -std=c17 -Wall -Wextra repeat-query.c query-list.c search-key.c label-matches.c line-names.c bounded.c -o repeat-query` |
| [392. Find and open a statement from the keyboard](../start/computer-to-c/partial-names/40-search-the-guide.md) | `gcc -std=c17 -Wall -Wextra view-by-fragment.c bounded.c listing.c line-choice.c line-names.c read-binding.c name-file.c search-key.c label-matches.c -o view-by-fragment` |

[All partial name search lessons](../start/computer-to-c/partial-names/index.md)

<!-- The original description is retained with the earlier lesson below.

Look up the keyboard commands, limits and messages for the photo search example.


-->
<!-- The worked program above connects this step to the chapter exercise. The previous edition is retained here for review.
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

-->
