<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/laravel/03/script.md

PURPOSE:
  Record the example for Generate a URL from a route name · Laravel.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Laravel 03 · Generate a URL from a route name

**Continue this course** · [Next script · Group route names and paths independently](../04/script.md)

**Recording time** About 2 minutes 40 seconds, including the demonstration. Sammy (@image2) and Sara (@image5) at the office monitor.

**@image1** · [Illustration](trace.svg) · [Example](screen.svg) · [Practice](practice.svg)

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)

## Before recording

In the Laravel 12 practice project, append these routes after the Route import in `routes/web.php`. Run `php artisan serve` in the project folder. Visit `/sample-link` on the printed local address. Then open the path you see on the same host.

```php
Route::get('/samples/{id}', function (string $id) {
    return 'Reading ' . $id;
})->whereNumber('id')->name('samples.show');

Route::get('/sample-link', function () {
    return route('samples.show', ['id' => 7], false);
});
```

## 0:00–0:28 · Define

*Start with the question on the monitor. Sara points to the first column.*

**Sara.** If a path changes, how many places in our application need editing?

**Sammy.** We can give a route a name and ask Laravel to build the address. The code requesting the link supplies the name and the reading number. The route definition supplies the path.

## 0:28–1:13 · Name

![Define · /samples/{id}. Name · samples.show. Generate · /samples/7](trace.svg)

*Zoom in on @image1. Follow the three columns from left to right.*

**Sammy.** Mark the part that varies with braces. This route accepts a numerical identifier.

**Sammy.** Attach a unique name to the route. We can refer to that name even if its path changes.

**Sammy.** Pass seven under the parameter name id. Request a relative URL so the host can vary.

**Sara.** Does building a URL fetch the reading too?

**Sammy.** No. First we print a path as text. When we visit that path, a separate request reaches the handler that reads the identifier.

## 1:13–2:02 · Generate

![Laravel example with the expected result](screen.svg)

*Show the route name twice and underline the path only once.*

**Sara.** Where will the seven appear?

**Sammy.** Laravel places it in the segment marked id. We have supplied a value for that segment so there is no need for a query string.

*Show the source and carry out the steps above. Give the viewer five seconds to predict the result. Reveal the right side.*

```text
/samples/7
```

**Sara.** Can we rename the path without changing the link builder?

**Sammy.** In the first route only, replace `/samples/{id}` with `/values/{id}`. Refresh `/sample-link`.

## 2:02–2:40 · Check the prediction

*Show the change on @image1, then reveal the result and hold both versions side by side.*

![Practice mock-up after the change](practice.svg)

```text
/values/7
```

**Sammy.** The route name has stayed the same. Visiting the newly generated path still gives Reading 7. An old bookmark would need a separate redirect.

**Sara.** What does the final false argument change?

**Sammy.** It requests a relative address. That is why this example can show the same path on two different local ports.

**If the demonstration differs** · If the named route is missing, use `php artisan route:list` in the project directory. Check the spelling and look for another route with the same name.

[Lesson 03](lesson.md) · [Previous script](../02/script.md) · [Course index](../index.md) · [Practical courses](../../index.md)
