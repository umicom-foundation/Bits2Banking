<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/zend-framework/03/script.md

PURPOSE:
  Record the example for Display one string in two HTML contexts · Zend Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Zend Framework 03 · Display one string in two HTML contexts

**Continue this course** · [Next script · Encode a query value before building the link](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [contexts.php.txt](contexts.php.txt) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

In the Composer project with `laminas/laminas-escaper`, save `contexts.php` beside `vendor`. Run `php contexts.php > contexts.html` in Bash or `php contexts.php | Set-Content -Encoding utf8 contexts.html` in PowerShell. Open the resulting HTML locally.

```php
<?php
use Laminas\Escaper\Escaper;
require __DIR__ . '/vendor/autoload.php';

$encoder = new Escaper('utf-8');
$text = 'Reading "7"';
echo '<!doctype html><meta charset="utf-8">';
echo '<input readonly value="',
     $encoder->escapeHtmlAttr($text), '">';
echo '<p>', $encoder->escapeHtml($text), '</p>';
```

## 0:00–0:28 · Start with text

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Can we use the same reading in a text field and in a paragraph?

**Sammy.** In the previous lesson we protected the quotes in an attribute. Now place the same text below that field. Watch what happens when the browser reads the two parts of the document.

## 0:28–1:13 · Fill the field

![Start with text · Reading "7". Fill the field · escapeHtmlAttr. Write a paragraph · escapeHtml](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Keep one original string. Both pieces of the page will use that same input.

**Sammy.** Encode the string for the quoted value attribute. Leave the surrounding quotes in place.

**Sammy.** Use the original string again. This time encode it for text between HTML tags.

**Islam.** Why go back to the original string?

**Sammy.** The first result already contains character references. Encoding that again could make their spelling visible to the reader.

## 1:13–2:02 · Write a paragraph

![Zend Framework example with the expected result](screen.svg)

*Switch between the source and the field, keeping the quotes visible.*

**Islam.** Could the two encoded strings look different and still display alike?

**Sammy.** Yes. The browser understands several ways of representing the same character. Compare the displayed text as well as the file.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
Reading "7"
Reading "7"
```

**Islam.** What happens to an ampersand?

**Sammy.** Change the original string to `7 & 9`. Produce the HTML file again and reload it.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
7 & 9
7 & 9
```

**Sammy.** Both places show one ampersand. View the page source to compare how the two encoders represent it in the file.

**Islam.** Which value should go into the paragraph encoder?

**Sammy.** Pass the original text. Choose the encoding independently at each point where you insert the text into the document.

**If the demonstration differs** · If the old reading remains, regenerate the HTML. Reloading a previously generated file cannot run the PHP program again.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
