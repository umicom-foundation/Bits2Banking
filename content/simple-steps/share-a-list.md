<!--
Umicom Bits2Banking
File: content/simple-steps/share-a-list.md

PURPOSE:
Practise a handover between two sessions using two names for one door and a different name for the ramp.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Leave a photo list for the next person

You want two visitors to meet at the same door. One has been told to look for **arrival**. The other has been told to look for **pickup**. Can you keep both instructions and give them the same picture?

## 1. Start in a fresh folder

Copy the [practice files](../start/computer-to-c/named-marks/00-files.md) and compile the [viewer](../start/computer-to-c/named-marks/36-named-viewer.md) there. Check that the folder contains `revised.csv` and has no `morning.txt` yet. If you already did this exercise, keep your earlier folder and use another copy.

## 2. Name the same door twice

Type one request at a time and press Enter after each. Pause after the question mark.

```text
12
+arrival
+pickup
21
+ramp
?
```

Read the three names. Both of the first two should have 12 beside them. The last should have 21. If a name has the wrong number, check which photograph you opened just before you named it. You can restart this practice run before you save.

![Example of two names sharing a photograph](../assets/illustrations/office-video/names-one-photo-desk.png)

## 3. Hand over the list

Type `s` and wait for `Ready`. Open `morning.txt` in your editor. Compare each line with this list.

```text
reception
arrival=12
pickup=12
ramp=21
```

A warning about creating a file may mean an earlier copy already exists. Inspect that file before continuing. When the four lines match, return to the viewer and press Enter on an empty line.

## 4. Take the other chair

Start the program again. This time, type the requests on the left and check the reply on the right.

| Type | Look for |
| --- | --- |
| `?` | No bookmarks |
| `r` | Ready |
| `@pickup` | Page 9, West door |
| `@ramp` | Page 6, Side ramp |
| `b` | Page 9, West door |
| `@arrive` | Unknown name |
| `f` | Page 6, Side ramp |
| `@arrival` | Page 9, West door |

Why did Forward still work? You asked for a name that was missing. The viewer kept your place until you chose an existing name. Press Enter on a blank line to close it.

[Check the commands](../wiki/named-marks.md) · [Return to the course](../start/computer-to-c/named-marks/index.md)
