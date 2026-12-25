<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/php/04/lesson.md

PURPOSE:
  Explain the worked example in Write labels as CSV fields · PHP.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# PHP 04 · Write labels as CSV fields

[Video script](script.md) · [labels.php.txt](labels.php.txt) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**What happens when a label already contains the comma we use between fields?**

Keep the two labels in a PHP array. This time we want one row for a spreadsheet. A CSV writer knows when a comma belongs inside a field and when it separates two fields.

## 1. Before you run it

![Prepare · two fields. Write · fputcsv. Inspect · paired quotes](trace.svg)

1. **Prepare.** Use one array entry per field. The first contains a comma and the second contains quotation marks.
2. **Write.** Give the writer an output stream and the array. Choose the comma as separator and double quotes as enclosure.
3. **Inspect.** Inside a quoted field a pair of quotes represents one literal quotation mark. Check both ends of the field.

**Why not join the strings with a comma?**

A simple join cannot distinguish the comma already in the first label from the one we add between the two labels. A reader could split that row in the wrong place.

## 2. Try it on your computer

Save as `labels.php` in a new practice folder. Use PHP 8.1 or later in a terminal. Run `php labels.php` and read the raw line in the terminal before opening any spreadsheet.

```php
<?php
$row = ['7,9', 'Reading "7"'];
if (fputcsv(STDOUT, $row, ',', '"', '') === false) {
    fwrite(STDERR, "Could not write the row\n");
    exit(1);
}
```

### Follow the example

1. Start just inside the first quote. Keep reading through the first comma until the field closes.
2. Move past the next comma to the second field. Read each doubled quotation mark as one character.
3. Compare both recovered labels with the two PHP strings.

**Why write to standard output first?**

We can inspect the exact characters without creating or overwriting a data file.

![PHP example with the expected result](screen.svg)

### Expected result

```text
"7,9","Reading ""7"""
```

## 3. Will a field without punctuation also need quotes?

Change the first array entry to `'79'`. Keep the second entry unchanged and run the file again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
79,"Reading ""7"""
```

The digits can stand alone. The second entry still needs its enclosure and both embedded quotes still appear doubled.

### If your result differs

If you see an extra backslash, check the last argument. The empty string disables the optional escape mechanism. Keep the entire second label inside PHP single quotes.

## 4. Check your understanding

How many fields did the original writer produce?

**Worked answer.** Two. Only the comma outside the enclosures separates the fields. The first comma belongs to the first field.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
