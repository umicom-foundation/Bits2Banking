<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/php/04/script.md

PURPOSE:
  Record the example for Write labels as CSV fields · PHP.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# PHP 04 · Write labels as CSV fields

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [labels.php.txt](labels.php.txt) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save as `labels.php` in a new practice folder. Use PHP 8.1 or later in a terminal. Run `php labels.php` and read the raw line in the terminal before opening any spreadsheet.

```php
<?php
$row = ['7,9', 'Reading "7"'];
if (fputcsv(STDOUT, $row, ',', '"', '') === false) {
    fwrite(STDERR, "Could not write the row\n");
    exit(1);
}
```

**Demonstration notes**

1. Start just inside the first quote. Keep reading through the first comma until the field closes.
2. Move past the next comma to the second field. Read each doubled quotation mark as one character.
3. Compare both recovered labels with the two PHP strings.

## 0:00–0:28 · Prepare

*Show @image1 with the result covered. Islam reads the question and Sammy marks the starting values.*

**Islam.** What happens when a label already contains the comma we use between fields?

**Sammy.** Keep the two labels in a PHP array. This time we want one row for a spreadsheet. A CSV writer knows when a comma belongs inside a field and when it separates two fields.

## 0:28–1:13 · Write

![Prepare · two fields. Write · fputcsv. Inspect · paired quotes](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Use one array entry per field. The first contains a comma and the second contains quotation marks.

**Sammy.** Give the writer an output stream and the array. Choose the comma as separator and double quotes as enclosure.

**Sammy.** Inside a quoted field a pair of quotes represents one literal quotation mark. Check both ends of the field.

**Islam.** Why not join the strings with a comma?

**Sammy.** A simple join cannot distinguish the comma already in the first label from the one we add between the two labels. A reader could split that row in the wrong place.

## 1:13–2:02 · Inspect

![PHP example with the expected result](screen.svg)

*Use a different underline for the comma inside the label and the comma separating the fields.*

**Islam.** Why write to standard output first?

**Sammy.** We can inspect the exact characters without creating or overwriting a data file.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
"7,9","Reading ""7"""
```

**Islam.** Will a field without punctuation also need quotes?

**Sammy.** Change the first array entry to `'79'`. Keep the second entry unchanged and run the file again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
79,"Reading ""7"""
```

**Sammy.** The digits can stand alone. The second entry still needs its enclosure and both embedded quotes still appear doubled.

**Islam.** How many fields did the original writer produce?

**Sammy.** Two. Only the comma outside the enclosures separates the fields. The first comma belongs to the first field.

**If the demonstration differs** · If you see an extra backslash, check the last argument. The empty string disables the optional escape mechanism. Keep the entire second label inside PHP single quotes.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
