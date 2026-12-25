<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/php/02/script.md

PURPOSE:
  Record the example for Spot double HTML encoding · PHP.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# PHP 02 · Spot double HTML encoding

**Continue this course** · [Next script · Build a list from escaped text](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [layers.php.txt](layers.php.txt) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Save the plain-text example as `layers.php`. Enter `php layers.php` with PHP 8 in PowerShell or Bash. Inspect the terminal output directly.

```php
<?php
$text = '7 & 9';
$once = htmlspecialchars($text, ENT_QUOTES, 'UTF-8');
$twice = htmlspecialchars($once, ENT_QUOTES, 'UTF-8');
echo $once, PHP_EOL;
echo $twice, PHP_EOL;
echo htmlspecialchars_decode($twice, ENT_QUOTES), PHP_EOL;
```

## 0:00–0:28 · Start with text

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** Why does the browser show the letters amp after an ampersand?

**Sammy.** In the last lesson we encoded a string once. Let’s follow the same ampersand through two calls to PHP and see what one decoding step can recover.

## 0:28–1:13 · Encode once

![Start with text · 7 & 9. Encode once · 7 &amp; 9. Encode again · 7 &amp;amp; 9](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The middle character is an ampersand. Keep this original string available for comparison.

**Sammy.** The first call writes a character reference. When a browser parses it as HTML text that reference displays one ampersand.

**Sammy.** The second call sees the ampersand that begins the first reference. It encodes that character again.

**Sara.** Will the browser keep decoding?

**Sammy.** One HTML parse handles the outer layer. The remaining characters are text. This explains how a reader can end up seeing the spelling of the first reference.

## 1:13–1:53 · Encode again

![PHP example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Point to the first character reference and cover its last four letters.*

**Sara.** Which character does the second call recognise?

**Sammy.** Right at the start of that reference there’s another ampersand. Count how many times you see the letters a, m and p before the final space.

```text
7 &amp; 9
7 &amp;amp; 9
7 &amp; 9
```

**Sara.** How can I get back to the original in one step?

**Sammy.** In the final call pass `$once` instead of `$twice`. Run again and read the last line.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
7 & 9
```

**Sammy.** One decode now undoes one encoding. Keep the raw value separately and encode it once when writing HTML text.

**Sara.** Would a test with digits alone reveal this mistake?

**Sammy.** Ordinary digits survive both passes unchanged. Include a special character in the test.

**If the demonstration differs** · Read the result in the terminal. Putting decoded input directly into an HTML response could change the page markup.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
