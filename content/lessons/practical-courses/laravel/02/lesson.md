<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/laravel/02/lesson.md

PURPOSE:
  Guide the learner through Make a route parameter optional · Laravel.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Laravel 02 · Make a route parameter optional

**Continue this course** · [Next lesson · Generate a URL from a route name](../03/lesson.md)

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)

**Can one URL pattern handle both a list and a single reading?**

Keep the Laravel reading route from the first lesson. We’ll add a separate practice route whose last segment may be omitted. The function also needs a default argument.

## 1. Before you run it

![Mark the segment · {id?}. Set the default · null. Choose the response · All readings](trace.svg)

1. **Mark the segment.** The question mark inside the braces allows the route to match without an identifier. Put this optional segment last.
2. **Set the default.** When no identifier is supplied, the function uses null. The type allows either a string or null.
3. **Choose the response.** Compare with null explicitly. This lets an actual identifier of zero take the same branch as any other supplied number.

**Why check for null rather than truth?**

PHP treats the string zero as false in a Boolean condition. We want to know whether an identifier was supplied, even if that identifier contains a single zero.

## 2. Try it on your computer

Add this block after the existing Route import in `routes/web.php` in your Laravel 12 project. Run `php artisan serve` from the root. Open the printed address with `/readings` appended.

```php
Route::get('/readings/{id?}', function (?string $id = null) {
    if ($id === null) return 'All readings';
    return 'Reading ' . $id;
})->whereNumber('id');
```

![Laravel example with the expected result](screen.svg)

**Are these really two different requests?**

Yes. The first omits the segment. The second includes one digit. Circle that zero before you trace the strict comparison.

### Expected result

```text
All readings
```

## 3. Will zero be treated as a missing number?

Open `/readings/0` on the same local server.

Pause here and write down your prediction.

![Practice mock-up after the change](practice.svg)

```text
Reading 0
```

The last segment is present. Its string value passes the numeric constraint and differs from null.

### If your result differs

If the list returns 404, check the plural spelling and the question mark inside the braces. Use `php artisan route:list --path=readings`.

## 4. Check your understanding

What would `/readings/007` display?

**Worked answer.** Reading 007. The route keeps the supplied digits in a string.

[Video script](script.md) · [Previous lesson](../index.md) · [Practical courses](../../index.md)
