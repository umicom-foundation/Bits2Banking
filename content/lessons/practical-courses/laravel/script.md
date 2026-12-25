<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/laravel/script.md

PURPOSE:
  Record a demonstration for Laravel. Match a URL to a route.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Match a URL to a route · Laravel

**Continue this course** · [Next script · Make a route parameter optional](02/script.md)

**Estimated duration** 2:40 including the demonstration. Sammy (@image2) and Islam (@image3) at the office monitor.

**@image1** · [Diagram](trace.svg) · [Worked example](screen.svg) · [Practice](practice.svg)

[Open the lesson](index.md) · [All recordings](../index.md)

## Prepare the screen

Use a fresh Laravel 12 practice application with dependencies installed. Add the block below in `routes/web.php` after the existing `Route` import. Run `php artisan serve` in the project root. Open the printed local address with `/reading/7` appended.

```php
Route::get('/reading/{id}', function (string $id) {
    return 'Reading ' . $id;
})->whereNumber('id');
```

## 0:00–0:28 · Choose the method

*Show the question on @image1. Keep the answer out of view.*

**Islam.** Why can two addresses reach the same PHP function?

**Sammy.** A route pairs an HTTP method and a path pattern with code that prepares a response. A parameter lets one part of that path change. We’ll constrain that part to digits and watch which requests reach the function.

## 0:28–1:20 · Match the path

![Choose the method · GET. Match the path · /reading/7. Return the response · Reading 7](trace.svg)

*Sammy points to each column. Pause long enough for the viewer to follow each change.*

**Sammy.** A normal browser navigation sends a GET request. Find the route registered for that method in the web routes file.

**Sammy.** Match the fixed word reading first. Capture the next segment as the parameter called id. The numeric constraint accepts seven.

**Sammy.** Follow the captured string into the function. The response joins a fixed label and the identifier. There is no database lookup here.

**Islam.** Does a matching number prove the record exists?

**Sammy.** The route only checks the form of the address. The function would need to look up a record to find out whether the identifier is present. Here we’re concentrating on the value supplied to the function.

## 1:20–1:58 · Return the response

![Worked example with window mock-up](screen.svg)

*Zoom in on the left of @image1. Follow the example above. Give the viewer time to read it. Pan right and hold the result.*

```text
Reading 7
```

**Islam.** Would I need to add another route for the next identifier?

**Sammy.** Change only the last part of the browser address to `/reading/9` and load it.

## 1:58–2:40 · Check the prediction

*Make the change on screen. Wait five seconds. Show the second result next to the first.*

![Practice screen with the expected result](practice.svg)

```text
Reading 9
```

**Sammy.** The same route matches. The function receives the new string and uses it in its response. You didn’t have to edit the PHP file.

**Islam.** What happens at `/reading/x` in this fresh app?

**Sammy.** The numeric constraint fails. With no other matching route, expect HTTP 404.

**Sammy.** For a 404 at `/reading/7`, use `php artisan route:list --path=reading` in another terminal. Check the singular spelling and the port printed by the server.

[Return to the lesson](index.md)
