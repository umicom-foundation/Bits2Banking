<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/laravel/04/script.md

PURPOSE:
  Record the example for Group route names and paths independently · Laravel.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Laravel 04 · Group route names and paths independently

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Adam (@image4) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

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

**Demonstration notes**

1. Find the route named `reports.index` and match it to `/all`.
2. Find `reports.show` and substitute seven for its placeholder.
3. Open each printed path on the same local server to check the handler it reaches.

## 0:00–0:28 · Group the paths

*Show @image1 with the result covered. Adam reads the question and Sammy marks the starting values.*

**Adam.** Can we move several URLs together without renaming every link in our PHP code?

**Sammy.** Use the named route from our last exercise as a starting point. Laravel lets a group supply part of the address and part of the route name separately. We will print two paths so we can see both effects.

## 0:28–1:13 · Name the group

![Group the paths · reports. Name the group · reports.. Generate · reports.show](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Put the common address segment on the group. The routes inside need only their own final segments.

**Sammy.** Include the final dot in the name prefix. Laravel joins that text to each individual name.

**Sammy.** Ask for the combined name and supply the missing identifier. Laravel can fill in both parts of the address.

**Adam.** What happens to the word reports if we change only the address?

**Sammy.** The route name can keep it. Code that refers to the name can still locate the route even if the visible address changes.

## 1:13–2:02 · Generate

![Laravel example with the expected result](screen.svg)

*Underline the path prefix once and the two route names separately.*

**Adam.** Why constrain the identifier to digits?

**Sammy.** The word all belongs to the list route. Restricting the other segment to digits makes that distinction explicit.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
/reports/all
/reports/7
```

**Adam.** Can we change both addresses in one edit?

**Sammy.** Change only `prefix('reports')` to `prefix('readings-report')`. Refresh `/report-links`.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
/readings-report/all
/readings-report/7
```

**Sammy.** Both paths use the new segment. Neither call to the URL generator needs editing. Older bookmarks still use the original paths.

**Adam.** What response should the second generated path give?

**Sammy.** The route receives seven as its identifier and returns Reading 7. The link page itself only displays the two paths.

**If the demonstration differs** · If a name cannot be found, check the dot at the end of the group name. Inspect the Name column in `php artisan route:list`.

[Lesson 04](lesson.md) · [Previous script](../03/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
