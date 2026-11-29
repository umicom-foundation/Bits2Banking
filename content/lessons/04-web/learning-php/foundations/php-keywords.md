---
title: PHP 8.3 keyword index
---

<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-php/foundations/php-keywords.md

PURPOSE:
Explain PHP 8.3 keywords and related reserved names with application examples.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# PHP 8.3 keyword index

A keyword has a meaning in the language. For example, PHP uses `return` to leave a function. This index follows PHP 8.3, the version used in the setup lesson. It lists language keywords, other reserved names and the magic constants you will see when reading source.

Some examples fit inside a class, method, loop or error handler. Read the description before copying a line into a file. In a naming context, PHP may allow some keywords as member names. Use a descriptive name that is easy to tell apart from a language rule. The word `readonly` can also appear as a function name.

## Language keywords

| Word | What it does | Example |
| --- | --- | --- |
| `__halt_compiler` | End PHP compilation at the outermost scope so the rest of the file may contain data. | `__halt_compiler();` |
| `abstract` | Declare a class or method that an implementation must complete. | `abstract class ReceiptWriter {}` |
| `and` | Combine two conditions. Both must be true. | `if ($ready and $approved) { sendReport(); }` |
| `array` | Build an array or name the array type. | `$titles = array('Cash forecast', 'Close report');` |
| `as` | Name a value in a loop or give an import a shorter name. | `foreach ($titles as $title) { echo $title; }` |
| `break` | Leave the nearest loop or switch. | `if ($title === $wanted) { break; }` |
| `callable` | Declare that an argument can be called. | `function review(callable $check): bool { return $check(); }` |
| `case` | Start a branch in a switch or declare a member of an enum. | `case 'ready': echo 'Review ready'; break;` |
| `catch` | Handle a matching exception. | `catch (RuntimeException $error) { echo 'Could not load'; }` |
| `class` | Declare a class. The word also gives class name text in a reference such as Receipt::class. | `class Receipt {}` |
| `clone` | Make a copy of an object. Properties that refer to other objects still refer to those objects by default. | `$draft = clone $original;` |
| `const` | Declare a constant. | `const REPORT_TITLE = 'Daily cash';` |
| `continue` | Skip the rest of the current loop pass. | `if ($title === '') { continue; }` |
| `declare` | Set a directive, such as strict scalar argument checking from calls in this file. | `declare(strict_types=1);` |
| `default` | Provide the fallback arm of a match or a switch. | `default => 'Needs review'` |
| `die` | End the program. In PHP 8.3 this is an alias for exit. | `die(1);` |
| `do` | Start a loop that runs its body before checking the condition. | `do { $attempts++; } while ($attempts < 2);` |
| `echo` | Send one or more values to output. | `echo 'Review ready';` |
| `else` | Run a branch when the previous conditions were false. | `else { echo 'Waiting'; }` |
| `elseif` | Test another condition after the previous condition was false. | `elseif ($status === 'closed') { echo 'Closed'; }` |
| `empty` | Check for a missing value or a value PHP regards as empty. Zero and '0' count as empty. | `if (empty($title)) { echo 'Check the title'; }` |
| `enddeclare` | Close an alternate-syntax declare block. | `declare(ticks=1): $attempts++; enddeclare;` |
| `endfor` | Close an alternate-syntax for loop. | `for ($i = 0; $i < 2; $i++): echo $i; endfor;` |
| `endforeach` | Close an alternate-syntax foreach loop. | `foreach ($titles as $title): echo $title; endforeach;` |
| `endif` | Close an alternate-syntax if block. | `if ($ready): echo 'Ready'; endif;` |
| `endswitch` | Close an alternate-syntax switch block. | `switch ($status): case 'ready': echo 'Ready'; break; endswitch;` |
| `endwhile` | Close an alternate-syntax while loop. | `while ($remaining > 0): $remaining--; endwhile;` |
| `eval` | Evaluate a string as PHP source. The example is a fixed expression. Treat text supplied by users as data. | `$count = eval('return 2 + 1;');` |
| `exit` | End the program and optionally pass a status to the caller. | `exit(1);` |
| `extends` | Inherit from a parent class, or extend an interface. | `class DailyReport extends Report {}` |
| `final` | Prevent a class from being extended, or a method from being overridden. | `final class ReceiptNumber {}` |
| `finally` | Run cleanup after a try block and its matching handler, including when an exception propagates. | `finally { fclose($source); }` |
| `fn` | Define an arrow function that returns the value of one expression. | `$clean = fn(string $title): string => trim($title);` |
| `for` | Repeat using an initial step, a test and an update. | `for ($i = 0; $i < 2; $i++) { echo $titles[$i]; }` |
| `foreach` | Visit each item in an array or another iterable value. | `foreach ($titles as $title) { echo $title; }` |
| `function` | Define a named or anonymous function. | `function label(): string { return 'Cash forecast'; }` |
| `global` | Inside a function, bind a name to a variable at global scope. | `global $reportCount;` |
| `goto` | Jump to a label in the same scope. See the separate example below. | `goto finished;` |
| `if` | Run a block when its condition is true. | `if ($title === '') { echo 'Enter a title'; }` |
| `implements` | Declare that a class satisfies an interface. | `class TextWriter implements Writer { public function write(): void {} }` |
| `include` | Load and evaluate a PHP file. Failure produces a warning. | `include __DIR__ . '/labels.php';` |
| `include_once` | Include a file at most once during this run. | `include_once __DIR__ . '/labels.php';` |
| `instanceof` | Check whether a value is an object of the named type. | `if ($draft instanceof Receipt) { echo 'Receipt draft'; }` |
| `insteadof` | Choose which trait supplies a method when traits supply the same name. | `use ShortLabel, LongLabel { ShortLabel::label insteadof LongLabel; }` |
| `interface` | Declare a contract that classes can implement. | `interface Writer { public function write(): void; }` |
| `isset` | Check that a variable or array entry exists and holds a value other than null. | `if (isset($task['title'])) { echo $task['title']; }` |
| `list` | Assign array elements to variables by position or key. | `list($id, $title) = $taskRow;` |
| `match` | Select and return a value by comparing a subject against arms of the expression. | `$label = match ($state) { 'ready' => 'Review', default => 'Wait' };` |
| `namespace` | Group declarations under a name. | `namespace Reports;` |
| `new` | Create an object. | `$draft = new Receipt();` |
| `or` | Combine two conditions. One or both must be true. | `if ($ready or $approved) { echo 'Check status'; }` |
| `print` | Write one expression and return the integer 1. | `print 'Review ready';` |
| `private` | Restrict access to the declaring class. | `private string $title;` |
| `protected` | Allow access in the declaring class and its class family. | `protected string $title;` |
| `public` | Allow access wherever the object or class is available. | `public string $title;` |
| `readonly` | Restrict assignment to a typed property. PHP 8.3 also allows reinitialisation during cloning. | `public readonly string $id;` |
| `require` | Load and evaluate a needed PHP file. Failure prevents normal continuation. | `require __DIR__ . '/receipt.php';` |
| `require_once` | Require a file at most once during this run. | `require_once __DIR__ . '/receipt.php';` |
| `return` | End the current function call and optionally give its caller a value. | `return $title;` |
| `static` | Declare a member that belongs to a class or a local value that persists between calls. | `public static function format(): string { return 'Daily'; }` |
| `switch` | Choose a statement branch based on a value. | `switch ($state) { case 'ready': echo 'Review'; break; }` |
| `throw` | Signal an exception. | `throw new InvalidArgumentException('Enter a title');` |
| `trait` | Declare methods or members that classes can bring into their own definitions. | `trait NamedReport { public function label(): string { return 'Cash'; } }` |
| `try` | Begin a block with a handler, cleanup or both. | `try { loadReport(); } catch (RuntimeException $error) { echo 'Load failed'; }` |
| `unset` | Remove a variable or array entry. | `unset($draft['title']);` |
| `use` | Import a name, bring traits into a class or capture a variable in a closure. | `$write = function () use ($title) { echo $title; };` |
| `var` | Legacy spelling for a public property declaration. | `var $title = 'Cash forecast';` |
| `while` | Repeat while a condition is true, checking before each pass. | `while ($remaining > 0) { $remaining--; }` |
| `xor` | Combine two conditions. Exactly one must be true. | `if ($manual xor $automatic) { echo 'One mode'; }` |
| `yield` | Give one result to a generator’s caller and pause until it asks for more. | `yield $title;` |
| `yield from` | Pass on all values from another iterable inside a generator. | `yield from $titles;` |

