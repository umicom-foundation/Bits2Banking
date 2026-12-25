<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/laravel/04/lesson.md

PURPOSE:
  Explain the worked example in Group route names and paths independently · Laravel.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Laravel 04 · Group route names and paths independently

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**Can we move several URLs together without renaming every link in our PHP code?**

Use the named route from our last exercise as a starting point. Laravel lets a group supply part of the address and part of the route name separately. We will print two paths so we can see both effects.

## 1. Before you run it

![Group the paths · reports. Name the group · reports.. Generate · reports.show](trace.svg)

1. **Group the paths.** Put the common address segment on the group. The routes inside need only their own final segments.
2. **Name the group.** Include the final dot in the name prefix. Laravel joins that text to each individual name.
3. **Generate.** Ask for the combined name and supply the missing identifier. Laravel can fill in both parts of the address.

**What happens to the word reports if we change only the address?**

The route name can keep it. Code that refers to the name can still locate the route even if the visible address changes.

## 2. Try it on your computer

In the Laravel 12 practice project append this block to `routes/web.php` below the existing Route import. Choose a project without conflicting report routes. Run `php artisan route:list`, then `php artisan serve`. Visit `/report-links` on the displayed local address.

```php
Route::prefix('reports')->name('reports.')->group(function () {
    Route::get('/all', fn () => 'All readings')->name('index');
    Route::get('/{id}', fn (string $id) => 'Reading ' . $id)
        ->whereNumber('id')->name('show');
});

Route::get('/report-links', function () {
    return response(implode("\n", [
        route('reports.index', [], false),
        route('reports.show', ['id' => 7], false),
    ]), 200, ['Content-Type' => 'text/plain']);
});
```

### Follow the example

1. Find the route named `reports.index` and match it to `/all`.
2. Find `reports.show` and substitute seven for its placeholder.
3. Open each printed path on the same local server to check the handler it reaches.

**Why constrain the identifier to digits?**

The word all belongs to the list route. Restricting the other segment to digits makes that distinction explicit.

![Laravel example with the expected result](screen.svg)

### Expected result

```text
/reports/all
/reports/7
```

## 3. Can we change both addresses in one edit?

Change only `prefix('reports')` to `prefix('readings-report')`. Refresh `/report-links`.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
/readings-report/all
/readings-report/7
```

Both paths use the new segment. Neither call to the URL generator needs editing. Older bookmarks still use the original paths.

### If your result differs

If a name cannot be found, check the dot at the end of the group name. Inspect the Name column in `php artisan route:list`.

## 4. Check your understanding

What response should the second generated path give?

**Worked answer.** The route receives seven as its identifier and returns Reading 7. The link page itself only displays the two paths.

[Video script](script.md) · [Previous lesson](../03/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
