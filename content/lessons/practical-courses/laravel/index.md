<!--
Umicom Bits2Banking
File: content/lessons/practical-courses/laravel/index.md

PURPOSE:
  Guide the learner through Laravel. Match a URL to a route.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Laravel · Match a URL to a route

**Continue this course** · [Next lesson · Make a route parameter optional](02/lesson.md)

[03 · Generate a URL from a route name](03/lesson.md) · [Video script 03](03/script.md)

[04 · Group route names and paths independently](04/lesson.md) · [Video script 04](04/script.md)

[Course directory](../index.md) · [Video script](script.md) · [Related lesson · A route and a response](../../04-web/learning-laravel/01-a-route-and-a-response.md)

**Why can two addresses reach the same PHP function?**

A route pairs an HTTP method and a path pattern with code that prepares a response. A parameter lets one part of that path change. We’ll constrain that part to digits and watch which requests reach the function.

## 1. Follow the text

1. **Choose the method.** A normal browser navigation sends a GET request. Find the route registered for that method in the web routes file.
2. **Match the path.** Match the fixed word reading first. Capture the next segment as the parameter called id. The numeric constraint accepts seven.
3. **Return the response.** Follow the captured string into the function. The response joins a fixed label and the identifier. There is no database lookup here.

![Choose the method · GET. Match the path · /reading/7. Return the response · Reading 7](trace.svg)

**Does a matching number prove the record exists?**

The route only checks the form of the address. The function would need to look up a record to find out whether the identifier is present. Here we’re concentrating on the value supplied to the function.

## 2. Try the example

Use a fresh Laravel 12 practice application with dependencies installed. Add the block below in `routes/web.php` after the existing `Route` import. Run `php artisan serve` in the project root. Open the printed local address with `/reading/7` appended.

```php
Route::get('/reading/{id}', function (string $id) {
    return 'Reading ' . $id;
})->whereNumber('id');
```

**Pause here.** Predict the result using the three steps above.

![Worked example with window mock-up](screen.svg)

```text
Reading 7
```

## 3. Change one thing

Change only the last part of the browser address to `/reading/9` and load it.

Keep your first answer beside the new one. Underline what changed.

![Practice screen with the expected result](practice.svg)

```text
Reading 9
```

The same route matches. The function receives the new string and uses it in its response. You didn’t have to edit the PHP file.

### If your answer is different

For a 404 at `/reading/7`, use `php artisan route:list --path=reading` in another terminal. Check the singular spelling and the port printed by the server.

## 4. Read a string identifier

Open `/reading/007` on the same local server. Check whether the leading zeros reach the response.

**Worked answer.** The digits pass the constraint and the route parameter stays a string. The response reads Reading 007. Converting it to an integer would lose the two leading zeros.

### Check your understanding

What happens at `/reading/x` in this fresh app?

**Answer.** The numeric constraint fails. With no other matching route, expect HTTP 404.

[Previous · Zend Framework](../zend-framework/index.md) · [Course directory](../index.md) · [Next · Spring Boot](../spring-boot/index.md)
