<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/laravel/02/script.md

PURPOSE:
  Record the example for Make a route parameter optional · Laravel.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Laravel 02 · Make a route parameter optional

**Continue this course** · [Next script · Generate a URL from a route name](../03/script.md)

**Recording time** About 2 minutes 30 seconds, including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)

## Before recording

Add this block after the existing Route import in `routes/web.php` in your Laravel 12 project. Run `php artisan serve` from the root. Open the printed address with `/readings` appended.

```php
Route::get('/readings/{id?}', function (?string $id = null) {
    if ($id === null) return 'All readings';
    return 'Reading ' . $id;
})->whereNumber('id');
```

## 0:00–0:28 · Mark the segment

*Start with the question on the monitor. Islam points to the first column.*

**Islam.** Can one URL pattern handle both a list and a single reading?

**Sammy.** Keep the Laravel reading route from the first lesson. We’ll add a separate practice route whose last segment may be omitted. The function also needs a default argument.

## 0:28–1:13 · Set the default

![Mark the segment · {id?}. Set the default · null. Choose the response · All readings](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** The question mark inside the braces allows the route to match without an identifier. Put this optional segment last.

**Sammy.** When no identifier is supplied, the function uses null. The type allows either a string or null.

**Sammy.** Compare with null explicitly. This lets an actual identifier of zero take the same branch as any other supplied number.

**Islam.** Why check for null rather than truth?

**Sammy.** PHP treats the string zero as false in a Boolean condition. We want to know whether an identifier was supplied, even if that identifier contains a single zero.

## 1:13–1:53 · Choose the response

![Laravel example with the expected result](screen.svg)

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

*Place `/readings` beside `/readings/0` in the editor.*

**Islam.** Are these really two different requests?

**Sammy.** Yes. The first omits the segment. The second includes one digit. Circle that zero before you trace the strict comparison.

```text
All readings
```

**Islam.** Will zero be treated as a missing number?

**Sammy.** Open `/readings/0` on the same local server.

## 1:53–2:30 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
Reading 0
```

**Sammy.** The last segment is present. Its string value passes the numeric constraint and differs from null.

**Islam.** What would `/readings/007` display?

**Sammy.** Reading 007. The route keeps the supplied digits in a string.

**If the demonstration differs** · If the list returns 404, check the plural spelling and the question mark inside the braces. Use `php artisan route:list --path=readings`.

[Lesson 02](lesson.md) · [Previous script](../script.md) · [First exercise](../index.md) · [Practical courses](../../index.md)
