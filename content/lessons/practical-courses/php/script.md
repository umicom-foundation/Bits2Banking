<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/php/script.md

PURPOSE:
  Record a demonstration for PHP. Print text that contains an HTML tag.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Print text that contains an HTML tag · PHP

**Continue this course** · [Next script · Spot double HTML encoding](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Open the [Example source](display.php.txt) as plain text. Save it as `display.php` without the final `.txt`.

Save as `display.php` in a practice folder. Run `php display.php` there with PHP 8 in PowerShell or Bash. Inspect the source output in the terminal first.

```php
<?php
$text = '<b>7</b>';
echo htmlspecialchars(
    $text, ENT_QUOTES | ENT_SUBSTITUTE, 'UTF-8'
), PHP_EOL;
```

## 0:00–0:28 · Keep the source

*Show the question on @image1. Keep the answer out of view.*

**Sara.** How can I show the characters of an HTML tag on a page?

**Sammy.** An HTML parser treats angle brackets as markup. When the text is meant to be read literally, PHP can encode the special characters before writing them into the text of an HTML element.

## 0:28–1:20 · Encode at output

![Keep the source · <b>7</b>. Encode at output · < becomes &lt;. Read the result · &gt; becomes >](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Store the original characters in a PHP string. Keep that string unchanged in memory so you can inspect it again.

**Sammy.** Call htmlspecialchars for HTML text. Specify UTF-8 so the function knows how to interpret the bytes.

**Sammy.** Look at the characters printed in the terminal. A browser parsing that output as HTML displays the opening and closing tags as text.

**Sara.** Will I see bold text in the browser?

**Sammy.** The encoded angle brackets become visible characters. They don’t start a new element. That’s why a browser can display a sample of HTML without using those tags to format the page.

## 1:20–1:58 · Read the result

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
&lt;b&gt;7&lt;/b&gt;
```

**Sara.** Would this be any different if my text had just one ampersand?

**Sammy.** Replace the source string with `'7 & 9'` and run the command again.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
7 &amp; 9
```

**Sammy.** The ampersand introduces a character reference in HTML. Encoding it lets the browser display a single ampersand as text.

**Sara.** Does this cover every place in a web page?

**Sammy.** This example covers HTML text. A script, a URL and a style rule each need their own handling.

**Sammy.** If you see `&amp;lt;`, check whether the string was encoded twice. Start with the original text and encode it at output.

[Return to the lesson](index.md)
