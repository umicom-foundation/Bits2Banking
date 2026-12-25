<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/zend-framework/04/script.md

PURPOSE:
  Record the example for Encode a query value before building the link · Zend Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Zend Framework 04 · Encode a query value before building the link

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [address.php.txt](address.php.txt) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

In the previous Composer folder save `address.php` beside `vendor`. Run `php address.php`. Inspect the first two lines in the terminal. The third line contains the HTML source for a local link. There is no need to follow it.

```php
<?php
use Laminas\Escaper\Escaper;
require __DIR__ . '/vendor/autoload.php';

$e = new Escaper('utf-8');
$label = '7&9';
$field = $e->escapeUrl($label);
$path = '/readings?label=' . $field . '&id=2';
echo $field, PHP_EOL, $path, PHP_EOL;
echo '<a href="', $e->escapeHtmlAttr($path),
     '">Readings</a>', PHP_EOL;
```

**Demonstration notes**

1. Read the first printed line as `7`, `%26` and `9`.
2. Find that exact sequence after `label=` on the second line.
3. Locate the attribute quotes in the third line. The characters between them represent the entire path.

## 0:00–0:28 · Encode the value

*Show @image1 with the result covered. Sara reads the question and Sammy marks the starting values.*

**Sara.** How can one label contain an ampersand without starting another query field?

**Sammy.** Use the Laminas Escaper from the earlier lessons. We have two jobs. We need a query value that stays together and a link that can be inserted into a quoted HTML attribute.

## 0:28–1:13 · Build the path

![Encode the value · 7%269. Build the path · ?label=…&id=2. Protect the attribute · escapeHtmlAttr](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Encode the original label as one URL component. The ampersand inside it becomes a percent escape.

**Sammy.** Supply the path and field separators ourselves. The separator before id still has a job to do.

**Sammy.** Encode the completed relative address for the quoted attribute when writing the HTML.

**Sara.** Why do we encode something twice?

**Sammy.** The two steps apply to different things. One protects a field inside the address. The other represents the completed address inside HTML. Each reader undoes its own layer.

## 1:13–2:02 · Protect the attribute

![Zend Framework example with the expected result](screen.svg)

*Underline the literal ampersand and draw a box around the percent escape.*

**Sara.** Do the two digits after a percent sign belong to the next field?

**Sammy.** No. They represent one encoded byte. Read exactly two hexadecimal digits and then resume with the next character.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
7%269
/readings?label=7%269&id=2
```

**Sara.** How should a literal percent sign appear?

**Sammy.** Replace the label with `7%9` and compare the first two lines again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
7%259
/readings?label=7%259&id=2
```

**Sammy.** A literal percent sign becomes percent followed by two and five. The final nine still belongs to the label. The other query field is unchanged.

**Sara.** Which field does the final two belong to?

**Sammy.** It belongs to id. The ampersand immediately before that field was supplied as a separator after the first encoding step.

**If the demonstration differs** · If the slash and question mark are percent encoded on the second line, check that only the label went through `escapeUrl`. Keep the path fixed in this example.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
