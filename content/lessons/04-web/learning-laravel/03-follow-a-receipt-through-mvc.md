<!--
Umicom Bits2Banking
File: content/lessons/04-web/learning-laravel/03-follow-a-receipt-through-mvc.md

PURPOSE:
Follow a read-only receipt request through a Laravel model, controller and view.

AUTHOR AND ORGANISATION:
Sammy Hegab
Umicom Foundation

LICENCE:
MIT
-->

# Follow a receipt through MVC

[Course contents](index.md) · [Previous lesson](02-a-view-with-data.md)

You already used a route to show a view. This time, the browser sends a receipt number. Your application looks it up and displays its position in a small practice index. The same decisions appear in the [pseudocode, C, Java, Umicom C, Python and RV64 Assembly examples](../../05-engineering/automated-testing-with-umicom/19-test-a-receipt-lookup.md).

## Before you start

Use the Laravel 12 practice project from [the first lesson](01-a-route-and-a-response.md). Open its folder in PowerShell or Bash. Run `php --version`, `composer --version` and `php artisan --version`. If Artisan is missing, check that you are in the project folder and have installed its dependencies as shown in the first lesson.

## Give each part one job

Model–View–Controller, or MVC, separates application rules, the page, and the code that handles the request. The model in this example is a plain PHP class holding a fixed index. A view formats the result for the browser. The controller asks the model for the result and passes it to the view. A router chooses which controller to call for a URL.

```text
GET /practice/receipts/68 → Route → Controller → Receipt index
                                        │        returns position 2
                                        ↓
                                 Blade view → Browser
```

## 1. Write the lookup

Create `app/Support/ReceiptIndex.php`. The four numbers and return values match the unit-testing lesson. An absent receipt returns `-1`.

```php
<?php
namespace App\Support;

final class ReceiptIndex
{
    public function find(int $number): int
    {
        if ($number < 68) {
            if ($number === 17) return 0;
            if ($number === 43) return 1;
        } else {
            if ($number === 68) return 2;
            if ($number === 92) return 3;
        }
        return -1;
    }
}
```

## 2. Handle one request

Create `app/Http/Controllers/ReceiptLookupController.php`. Laravel supplies the `ReceiptIndex` instance. The route supplies `$number` as text. The length check limits this practice route to at most three digits before conversion. The controller returns status 404 when no receipt can be shown.

```php
<?php
namespace App\Http\Controllers;

use App\Support\ReceiptIndex;
use Illuminate\View\View;

final class ReceiptLookupController
{
    public function __invoke(ReceiptIndex $index, string $number): View
    {
        abort_if(strlen($number) > 3, 404);
        $receipt = (int) $number;
        $position = $index->find($receipt);
        abort_if($position === -1, 404);

        return view('receipt-lookup', ['receipt' => $receipt, 'position' => $position]);
    }
}
```

## 3. Add the view and route

Create `resources/views/receipt-lookup.blade.php`. Blade makes the named values available to this template. Double braces escape the displayed values. The view does not need to know which numbers are in the index.

```html
<main>
    <h1>Receipt {{ $receipt }}</h1>
    <p>Position {{ $position }}</p>
</main>
```

Add the following route to `routes/web.php`, below the existing routes and inside the PHP section. Keep the routes from the previous lessons. `whereNumber` requires digits for the URL segment.

```php
\Illuminate\Support\Facades\Route::get(
    '/practice/receipts/{number}',
    \App\Http\Controllers\ReceiptLookupController::class
)->whereNumber('number');
```

## 4. Check the result

Run these lines separately in PowerShell or Bash. If the route is missing from the list, check that you are editing the project's `routes/web.php`. If the view is missing, compare its filename and extension with the controller's view name.

```text
php artisan route:list --path=practice/receipts
php artisan serve --host=127.0.0.1 --port=8000
```

Open `http://127.0.0.1:8000/practice/receipts/68`. The first request should show the result below. Now try the same address with `60` at the end. It has digits but no matching receipt. Try `unknown` at the end too. That URL fails the route's digits rule. Both should return 404. Stop the local server with Ctrl+C.

<!-- The original HTML figure is retained here. The fenced Markdown example
     below shows the same expected browser output in the written edition.
<figure><pre>Receipt 68
Position 2</pre><figcaption>Browser mock-up of the successful request.</figcaption></figure>
-->

The page should show these two lines.

```text
Receipt 68
Position 2
```

**Recap.** The route matches the URL, the controller decides how to respond, the model supplies the lookup and the view displays the answer. The model can be tested before starting the local server.

[Review the unit tests and CI lesson](../../05-engineering/automated-testing-with-umicom/19-test-a-receipt-lookup.md) · [Return to the course](index.md)

[Next · Check query values and return JSON](04-check-query-values-and-return-json.md)
