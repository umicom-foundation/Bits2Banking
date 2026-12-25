<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/zend-framework/03/lesson.md

PURPOSE:
  Guide the learner through Display one string in two HTML contexts · Zend Framework.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Zend Framework 03 · Display one string in two HTML contexts

**Continue this course** · [Next lesson · Encode a query value before building the link](../04/lesson.md)

[Video script](script.md) · [contexts.php.txt](contexts.php.txt) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can we use the same reading in a text field and in a paragraph?**

In the previous lesson we protected the quotes in an attribute. Now place the same text below that field. Watch what happens when the browser reads the two parts of the document.

## 1. Before you run it

![Start with text · Reading "7". Fill the field · escapeHtmlAttr. Write a paragraph · escapeHtml](trace.svg)

1. **Start with text.** Keep one original string. Both pieces of the page will use that same input.
2. **Fill the field.** Encode the string for the quoted value attribute. Leave the surrounding quotes in place.
3. **Write a paragraph.** Use the original string again. This time encode it for text between HTML tags.

**Why go back to the original string?**

The first result already contains character references. Encoding that again could make their spelling visible to the reader.

## 2. Try it on your computer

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

**Could the two encoded strings look different and still display alike?**

Yes. The browser understands several ways of representing the same character. Compare the displayed text as well as the file.

### Read the generated file

1. Open the generated HTML in a text editor as well as a browser. Find the pair of quotes around the input value.
2. Inside those quotes identify the references that represent the quotation marks around seven. They belong to the text, so they must not end the attribute.
3. Find the paragraph in the same file. Compare the visible text on the page with the original PHP variable, including both quotation marks.

![Zend Framework example with the expected result](screen.svg)

### Expected result

```text
Reading "7"
Reading "7"
```

## 3. What happens to an ampersand?

Change the original string to `7 & 9`. Produce the HTML file again and reload it.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
7 & 9
7 & 9
```

Both places show one ampersand. View the page source to compare how the two encoders represent it in the file.

### If your result differs

If the old reading remains, regenerate the HTML. Reloading a previously generated file cannot run the PHP program again.

## 4. Check your understanding

Which value should go into the paragraph encoder?

**Worked answer.** Pass the original text. Choose the encoding independently at each point where you insert the text into the document.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
