<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/php/03/lesson.md

PURPOSE:
  Guide the learner through Build a list from escaped text · PHP.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# PHP 03 · Build a list from escaped text

**Continue this course** · [Next lesson · Write labels as CSV fields](../04/lesson.md)

[Video script](script.md) · [labels.php.txt](labels.php.txt) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**How can we put several labels on a page without turning their contents into markup?**

Separate the text from the list structure. We control the tags that define the list. Each label should appear exactly as written, even when it includes a less-than sign.

## 1. Before you run it

![Prepare · 7 < 9. Encode · 7 &lt; 9. Join · </li><li>](trace.svg)

1. **Prepare.** Start with ordinary text. Store each label as a separate item in a PHP array.
2. **Encode.** Convert each label for an HTML text position before joining the items.
3. **Join.** Place the boundary between adjacent items. Add the first opening and last closing tags separately.

**Why leave the tags outside the encoding step?**

The browser needs those tags to recognise the list. Encoding the entire string would show the tags as text too.

## 2. Try it on your computer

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

**Where does the last closing tag come from?**

The join only works between entries. We supply the final closing tag after the call.

### Match each tag with its source

1. Write the first opening `li` on paper, followed by the encoded first label. The first item is still open at this point.
2. Copy the separator from the join. Its first tag closes the first item and its second tag opens the next one.
3. Add the second encoded label and the closing tag after the function call. Check that there are two opening item tags and two closing tags.

![PHP example with the expected result](screen.svg)

### Expected result

```text
<ul>
<li>7 &lt; 9</li><li>9 &gt; 2</li>
</ul>
```

## 3. Would an empty array create a blank bullet?

Replace the list of labels with `[]` and run the file again.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
<ul>
</ul>
```

An empty array makes the condition false. The outer list remains but there is no item inside it.

### If your result differs

If you see `&amp;lt;`, start with the original comparison sign and check that the label goes through the encoder only once.

## 4. Check your understanding

How many separators does a list of three labels need?

**Worked answer.** Two. One goes between the first and second labels, and another between the second and third.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
