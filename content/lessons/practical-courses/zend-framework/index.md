<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/zend-framework/index.md

PURPOSE:
  Guide the learner through Zend Framework. Trace HTML escaping from Zend to Laminas.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Zend Framework · Trace HTML escaping from Zend to Laminas

**Continue this course** · [Next lesson · Encode a quoted HTML attribute](02/lesson.md)

[03 · Display one string in two HTML contexts](03/lesson.md) · [Video script 03](03/script.md)

[04 · Encode a query value before building the link](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · Output context and readable text](../../04-web/learning-zend-framework/02-output-context-and-readable-text.md)

**Which class should I look for in a maintained Zend Framework example?**

The Laminas project continues the Zend Framework components. Here we’ll follow the HTML text escaping operation into Laminas Escaper. The exercise uses the maintained component in its own small PHP project.

## 1. Follow the text

1. **Find the dependency.** Open an empty practice folder. Composer installs the package and writes an autoloader that can locate its classes.
2. **Load the class.** Read the namespace on the import line. The shorter class name now refers to the Laminas component in this file.
3. **Encode the text.** Pass a string containing an ampersand. Inspect the HTML source in the terminal before imagining how a browser would display it.

![Find the dependency · laminas-escaper. Load the class · Escaper. Encode the text · escapeHtml](trace.svg)

**Will installing this change an existing Zend application?**

We’re using a separate practice folder. An older application may refer to a Zend namespace and have other dependencies. Check its migration guidance before changing any package or import there.

## 2. Try the example

Open the [Example source](escape.php.txt) as plain text. Save it as `escape.php` without the final `.txt`.

With PHP and Composer installed, open a new empty practice directory. Run `composer require laminas/laminas-escaper`. After it succeeds save `escape.php` beside `composer.json` and run `php escape.php`.

```php
<?php
use Laminas\Escaper\Escaper;
require __DIR__ . '/vendor/autoload.php';

$encoder = new Escaper('utf-8');
echo $encoder->escapeHtml('7 & 9'), PHP_EOL;
```

**Pause here.** Predict the result using the three steps above.

![Worked example with result mock-up](screen.svg)

```text
7 &amp; 9
```

## 3. Change one thing

Change the input to `'7 < 9'`. Save and run `php escape.php` again.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
7 &lt; 9
```

The less-than sign could begin markup. The character reference represents it as readable text. Keep the original value for use in other contexts.

### If your answer is different

If PHP cannot find the autoloader, check that Composer finished in the folder holding `escape.php` and created `vendor/autoload.php`.

## 4. Compare the two PHP examples

Pass `<b>7</b>` to `escapeHtml` and compare the printed characters with the preceding PHP exercise. Inspect both angle brackets and the slash.

**Worked answer.** The HTML text is `&lt;b&gt;7&lt;/b&gt;`. The slash is still present. Each angle bracket is represented by a character reference.

### Check your understanding

Which method is appropriate here?

**Answer.** Use `escapeHtml` for HTML text. Attribute values require context-specific handling.

[Previous · PHP](../php/index.md) · [Course directory](../index.md) · [Next · Laravel](../laravel/index.md)
