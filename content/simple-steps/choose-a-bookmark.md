<!--
Umicom Bits2Banking
File: content/simple-steps/choose-a-bookmark.md

PURPOSE:
Practise choosing a photograph and returning to it using the keyboard.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Compare two photographs from the keyboard

A new sign is due to go up. You have a photograph taken outside and a second taken inside the lobby. You want the number of the outside picture to send to the photographer.

1. Follow [the viewer lesson](../start/computer-to-c/partial-names/40-search-the-guide.md) to compile and start `search-the-guide`. Leave the terminal open.
2. Type `:ea` and press Enter. The colon asks for names that **start** with the next letters. Find the two names that start with ea.
3. Read the line containing `entry`. Look at both numbers. On this list 1 is the row and 8 is the photo number.
4. Type `#1` and press Enter. You should see `Page 1  East entry`. Keep that number 8 beside you.

![The first row leads to photo 8 and the second to 44](../assets/illustrations/office-video/find-search-the-guide-desk.png)

## Find the view from inside

1. Type `/obb`. The slash means those letters can be anywhere. You should see `1  east l[obb]y  44`.
2. Type `#1` again. This time you should see `Page 5  Lift lobby`. Your bookmark is called east lobby. The photograph has a different caption.
3. Type `b` to go back. Look for `East entry` again. Type `f` to move forward and check the lobby once more.
4. Type `b` and press Enter. Now press Enter on an empty line. The closing message should read `Last photo 8`.

## If the result surprises you

If you see `No photo in this guide` after typing `1`, put a hash in front of the row number. If the viewer asks you to search first, repeat `:ea` before choosing. If you cannot see two names, check that you used the copy of `visit-names.txt` in [the setup lesson](../start/computer-to-c/partial-names/00-files.md).

## Try another route

Start the viewer again. Find the side ramp by typing a single complete word with an equals sign. Before you choose, write down the photo number from the right-hand column. Does the closing message give the same number?

**Check your answer.** `=ramp` finds `side [ramp]`. Choose `#1` and finish on a blank line. The last photo should be 21.

[Command list](../wiki/partial-names.md) · [All the examples](../start/computer-to-c/partial-names/index.md)

[Find the same print from two notes](../start/computer-to-c/two-words/index.md) when the words are in a different order.
