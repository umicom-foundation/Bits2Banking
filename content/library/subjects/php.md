<!--
Umicom Bits2Banking
File: content/library/subjects/php.md

PURPOSE:
PHP tutorial.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# PHP tutorial

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

A PHP associative array keeps values under keys. Looking up the completed key selects the count. Choosing another key can retrieve the course name from the very same record.

## Print the completed field

1. Save the code as progress.php in a practice folder.
2. With the PHP command installed, run php progress.php.

```text
<?php
$row = ["course" => "GTK", "completed" => 2];
echo $row["completed"], PHP_EOL;
```

The command prints 2. Change the last lookup to course and it prints GTK. The brackets select one field from the record.

[Follow the second worked example](../../courses/projects/share-a-small-record.html#php) · [Validation and HTML output](../../lessons/04-web/learning-php/02-validation-and-html-output.md) · [Subject tutorials](index.md)
