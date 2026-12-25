<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/zend-framework/04/lesson.md

PURPOSE:
  Explain the worked example in Encode a query value before building the link · Zend Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Zend Framework 04 · Encode a query value before building the link

[Video script](script.md) · [address.php.txt](address.php.txt) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How can one label contain an ampersand without starting another query field?**

Use the Laminas Escaper from the earlier lessons. We have two jobs. We need a query value that stays together and a link that can be inserted into a quoted HTML attribute.

## 1. Before you run it

![Encode the value · 7%269. Build the path · ?label=…&id=2. Protect the attribute · escapeHtmlAttr](trace.svg)

1. **Encode the value.** Encode the original label as one URL component. The ampersand inside it becomes a percent escape.
2. **Build the path.** Supply the path and field separators ourselves. The separator before id still has a job to do.
3. **Protect the attribute.** Encode the completed relative address for the quoted attribute when writing the HTML.

**Why do we encode something twice?**

The two steps apply to different things. One protects a field inside the address. The other represents the completed address inside HTML. Each reader undoes its own layer.

## 2. Try it on your computer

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

### Follow the example

1. Read the first printed line as `7`, `%26` and `9`.
2. Find that exact sequence after `label=` on the second line.
3. Locate the attribute quotes in the third line. The characters between them represent the entire path.

**Do the two digits after a percent sign belong to the next field?**

No. They represent one encoded byte. Read exactly two hexadecimal digits and then resume with the next character.

![Zend Framework example with the expected result](screen.svg)

### Expected result

```text
7%269
/readings?label=7%269&id=2
```

## 3. How should a literal percent sign appear?

Replace the label with `7%9` and compare the first two lines again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
7%259
/readings?label=7%259&id=2
```

A literal percent sign becomes percent followed by two and five. The final nine still belongs to the label. The other query field is unchanged.

### If your result differs

If the slash and question mark are percent encoded on the second line, check that only the label went through `escapeUrl`. Keep the path fixed in this example.

## 4. Check your understanding

Which field does the final two belong to?

**Worked answer.** It belongs to id. The ampersand immediately before that field was supplied as a separator after the first encoding step.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