## Other reserved words

| Word | What it does | Example |
| --- | --- | --- |
| `bool` | Accept a Boolean value. | `function labelReady(bool $ready): string { return $ready ? 'Ready' : 'Wait'; }` |
| `false` | Use the Boolean value for a failed read or negative result. | `$saved = false;` |
| `float` | Accept a floating-point measurement. | `function minutes(float $hours): float { return $hours * 60; }` |
| `int` | Accept or return an integer. | `function lines(int $count): int { return $count; }` |
| `iterable` | Accept values that foreach can visit, including arrays and Traversable objects. | `function showTitles(iterable $titles): void { foreach ($titles as $title) { echo $title; } }` |
| `mixed` | Allow a value of any type. | `function displayType(mixed $value): string { return get_debug_type($value); }` |
| `never` | Mark a function that always throws or ends the program. | `function missing(): never { throw new RuntimeException('Missing report'); }` |
| `null` | Represent a value that is missing or has deliberately been left unset. | `$label = null;` |
| `object` | Accept any PHP object. | `function className(object $item): string { return get_class($item); }` |
| `parent` | Refer to the parent class within a class definition. | `return parent::label();` |
| `self` | Refer to the class where this line is defined. | `return self::DEFAULT_TITLE;` |
| `string` | Accept or return text. | `function normalise(string $title): string { return trim($title); }` |
| `true` | Use the positive Boolean value. | `$ready = true;` |
| `void` | Declare that a function returns no value. | `function showLabel(): void { echo 'Receipt'; }` |

