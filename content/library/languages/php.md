<!--
Umicom Bits2Banking
File: content/library/languages/php.md

PURPOSE:
Introduction to PHP.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT for original learning material.
-->

# Introduction to PHP

![Umicom Foundation](../../assets/branding/umicom-wordmark.svg){ .umicom-wordmark .umicom-wordmark-light width="200" }
![Umicom Foundation](../../assets/branding/umicom-wordmark-on-dark.svg){ .umicom-wordmark .umicom-wordmark-dark width="200" }

PHP can run at a command line or as part of a web server. Variables begin with a dollar sign.

[Open the PHP worked course](../language-courses/study-php.html) · [All courses A–Z](../course-index/index.md)

## Follow the example

1. Save the following lines as balance.php.

```text
<?php
$received = 12;
$spent = 4;
echo $received - $spent, PHP_EOL;
```

2. With the PHP command installed, use php balance.php.

The line contains 8. Change spent to 7 for a result of 5. The calculation happens when PHP executes the file.

[Continue with the worked lesson](../../lessons/04-web/learning-php/01-requests-and-task-input.md)

[Language introductions](index.md) · [Library](../index.md)

## Syntax at a glance

| Syntax | Example and meaning |
| --- | --- |
| [<code>$booking</code>](../language-courses/study-php.html#syntax-line-1) | Name the variable. |
| [<code>=&gt;</code>](../language-courses/study-php.html#syntax-line-1) | Associate the string key with 4. |
| [<code>echo</code>](../language-courses/study-php.html#syntax-line-2) | Write the retrieved value. |

[Read the pseudocode and compare ten other languages](../language-courses/study-php.html#syntax).
