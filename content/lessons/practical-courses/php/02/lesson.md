<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/php/02/lesson.md

PURPOSE:
  Guide the learner through Spot double HTML encoding · PHP.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# PHP 02 · Spot double HTML encoding

**Continue this course** · [Next lesson · Build a list from escaped text](../03/lesson.md)

[Video script](script.md) · [layers.php.txt](layers.php.txt) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Why does the browser show the letters amp after an ampersand?**

In the last lesson we encoded a string once. Let’s follow the same ampersand through two calls to PHP and see what one decoding step can recover.

## 1. Before you run it

![Start with text · 7 & 9. Encode once · 7 &amp; 9. Encode again · 7 &amp;amp; 9](trace.svg)

1. **Start with text.** The middle character is an ampersand. Keep this original string available for comparison.
2. **Encode once.** The first call writes a character reference. When a browser parses it as HTML text that reference displays one ampersand.
3. **Encode again.** The second call sees the ampersand that begins the first reference. It encodes that character again.

**Will the browser keep decoding?**

One HTML parse handles the outer layer. The remaining characters are text. This explains how a reader can end up seeing the spelling of the first reference.

## 2. Try it on your computer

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

![PHP example with the expected result](screen.svg)

**Which character does the second call recognise?**

Right at the start of that reference there’s another ampersand. Count how many times you see the letters a, m and p before the final space.

### Expected result

```text
7 &amp; 9
7 &amp;amp; 9
7 &amp; 9
```

## 3. How can I get back to the original in one step?

In the final call pass `$once` instead of `$twice`. Run again and read the last line.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
7 & 9
```

One decode now undoes one encoding. Keep the raw value separately and encode it once when writing HTML text.

### If your result differs

Read the result in the terminal. Putting decoded input directly into an HTML response could change the page markup.

## 4. Check your understanding

Would a test with digits alone reveal this mistake?

**Worked answer.** Ordinary digits survive both passes unchanged. Include a special character in the test.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