## Context and type names

| Word | What it does | Example |
| --- | --- | --- |
| `enum` | Introduce an enumeration when used as a declaration. | `enum ReportState { case Draft; case Reviewed; }` |
| `numeric` | A descriptive word for numeric input. Check the value using a function rather than declaring it as a PHP 8.3 parameter type. | `$isAmount = is_numeric($rawAmount);` |
| `resource` | Describes handles such as open streams. Use a runtime check rather than a PHP 8.3 parameter type. | `$isStream = is_resource($handle);` |

## Magic constants

| Word | What it does | Example |
| --- | --- | --- |
| `__CLASS__` | Get the name of the current class when used inside it. | `echo __CLASS__;` |
| `__DIR__` | Get the directory containing this file. | `$path = __DIR__ . '/labels.php';` |
| `__FILE__` | Get the path of this file. | `echo basename(__FILE__);` |
| `__FUNCTION__` | Get the current function name. | `echo __FUNCTION__;` |
| `__LINE__` | Get the line number where this expression appears. | `echo __LINE__;` |
| `__METHOD__` | Get the current method name with its class. | `echo __METHOD__;` |
| `__NAMESPACE__` | Get the current namespace name. | `echo __NAMESPACE__;` |
| `__TRAIT__` | Get the name of the trait in which the code was defined. | `echo __TRAIT__;` |

## A labelled jump

This small example shows the label that `goto` needs. The jump moves straight to the final line.

~~~php
<?php
goto finished;
echo 'This line is skipped';
finished:
echo 'Finished';
~~~

The `__PROPERTY__` magic constant arrived in PHP 8.4 for property hooks. It is outside the PHP 8.3 examples above.

[Review the PHP basics](03-review-the-php-basics.md) · [Preview a task title](04-preview-a-task-title.md) · [PHP course outline](../index.md)
