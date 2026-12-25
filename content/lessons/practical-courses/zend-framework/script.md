<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/zend-framework/script.md

PURPOSE:
  Record a demonstration for Zend Framework. Trace HTML escaping from Zend to Laminas.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Trace HTML escaping from Zend to Laminas · Zend Framework

**Continue this course** · [Next script · Encode a quoted HTML attribute](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Open the [Example source](escape.php.txt) as plain text. Save it as `escape.php` without the final `.txt`.

With PHP and Composer installed, open a new empty practice directory. Run `composer require laminas/laminas-escaper`. After it succeeds save `escape.php` beside `composer.json` and run `php escape.php`.

```php
<?php
use Laminas\Escaper\Escaper;
require __DIR__ . '/vendor/autoload.php';

$encoder = new Escaper('utf-8');
echo $encoder->escapeHtml('7 & 9'), PHP_EOL;
```

## 0:00–0:28 · Find the dependency

*Show the question on @image1. Keep the answer out of view.*

**Adam.** Which class should I look for in a maintained Zend Framework example?

**Sammy.** The Laminas project continues the Zend Framework components. Here we’ll follow the HTML text escaping operation into Laminas Escaper. The exercise uses the maintained component in its own small PHP project.

## 0:28–1:20 · Load the class

![Find the dependency · laminas-escaper. Load the class · Escaper. Encode the text · escapeHtml](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** Open an empty practice folder. Composer installs the package and writes an autoloader that can locate its classes.

**Sammy.** Read the namespace on the import line. The shorter class name now refers to the Laminas component in this file.

**Sammy.** Pass a string containing an ampersand. Inspect the HTML source in the terminal before imagining how a browser would display it.

**Adam.** Will installing this change an existing Zend application?

**Sammy.** We’re using a separate practice folder. An older application may refer to a Zend namespace and have other dependencies. Check its migration guidance before changing any package or import there.

## 1:20–1:58 · Encode the text

![Worked example with result mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
7 &amp; 9
```

**Adam.** How does the same function handle a less-than sign?

**Sammy.** Change the input to `'7 < 9'`. Save and run `php escape.php` again.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
7 &lt; 9
```

**Sammy.** The less-than sign could begin markup. The character reference represents it as readable text. Keep the original value for use in other contexts.

**Adam.** Which method is appropriate here?

**Sammy.** Use `escapeHtml` for HTML text. Attribute values require context-specific handling.

**Sammy.** If PHP cannot find the autoloader, check that Composer finished in the folder holding `escape.php` and created `vendor/autoload.php`.

[Return to the lesson](index.md)
