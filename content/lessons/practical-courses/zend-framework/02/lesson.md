<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/zend-framework/02/lesson.md

PURPOSE:
  Guide the learner through Encode a quoted HTML attribute · Zend Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Zend Framework 02 · Encode a quoted HTML attribute

**Continue this course** · [Next lesson · Display one string in two HTML contexts](../03/lesson.md)

[Video script](script.md) · [field.php.txt](field.php.txt) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**How can a field display quotation marks inside its value?**

In the Zend Framework course we used Laminas Escaper for ordinary text. Inside an attribute, quotation marks can also mark the end of a value. We need the encoder for this context.

## 1. Before you run it

![Read the source · Reading "7". Encode the value · escapeHtmlAttr. Check the field · Reading "7"](trace.svg)

1. **Read the source.** The string contains two quotation marks. We want both visible inside one field.
2. **Encode the value.** Pass the original string to the attribute encoder. Put its result between the surrounding quotation marks in the HTML source.
3. **Check the field.** Open the generated page. Compare what you see inside the field with the characters of the original PHP string.

**Why keep the outer quotation marks?**

They define the boundary of the value in the HTML. The other pair belongs to the data inside that boundary. Encoding lets a browser distinguish the two pairs.

## 2. Try it on your computer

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

![Zend Framework example with the expected result](screen.svg)

**How many quotation marks should the reader see?**

Only the pair around seven. The outside pair belongs to the markup. Look in the field itself when you compare the two.

### Expected result

```text
Reading "7"
```

## 3. Will an ampersand survive the same process?

Set the input string to `'7 & 9'`. Regenerate the HTML file and refresh.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
7 & 9
```

The source can contain character references. A browser parses them into the text of one field. Compare the visible value with the PHP string.

### If your result differs

If the autoloader is missing, confirm that Composer created `vendor/autoload.php` in this project.

## 4. Check your understanding

Which method suited the earlier paragraph?

**Worked answer.** Use `escapeHtml` for ordinary HTML text and `escapeHtmlAttr` for this quoted attribute value.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
