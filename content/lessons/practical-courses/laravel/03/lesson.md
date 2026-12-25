<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/laravel/03/lesson.md

PURPOSE:
  Guide the learner through Generate a URL from a route name · Laravel.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Laravel 03 · Generate a URL from a route name

**Continue this course** · [Next lesson · Group route names and paths independently](../04/lesson.md)

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)

**If a path changes, how many places in our application need editing?**

We can give a route a name and ask Laravel to build the address. The code requesting the link supplies the name and the reading number. The route definition supplies the path.

## 1. Before you run it

![Define · /samples/{id}. Name · samples.show. Generate · /samples/7](trace.svg)

1. **Define.** Mark the part that varies with braces. This route accepts a numerical identifier.
2. **Name.** Attach a unique name to the route. We can refer to that name even if its path changes.
3. **Generate.** Pass seven under the parameter name id. Request a relative URL so the host can vary.

**Does building a URL fetch the reading too?**

No. First we print a path as text. When we visit that path, a separate request reaches the handler that reads the identifier.

## 2. Try it on your computer

In the Laravel 12 practice project, append these routes after the Route import in `routes/web.php`. Run `php artisan serve` in the project folder. Visit `/sample-link` on the printed local address. Then open the path you see on the same host.

```php
Route::get('/samples/{id}', function (string $id) {
    return 'Reading ' . $id;
})->whereNumber('id')->name('samples.show');

Route::get('/sample-link', function () {
    return route('samples.show', ['id' => 7], false);
});
```

**Where will the seven appear?**

Laravel places it in the segment marked id. We have supplied a value for that segment so there is no need for a query string.

### Separate the two requests

1. Open `/sample-link` first. Copy the displayed path, including its first slash.
2. Keep the scheme, host and port in the address bar. Replace only `/sample-link` with the path you copied and press Enter.
3. Read the new page. It should say `Reading 7`. Go back once to check the link builder again before editing the route.

![Laravel example with the expected result](screen.svg)

### Expected result

```text
/samples/7
```

## 3. Can we rename the path without changing the link builder?

In the first route only, replace `/samples/{id}` with `/values/{id}`. Refresh `/sample-link`.

Write your prediction beside the first result before you check it.

![Practice mock-up after the change](practice.svg)

```text
/values/7
```

The route name has stayed the same. Visiting the newly generated path still gives Reading 7. An old bookmark would need a separate redirect.

### If your result differs

If the named route is missing, use `php artisan route:list` in the project directory. Check the spelling and look for another route with the same name.

## 4. Check your understanding

What does the final false argument change?

**Worked answer.** It requests a relative address. That is why this example can show the same path on two different local ports.

[Video script](script.md) · [Previous lesson](../02/lesson.md) · [Course index](../index.md) · [Practical courses](../../index.md)
