<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/zend-framework/02/script.md

PURPOSE:
  Record the example for Encode a quoted HTML attribute · Zend Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Zend Framework 02 · Encode a quoted HTML attribute

**Continue this course** · [Next script · Display one string in two HTML contexts](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [field.php.txt](field.php.txt) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Use the Composer directory from the first lesson. Save as `field.php`. In Bash run `php field.php > field.html`. In PowerShell use `php field.php | Set-Content -Encoding utf8 field.html`. Open `field.html` in a browser.

```php
<?php
use Laminas\Escaper\Escaper;
require __DIR__ . '/vendor/autoload.php';
$encoder = new Escaper('utf-8');
$text = 'Reading "7"';
echo '<input readonly value="',
     $encoder->escapeHtmlAttr($text), '">';
```

## 0:00–0:28 · Read the source

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** How can a field display quotation marks inside its value?

**Sammy.** In the Zend Framework course we used Laminas Escaper for ordinary text. Inside an attribute, quotation marks can also mark the end of a value. We need the encoder for this context.

## 0:28–1:13 · Encode the value

![Read the source · Reading "7". Encode the value · escapeHtmlAttr. Check the field · Reading "7"](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The string contains two quotation marks. We want both visible inside one field.

**Sammy.** Pass the original string to the attribute encoder. Put its result between the surrounding quotation marks in the HTML source.

**Sammy.** Open the generated page. Compare what you see inside the field with the characters of the original PHP string.

**Adam.** Why keep the outer quotation marks?

**Sammy.** They define the boundary of the value in the HTML. The other pair belongs to the data inside that boundary. Encoding lets a browser distinguish the two pairs.

## 1:13–1:53 · Check the field

![Zend Framework example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Indicate the two outside quotes, then the quotes around the digit.*

**Adam.** How many quotation marks should the reader see?

**Sammy.** Only the pair around seven. The outside pair belongs to the markup. Look in the field itself when you compare the two.

```text
Reading "7"
```

**Adam.** Will an ampersand survive the same process?

**Sammy.** Set the input string to `'7 & 9'`. Regenerate the HTML file and refresh.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
7 & 9
```

**Sammy.** The source can contain character references. A browser parses them into the text of one field. Compare the visible value with the PHP string.

**Adam.** Which method suited the earlier paragraph?

**Sammy.** Use `escapeHtml` for ordinary HTML text and `escapeHtmlAttr` for this quoted attribute value.

**If the demonstration differs** · If the autoloader is missing, confirm that Composer created `vendor/autoload.php` in this project.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
