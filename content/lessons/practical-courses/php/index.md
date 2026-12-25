<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/php/index.md

PURPOSE:
  Guide the learner through PHP. Print text that contains an HTML tag.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# PHP · Print text that contains an HTML tag

**Continue this course** · [Next lesson · Spot double HTML encoding](02/lesson.md)

[03 · Build a list from escaped text](03/lesson.md) · [Video script 03](03/script.md)

[04 · Write labels as CSV fields](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Requests and task input](../../04-web/learning-php/01-requests-and-task-input.md)

**How can I show the characters of an HTML tag on a page?**

An HTML parser treats angle brackets as markup. When the text is meant to be read literally, PHP can encode the special characters before writing them into the text of an HTML element.

## 1. Follow the text

1. **Keep the source.** Store the original characters in a PHP string. Keep that string unchanged in memory so you can inspect it again.
2. **Encode at output.** Call htmlspecialchars for HTML text. Specify UTF-8 so the function knows how to interpret the bytes.
3. **Read the result.** Look at the characters printed in the terminal. A browser parsing that output as HTML displays the opening and closing tags as text.

![Keep the source · <b>7</b>. Encode at output · < becomes &lt;. Read the result · &gt; becomes >](trace.svg)

**Will I see bold text in the browser?**

The encoded angle brackets become visible characters. They don’t start a new element. That’s why a browser can display a sample of HTML without using those tags to format the page.

## 2. Try the example

Open the [Example source](display.php.txt) as plain text. Save it as `display.php` without the final `.txt`.

Save as `display.php` in a practice folder. Run `php display.php` there with PHP 8 in PowerShell or Bash. Inspect the source output in the terminal first.

```php
<?php
$text = '<b>7</b>';
echo htmlspecialchars(
    $text, ENT_QUOTES | ENT_SUBSTITUTE, 'UTF-8'
), PHP_EOL;
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
&lt;b&gt;7&lt;/b&gt;
```

## 3. Change one thing

Replace the source string with `'7 & 9'` and run the command again.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
7 &amp; 9
```

The ampersand introduces a character reference in HTML. Encoding it lets the browser display a single ampersand as text.

### If your answer is different

If you see `&amp;lt;`, check whether the string was encoded twice. Start with the original text and encode it at output.

## 4. Check the original string

After the encoded output add `echo $text, PHP_EOL;` and use the original tag sample again. Compare the two lines in the terminal.

**Worked answer.** The second line reads `<b>7</b>`. Encoding produced a separate string. This inspection is for a terminal. Do not print unencoded input into an HTML response.

### Check your understanding

Does this cover every place in a web page?

**Answer.** This example covers HTML text. A script, a URL and a style rule each need their own handling.

[Previous · React 19](../react-19/index.md) · [Course directory](../index.md) · [Next · Zend Framework](../zend-framework/index.md)
