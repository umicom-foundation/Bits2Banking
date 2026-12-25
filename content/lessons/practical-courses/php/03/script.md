<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/php/03/script.md

PURPOSE:
  Record the example for Build a list from escaped text · PHP.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# PHP 03 · Build a list from escaped text

**Continue this course** · [Next script · Write labels as CSV fields](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [labels.php.txt](labels.php.txt) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

Save the source as `labels.php`. In PHP 8 run `php labels.php` in PowerShell or Bash. Inspect the HTML source in the terminal. The browser would display the original comparison signs.

```php
<?php
$labels = ['7 < 9', '9 > 2'];
$items = [];
foreach ($labels as $label) {
    $items[] = htmlspecialchars(
        $label, ENT_QUOTES | ENT_SUBSTITUTE, 'UTF-8'
    );
}
echo '<ul>', PHP_EOL;
if ($items) {
    echo '<li>', implode('</li><li>', $items),
         '</li>', PHP_EOL;
}
echo '</ul>', PHP_EOL;
```

## 0:00–0:28 · Prepare

*Start with the question on the monitor. Adam points to the first column.*

**Adam.** How can we put several labels on a page without turning their contents into markup?

**Sammy.** Separate the text from the list structure. We control the tags that define the list. Each label should appear exactly as written, even when it includes a less-than sign.

## 0:28–1:13 · Encode

![Prepare · 7 < 9. Encode · 7 &lt; 9. Join · </li><li>](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Start with ordinary text. Store each label as a separate item in a PHP array.

**Sammy.** Convert each label for an HTML text position before joining the items.

**Sammy.** Place the boundary between adjacent items. Add the first opening and last closing tags separately.

**Adam.** Why leave the tags outside the encoding step?

**Sammy.** The browser needs those tags to recognise the list. Encoding the entire string would show the tags as text too.

## 1:13–2:02 · Join

![PHP example with the expected result](screen.svg)

*Point to the closing and opening tags in the separator.*

**Adam.** Where does the last closing tag come from?

**Sammy.** The join only works between entries. We supply the final closing tag after the call.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
<ul>
<li>7 &lt; 9</li><li>9 &gt; 2</li>
</ul>
```

**Adam.** Would an empty array create a blank bullet?

**Sammy.** Replace the list of labels with `[]` and run the file again.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
<ul>
</ul>
```

**Sammy.** An empty array makes the condition false. The outer list remains but there is no item inside it.

**Adam.** How many separators does a list of three labels need?

**Sammy.** Two. One goes between the first and second labels, and another between the second and third.

**If the demonstration differs** · If you see `&amp;lt;`, start with the original comparison sign and check that the label goes through the encoder only once.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
